#include <string>

bool hasDashboardAccess(const std::string& role) {
    return role == "student";
}
