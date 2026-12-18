#include <iostream>
#include <memory>
#include <string>
#include <vector>
#include <numeric>
#include <functional>

// ---------- Base class ----------
class Gate {
public:
    explicit Gate(std::string name) : name_(std::move(name)) {}
    virtual ~Gate() = default;

    // Evaluate gate for the given inputs
    virtual bool evaluate(const std::vector<bool>& in) const = 0;
    const std::string& name() const { return name_; }

    // Print truth table for n inputs
    void printTruthTable(int n) const {
        std::cout << "\n" << name_ << " gate\n";
        for (int i = 0; i < n; ++i) std::cout << char('A' + i) << " ";
        std::cout << "| Out\n";
        for (int i = 0; i < n; ++i) std::cout << "--";
        std::cout << "+----\n";

        for (int row = 0; row < (1 << n); ++row) {
            std::vector<bool> in(n);
            for (int b = 0; b < n; ++b) {
                in[b] = (row >> (n - 1 - b)) & 1;
                std::cout << in[b] << " ";
            }
            std::cout << "|  " << evaluate(in) << "\n";
        }
    }

protected:
    std::string name_;
};

// ---------- Concrete gates ----------
class AndGate : public Gate {
public:
    AndGate() : Gate("AND") {}
    bool evaluate(const std::vector<bool>& in) const override {
        for (bool b : in) if (!b) return false;
        return true;
    }
};

class OrGate : public Gate {
public:
    OrGate() : Gate("OR") {}
    bool evaluate(const std::vector<bool>& in) const override {
        for (bool b : in) if (b) return true;
        return false;
    }
};

class NotGate : public Gate {
public:
    NotGate() : Gate("NOT") {}
    bool evaluate(const std::vector<bool>& in) const override { return !in.at(0); }
};

class XorGate : public Gate {
public:
    XorGate() : Gate("XOR") {}
    bool evaluate(const std::vector<bool>& in) const override {
        bool r = false;
        for (bool b : in) r ^= b;   // odd number of 1s -> true
        return r;
    }
};

// Gates built by inverting another gate (NAND, NOR, XNOR)
class InvertedGate : public Gate {
public:
    InvertedGate(std::string name, std::unique_ptr<Gate> inner)
        : Gate(std::move(name)), inner_(std::move(inner)) {}
    bool evaluate(const std::vector<bool>& in) const override {
        return !inner_->evaluate(in);
    }
private:
    std::unique_ptr<Gate> inner_;
};

// ---------- Factory ----------
std::unique_ptr<Gate> makeGate(const std::string& type) {
    if (type == "AND")  return std::make_unique<AndGate>();
    if (type == "OR")   return std::make_unique<OrGate>();
    if (type == "NOT")  return std::make_unique<NotGate>();
    if (type == "XOR")  return std::make_unique<XorGate>();
    if (type == "NAND") return std::make_unique<InvertedGate>("NAND", std::make_unique<AndGate>());
    if (type == "NOR")  return std::make_unique<InvertedGate>("NOR",  std::make_unique<OrGate>());
    if (type == "XNOR") return std::make_unique<InvertedGate>("XNOR", std::make_unique<XorGate>());
    return nullptr;
}

// ---------- Composite circuit: half adder ----------
struct HalfAdder {
    XorGate xorG;
    AndGate andG;
    // returns {sum, carry}
    std::pair<bool, bool> add(bool a, bool b) const {
        return { xorG.evaluate({a, b}), andG.evaluate({a, b}) };
    }
};

int main() {
    for (const char* t : {"AND", "OR", "XOR", "NAND", "NOR", "XNOR"})
        makeGate(t)->printTruthTable(2);

    makeGate("NOT")->printTruthTable(1);
    makeGate("AND")->printTruthTable(3);   // gates can take n inputs

    std::cout << "\nHalf adder (A B -> Sum Carry)\n";
    HalfAdder ha;
    for (int a = 0; a < 2; ++a)
        for (int b = 0; b < 2; ++b) {
            auto [s, c] = ha.add(a, b);
            std::cout << a << " " << b << " -> " << s << "   " << c << "\n";
        }
    return 0;
}