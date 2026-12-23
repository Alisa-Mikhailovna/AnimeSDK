#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_771_BCD534340CCA9EDD_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1624AD20)
#define CLASS_771_BCD534340CCA9EDD_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1624A920)
#define CLASS_771_BCD534340CCA9EDD_METHOD_OFFSET UNITYSDK_OFFSET(0x1624AF70)

inline static constexpr unsigned int Class_771_BCD534340CCA9EDD_TypeDefinitionIndex = 53236;

	class Class_771_BCD534340CCA9EDD : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_771_BCD534340CCA9EDD_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_771_BCD534340CCA9EDD_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_771_BCD534340CCA9EDD_METHOD_2_OFFSET))(a1);
		}

	};
