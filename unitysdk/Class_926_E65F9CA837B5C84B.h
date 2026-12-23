#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_926_E65F9CA837B5C84B_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16288500)
#define CLASS_926_E65F9CA837B5C84B_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16288100)
#define CLASS_926_E65F9CA837B5C84B_METHOD_OFFSET UNITYSDK_OFFSET(0x16288750)

inline static constexpr unsigned int Class_926_E65F9CA837B5C84B_TypeDefinitionIndex = 53391;

	class Class_926_E65F9CA837B5C84B : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_926_E65F9CA837B5C84B_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_926_E65F9CA837B5C84B_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_926_E65F9CA837B5C84B_METHOD_2_OFFSET))(a1);
		}

	};
