#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_402_FC5A1EB369DC8214_METHOD_1_OFFSET UNITYSDK_OFFSET(0x161A6B10)
#define CLASS_402_FC5A1EB369DC8214_METHOD_2_OFFSET UNITYSDK_OFFSET(0x161A6710)
#define CLASS_402_FC5A1EB369DC8214_METHOD_OFFSET UNITYSDK_OFFSET(0x161A6D60)

inline static constexpr unsigned int Class_402_FC5A1EB369DC8214_TypeDefinitionIndex = 52861;

	class Class_402_FC5A1EB369DC8214 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_402_FC5A1EB369DC8214_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_402_FC5A1EB369DC8214_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_402_FC5A1EB369DC8214_METHOD_2_OFFSET))(a1);
		}

	};
