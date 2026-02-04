#pragma once

#ifdef SaveFile_Exports
#define SaveFile_API __declspec(dllexport)
#else
#define SaveFile_API __declspec(dllimport)
#endif 

extern "C"
{
	SaveFile_API void SaveFile(const char* name, const char* surname, int age);
}



