#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1315_B036311B43481EC6_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16368820)
#define CLASS_1315_B036311B43481EC6_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16368420)
#define CLASS_1315_B036311B43481EC6_METHOD_OFFSET UNITYSDK_OFFSET(0x16368A50)

inline static constexpr unsigned int Class_1315_B036311B43481EC6_TypeDefinitionIndex = 53780;

	class Class_1315_B036311B43481EC6 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1315_B036311B43481EC6_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1315_B036311B43481EC6_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1315_B036311B43481EC6_METHOD_2_OFFSET))(a1);
		}

	};
