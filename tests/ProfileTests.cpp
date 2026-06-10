#include <array>
#include <cassert>
#include <string_view>

class IReadinessRule {
 public:
  virtual ~IReadinessRule() = default;
  virtual bool passes(std::string_view evidenceTarget) const = 0;
};

class RequiredEvidenceRule final : public IReadinessRule {
 public:
  bool passes(std::string_view evidenceTarget) const override {
    return !evidenceTarget.empty();
  }
};

struct ProjectProfile {
  std::string_view title;
  std::string_view summary;
  std::string_view evidenceTarget;
  std::array<std::string_view, 9> tags;
};

constexpr ProjectProfile profile{
  "CAN Bus ECU Simulation",
  "Automotive or industrial CAN network simulator with communicating nodes, arbitration IDs, filters, periodic frames, diagnostics, and bus error handling.",
  "Fieldbus fundamentals, real-time message design, diagnostic thinking, and resilient network behavior.",
  {
    "C++17",
    "C++ Design Patterns",
    "SOLID",
    "CAN",
    "SocketCAN",
    "STM32",
    "DBC",
    "Filters",
    "Fault injection"
  }
};

int main() {
  const RequiredEvidenceRule rule;
  assert(!profile.title.empty());
  assert(!profile.summary.empty());
  assert(rule.passes(profile.evidenceTarget));
  assert(profile.tags[0] == "C++17");
  return 0;
}
