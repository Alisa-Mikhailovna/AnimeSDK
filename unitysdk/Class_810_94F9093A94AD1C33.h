#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_810_94F9093A94AD1C33_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1625A460)
#define CLASS_810_94F9093A94AD1C33_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1625A060)
#define CLASS_810_94F9093A94AD1C33_METHOD_OFFSET UNITYSDK_OFFSET(0x1625A690)

inline static constexpr unsigned int Class_810_94F9093A94AD1C33_TypeDefinitionIndex = 53275;

	class Class_810_94F9093A94AD1C33 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_810_94F9093A94AD1C33_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_810_94F9093A94AD1C33_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_810_94F9093A94AD1C33_METHOD_2_OFFSET))(a1);
		}

	};
