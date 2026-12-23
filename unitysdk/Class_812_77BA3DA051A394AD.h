#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_812_77BA3DA051A394AD_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1625B100)
#define CLASS_812_77BA3DA051A394AD_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1625AD00)
#define CLASS_812_77BA3DA051A394AD_METHOD_OFFSET UNITYSDK_OFFSET(0x1625B330)

inline static constexpr unsigned int Class_812_77BA3DA051A394AD_TypeDefinitionIndex = 53277;

	class Class_812_77BA3DA051A394AD : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_812_77BA3DA051A394AD_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_812_77BA3DA051A394AD_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_812_77BA3DA051A394AD_METHOD_2_OFFSET))(a1);
		}

	};
