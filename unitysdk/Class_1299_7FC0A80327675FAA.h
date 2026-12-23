#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1299_7FC0A80327675FAA_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16360300)
#define CLASS_1299_7FC0A80327675FAA_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1635FF00)
#define CLASS_1299_7FC0A80327675FAA_METHOD_OFFSET UNITYSDK_OFFSET(0x16360530)

inline static constexpr unsigned int Class_1299_7FC0A80327675FAA_TypeDefinitionIndex = 53764;

	class Class_1299_7FC0A80327675FAA : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1299_7FC0A80327675FAA_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1299_7FC0A80327675FAA_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1299_7FC0A80327675FAA_METHOD_2_OFFSET))(a1);
		}

	};
