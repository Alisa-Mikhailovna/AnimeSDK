#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_446_FFAC3B562A962708_METHOD_1_OFFSET UNITYSDK_OFFSET(0x161B8310)
#define CLASS_446_FFAC3B562A962708_METHOD_2_OFFSET UNITYSDK_OFFSET(0x161B7F10)
#define CLASS_446_FFAC3B562A962708_METHOD_OFFSET UNITYSDK_OFFSET(0x161B8560)

inline static constexpr unsigned int Class_446_FFAC3B562A962708_TypeDefinitionIndex = 52905;

	class Class_446_FFAC3B562A962708 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_446_FFAC3B562A962708_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_446_FFAC3B562A962708_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_446_FFAC3B562A962708_METHOD_2_OFFSET))(a1);
		}

	};
