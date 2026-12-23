#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1061_09B3E2BE193B8155_METHOD_1_OFFSET UNITYSDK_OFFSET(0x162BDEF0)
#define CLASS_1061_09B3E2BE193B8155_METHOD_2_OFFSET UNITYSDK_OFFSET(0x162BDAF0)
#define CLASS_1061_09B3E2BE193B8155_METHOD_OFFSET UNITYSDK_OFFSET(0x162BE140)

inline static constexpr unsigned int Class_1061_09B3E2BE193B8155_TypeDefinitionIndex = 53526;

	class Class_1061_09B3E2BE193B8155 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1061_09B3E2BE193B8155_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1061_09B3E2BE193B8155_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1061_09B3E2BE193B8155_METHOD_2_OFFSET))(a1);
		}

	};
