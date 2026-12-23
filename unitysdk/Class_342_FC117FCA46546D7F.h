#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_342_FC117FCA46546D7F_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1618EED0)
#define CLASS_342_FC117FCA46546D7F_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1618EAD0)
#define CLASS_342_FC117FCA46546D7F_METHOD_OFFSET UNITYSDK_OFFSET(0x1618F100)

inline static constexpr unsigned int Class_342_FC117FCA46546D7F_TypeDefinitionIndex = 52801;

	class Class_342_FC117FCA46546D7F : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_342_FC117FCA46546D7F_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_342_FC117FCA46546D7F_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_342_FC117FCA46546D7F_METHOD_2_OFFSET))(a1);
		}

	};
