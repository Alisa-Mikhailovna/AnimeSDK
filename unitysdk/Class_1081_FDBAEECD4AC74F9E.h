#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1081_FDBAEECD4AC74F9E_METHOD_1_OFFSET UNITYSDK_OFFSET(0x162C5E30)
#define CLASS_1081_FDBAEECD4AC74F9E_METHOD_2_OFFSET UNITYSDK_OFFSET(0x162C5A30)
#define CLASS_1081_FDBAEECD4AC74F9E_METHOD_OFFSET UNITYSDK_OFFSET(0x162C6080)

inline static constexpr unsigned int Class_1081_FDBAEECD4AC74F9E_TypeDefinitionIndex = 53546;

	class Class_1081_FDBAEECD4AC74F9E : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1081_FDBAEECD4AC74F9E_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1081_FDBAEECD4AC74F9E_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1081_FDBAEECD4AC74F9E_METHOD_2_OFFSET))(a1);
		}

	};
