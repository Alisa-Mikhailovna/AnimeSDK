#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_610_6D202ACB14F27621_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16206E30)
#define CLASS_610_6D202ACB14F27621_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16206A30)
#define CLASS_610_6D202ACB14F27621_METHOD_OFFSET UNITYSDK_OFFSET(0x16207080)

inline static constexpr unsigned int Class_610_6D202ACB14F27621_TypeDefinitionIndex = 53074;

	class Class_610_6D202ACB14F27621 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_610_6D202ACB14F27621_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_610_6D202ACB14F27621_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_610_6D202ACB14F27621_METHOD_2_OFFSET))(a1);
		}

	};
