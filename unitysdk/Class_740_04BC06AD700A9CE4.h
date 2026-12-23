#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_740_04BC06AD700A9CE4_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1623E8E0)
#define CLASS_740_04BC06AD700A9CE4_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1623E4E0)
#define CLASS_740_04BC06AD700A9CE4_METHOD_OFFSET UNITYSDK_OFFSET(0x1623EB10)

inline static constexpr unsigned int Class_740_04BC06AD700A9CE4_TypeDefinitionIndex = 53205;

	class Class_740_04BC06AD700A9CE4 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_740_04BC06AD700A9CE4_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_740_04BC06AD700A9CE4_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_740_04BC06AD700A9CE4_METHOD_2_OFFSET))(a1);
		}

	};
