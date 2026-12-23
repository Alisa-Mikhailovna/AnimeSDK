#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_585_1EACFA76434CE17A_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16200270)
#define CLASS_585_1EACFA76434CE17A_METHOD_2_OFFSET UNITYSDK_OFFSET(0x161FFE70)
#define CLASS_585_1EACFA76434CE17A_METHOD_OFFSET UNITYSDK_OFFSET(0x162004A0)

inline static constexpr unsigned int Class_585_1EACFA76434CE17A_TypeDefinitionIndex = 53049;

	class Class_585_1EACFA76434CE17A : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_585_1EACFA76434CE17A_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_585_1EACFA76434CE17A_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_585_1EACFA76434CE17A_METHOD_2_OFFSET))(a1);
		}

	};
