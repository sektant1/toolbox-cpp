#include <akm/core.hpp>
#include <akm/log.hpp>
#include <akm/math.hpp>

int main()
{
    akm::log::info("Hello from {{PROJECT_NAME}}");

    akm::vec2 a {1.0f, 2.0f};
    akm::vec2 b {3.0f, 4.0f};
    akm::vec2 c = a + b;

    AKM_ASSERT(c.x == 4.0f);

    return 0;
}
