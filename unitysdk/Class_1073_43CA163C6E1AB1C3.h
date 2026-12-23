#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1073_43CA163C6E1AB1C3_METHOD_1_OFFSET UNITYSDK_OFFSET(0x162C2B50)
#define CLASS_1073_43CA163C6E1AB1C3_METHOD_2_OFFSET UNITYSDK_OFFSET(0x162C2750)
#define CLASS_1073_43CA163C6E1AB1C3_METHOD_OFFSET UNITYSDK_OFFSET(0x162C2DA0)

inline static constexpr unsigned int Class_1073_43CA163C6E1AB1C3_TypeDefinitionIndex = 53538;

	class Class_1073_43CA163C6E1AB1C3 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1073_43CA163C6E1AB1C3_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1073_43CA163C6E1AB1C3_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1073_43CA163C6E1AB1C3_METHOD_2_OFFSET))(a1);
		}

	};
