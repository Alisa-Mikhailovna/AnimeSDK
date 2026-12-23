#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1384_884551B01558D2EA_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16389A00)
#define CLASS_1384_884551B01558D2EA_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16389600)
#define CLASS_1384_884551B01558D2EA_METHOD_OFFSET UNITYSDK_OFFSET(0x16389C30)

inline static constexpr unsigned int Class_1384_884551B01558D2EA_TypeDefinitionIndex = 53852;

	class Class_1384_884551B01558D2EA : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1384_884551B01558D2EA_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1384_884551B01558D2EA_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1384_884551B01558D2EA_METHOD_2_OFFSET))(a1);
		}

	};
