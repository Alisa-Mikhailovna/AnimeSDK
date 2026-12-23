#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_700_964477D9E24DAAFF_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1622EB10)
#define CLASS_700_964477D9E24DAAFF_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1622E710)
#define CLASS_700_964477D9E24DAAFF_METHOD_OFFSET UNITYSDK_OFFSET(0x1622ED40)

inline static constexpr unsigned int Class_700_964477D9E24DAAFF_TypeDefinitionIndex = 53165;

	class Class_700_964477D9E24DAAFF : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_700_964477D9E24DAAFF_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_700_964477D9E24DAAFF_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_700_964477D9E24DAAFF_METHOD_2_OFFSET))(a1);
		}

	};
