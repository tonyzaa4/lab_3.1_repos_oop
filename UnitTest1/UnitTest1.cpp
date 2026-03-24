#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_3.1/Triad.h"
#include "../Lab_3.1/Time.h"
#include "../Lab_3.1/Triad.cpp"
#include "../Lab_3.1/Time.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace TimeUnitTests
{
    TEST_CLASS(TimeUnitTests)
    {
    public:

        TEST_METHOD(TestTriadInitializationAndIncrement)
        {
            Triad t(5, 10, 15);

            Assert::AreEqual(5, t.getFirst());
            Assert::AreEqual(10, t.getSecond());
            Assert::AreEqual(15, t.getThird());

            t.incFirst();
            Assert::AreEqual(6, t.getFirst());
        }

        TEST_METHOD(TestTimeNormalization)
        {
            Time t(25, 65, 125);

            Assert::AreEqual(2, t.getFirst());
            Assert::AreEqual(7, t.getSecond());
            Assert::AreEqual(5, t.getThird());
        }

        TEST_METHOD(TestNegativeTimeNormalization)
        {
            Time t(10, -5, -10);

            Assert::AreEqual(9, t.getFirst());
            Assert::AreEqual(54, t.getSecond());
            Assert::AreEqual(50, t.getThird());
        }

        TEST_METHOD(TestTimeRollover)
        {
            Time t(23, 59, 59);
            t.incThird(); 

            Assert::AreEqual(0, t.getFirst());
            Assert::AreEqual(0, t.getSecond());
            Assert::AreEqual(0, t.getThird());
        }

        TEST_METHOD(TestAddMinutesAndSeconds)
        {
            Time t(10, 30, 0); // 10:30:00

            t.addMinutes(45); // 10:30 + 45 хв = 11:15:00
            Assert::AreEqual(11, t.getFirst());
            Assert::AreEqual(15, t.getSecond());
            Assert::AreEqual(0, t.getThird());

            t.addSeconds(3605); // + 1 година і 5 секунд = 12:15:05
            Assert::AreEqual(12, t.getFirst());
            Assert::AreEqual(15, t.getSecond());
            Assert::AreEqual(5, t.getThird());
        }
    };
}