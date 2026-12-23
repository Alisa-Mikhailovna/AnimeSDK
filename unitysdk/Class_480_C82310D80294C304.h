#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_480_C82310D80294C304_METHOD_1_OFFSET UNITYSDK_OFFSET(0x161C5B90)
#define CLASS_480_C82310D80294C304_METHOD_2_OFFSET UNITYSDK_OFFSET(0x161C5790)
#define CLASS_480_C82310D80294C304_METHOD_OFFSET UNITYSDK_OFFSET(0x161C5DE0)

inline static constexpr unsigned int Class_480_C82310D80294C304_TypeDefinitionIndex = 52939;

	class Class_480_C82310D80294C304 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_480_C82310D80294C304_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_480_C82310D80294C304_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_480_C82310D80294C304_METHOD_2_OFFSET))(a1);
		}

	};
