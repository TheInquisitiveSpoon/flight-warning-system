#include <gtest/gtest.h>
#include "fws/alert_priority.hpp"

TEST(AlertPriority, WarningOutranksCaution)
{
    EXPECT_GT(static_cast<int>(AlertPriority::Warning), static_cast<int>(AlertPriority::Caution));
}

TEST(AlertPriority, CautionOutranksAdvisory)
{
    EXPECT_GT(static_cast<int>(AlertPriority::Caution), static_cast<int>(AlertPriority::Advisory));
}
