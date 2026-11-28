#ifndef _TEST_FILESINK_H_
#define _TEST_FILESINK_H_

#include "cppunit/extensions/HelperMacros.h"

/*
 * A test case to test FileSink class
 *
 */

class FileSinkTest : public CPPUNIT_NS::TestFixture
{
    CPPUNIT_TEST_SUITE(FileSinkTest);
    CPPUNIT_TEST(testFileSinkPIDInFileName);
    CPPUNIT_TEST(testFileSinkTimeInFileName);
    /*CPPUNIT_TEST(testMemoryStreamSeekW1);
    CPPUNIT_TEST(testMemoryStreamSeekW2);
    CPPUNIT_TEST(testMemoryStream5);
    CPPUNIT_TEST(testMemoryStream6);
    CPPUNIT_TEST(testMemoryStream7);
    CPPUNIT_TEST(testMemoryStream8);
    CPPUNIT_TEST(testMemoryStream9);
    CPPUNIT_TEST(testMemoryStream10);
    CPPUNIT_TEST(testMemoryStream11);
    CPPUNIT_TEST(testMemoryStream11W);
    CPPUNIT_TEST(testMemoryStream12);
    CPPUNIT_TEST(testMemoryStream13);
    CPPUNIT_TEST(testMemoryStream14);
    CPPUNIT_TEST(testFileStream1);
    CPPUNIT_TEST(testFileStream2);
    CPPUNIT_TEST(testMemoryStreamTCIString);*/
    CPPUNIT_TEST_SUITE_END();
public:
   
    void setUp();
    void tearDown();

    void testFileSinkPIDInFileName();
    void testFileSinkTimeInFileName();
    /*void testMemoryStreamSeekW1();
    void testMemoryStreamSeekW2();
    void testMemoryStream5();
    void testMemoryStream6();
    void testMemoryStream7();
    void testMemoryStream8();
    void testMemoryStream9();
    void testMemoryStream10();
    void testMemoryStream11();
    void testMemoryStream11W();
    void testMemoryStream12();
    void testMemoryStream13();
    void testMemoryStream14();
    void testMemoryStreamTCIString();
    void testFileStream1();
    void testFileStream2();*/
};



#endif //_TEST_FILESINK_H_
