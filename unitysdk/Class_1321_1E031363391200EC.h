#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1321_1E031363391200EC_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1636ADE0)
#define CLASS_1321_1E031363391200EC_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1636A9E0)
#define CLASS_1321_1E031363391200EC_METHOD_OFFSET UNITYSDK_OFFSET(0x1636B030)

inline static constexpr unsigned int Class_1321_1E031363391200EC_TypeDefinitionIndex = 53786;

	class Class_1321_1E031363391200EC : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1321_1E031363391200EC_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1321_1E031363391200EC_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1321_1E031363391200EC_METHOD_2_OFFSET))(a1);
		}

	};
