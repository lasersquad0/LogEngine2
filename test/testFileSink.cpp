
#include "Shared.h"
#include "testFileSink.h"
#include "LogEngine.h"

using namespace LogEngine;

CPPUNIT_TEST_SUITE_REGISTRATION(FileSinkTest);
//CPPUNIT_TEST_SUITE_NAMED_REGISTRATION(FileSinkTest, "FileSinkTest");

void FileSinkTest::setUp()
{

}

void FileSinkTest::tearDown()
{
	// free memory allocated in setUp, do other things
}

void FileSinkTest::testFileSinkPIDInFileName()
{
	using namespace LogEngine;

	std::string fname = "filename.log";
	FileSinkST sink1("sink name", fname);
	CPPUNIT_ASSERT_EQUAL(fname, sink1.GetFileName());

	fname = "filename_%PID%.log";
	FileSinkST sink2("sink name", fname);
	fname.replace(fname.find("%PID%"), 5, std::to_string(GetPID()));
	CPPUNIT_ASSERT_EQUAL(fname, sink2.GetFileName());

	fname = "%PID%_filename_%PID%.log";
	FileSinkST sink3("sink name", fname);
	fname = StringReplace(fname, "%PID%", std::to_string(GetPID()));
	CPPUNIT_ASSERT_EQUAL(fname, sink3.GetFileName());

	fname = "filename_%pid%.log";
	FileSinkST sink4("sink name", fname);
	CPPUNIT_ASSERT_EQUAL(fname, sink4.GetFileName());

	fname = "filename_%pid.log";
	FileSinkST sink5("sink name", fname);
	CPPUNIT_ASSERT_EQUAL(fname, sink5.GetFileName());

	fname = "filename_pid.log";
	FileSinkST sink6("sink name", fname);
	CPPUNIT_ASSERT_EQUAL(fname, sink6.GetFileName());

	fname = "filename_pid%.log";
	FileSinkST sink7("sink name", fname);
	CPPUNIT_ASSERT_EQUAL(fname, sink7.GetFileName());
}

void FileSinkTest::testFileSinkTimeInFileName()
{
	std::string fname = "filename.log";
	FileSinkST sink1("sink name", fname);
	CPPUNIT_ASSERT_EQUAL(fname, sink1.GetFileName());

	auto now = std::chrono::system_clock::now();

	fname = "filename_{:%F}.log";
	FileSinkST sink2("sink name", fname);
	CPPUNIT_ASSERT_EQUAL(std::vformat(fname, std::make_format_args(now)), sink2.GetFileName());

	fname = "applogfile_{:%Y%m%d_%H%M}.log";
	FileSinkST sink3("sink name", fname);
	CPPUNIT_ASSERT_EQUAL(std::vformat(fname, std::make_format_args(now)), sink3.GetFileName());

	fname = "applogfile_%PID%_{:%Y%m%d_%H%M}.log";
	FileSinkST sink4("sink name", fname);
	CPPUNIT_ASSERT_EQUAL(std::vformat(StringReplace(fname, "%PID%", std::to_string(GetPID())), std::make_format_args(now)), sink4.GetFileName());

	fname = "applogfile_%PID%_{:%Y%m%d_%j}.log";
	FileSinkST sink5("sink name", fname);
	CPPUNIT_ASSERT_EQUAL(std::vformat(StringReplace(fname, "%PID%", std::to_string(GetPID())), std::make_format_args(now)), sink5.GetFileName());
}

