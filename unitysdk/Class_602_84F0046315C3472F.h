#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_602_84F0046315C3472F_METHOD_1_OFFSET UNITYSDK_OFFSET(0x162067D0)
#define CLASS_602_84F0046315C3472F_METHOD_2_OFFSET UNITYSDK_OFFSET(0x162063D0)
#define CLASS_602_84F0046315C3472F_METHOD_OFFSET UNITYSDK_OFFSET(0x16206A20)

inline static constexpr unsigned int Class_602_84F0046315C3472F_TypeDefinitionIndex = 53066;

	class Class_602_84F0046315C3472F : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_602_84F0046315C3472F_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_602_84F0046315C3472F_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_602_84F0046315C3472F_METHOD_2_OFFSET))(a1);
		}

	};
