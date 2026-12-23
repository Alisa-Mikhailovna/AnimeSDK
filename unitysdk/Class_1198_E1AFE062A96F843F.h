#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1198_E1AFE062A96F843F_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16338320)
#define CLASS_1198_E1AFE062A96F843F_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16337F20)
#define CLASS_1198_E1AFE062A96F843F_METHOD_OFFSET UNITYSDK_OFFSET(0x16338550)

inline static constexpr unsigned int Class_1198_E1AFE062A96F843F_TypeDefinitionIndex = 53663;

	class Class_1198_E1AFE062A96F843F : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1198_E1AFE062A96F843F_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1198_E1AFE062A96F843F_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1198_E1AFE062A96F843F_METHOD_2_OFFSET))(a1);
		}

	};
