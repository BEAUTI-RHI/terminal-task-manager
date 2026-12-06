#include <string>

namespace TaskManager {

  enum class Priority {
    High,
    Medium,
    Low,
  };

  enum class Status {
    Pending,
    Complete,
  };

  // stretch features excluded

  struct Task {
     unsigned int id;
     std::string title;
     Priority priority;
     Status status;
  };
}
