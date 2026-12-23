#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_840_2234492A1F393E7E_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16266280)
#define CLASS_840_2234492A1F393E7E_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16265E80)
#define CLASS_840_2234492A1F393E7E_METHOD_OFFSET UNITYSDK_OFFSET(0x162664D0)

inline static constexpr unsigned int Class_840_2234492A1F393E7E_TypeDefinitionIndex = 53305;

	class Class_840_2234492A1F393E7E : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_840_2234492A1F393E7E_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_840_2234492A1F393E7E_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_840_2234492A1F393E7E_METHOD_2_OFFSET))(a1);
		}

	};
