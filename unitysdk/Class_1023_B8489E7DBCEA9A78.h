#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1023_B8489E7DBCEA9A78_METHOD_1_OFFSET UNITYSDK_OFFSET(0x162AED80)
#define CLASS_1023_B8489E7DBCEA9A78_METHOD_2_OFFSET UNITYSDK_OFFSET(0x162AE980)
#define CLASS_1023_B8489E7DBCEA9A78_METHOD_OFFSET UNITYSDK_OFFSET(0x162AEFD0)

inline static constexpr unsigned int Class_1023_B8489E7DBCEA9A78_TypeDefinitionIndex = 53488;

	class Class_1023_B8489E7DBCEA9A78 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1023_B8489E7DBCEA9A78_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1023_B8489E7DBCEA9A78_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1023_B8489E7DBCEA9A78_METHOD_2_OFFSET))(a1);
		}

	};
