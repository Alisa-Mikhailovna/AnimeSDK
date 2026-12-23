#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GHNELMLMMDK;

#define PAACPFIHNHD___C__DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C5830)
#define PAACPFIHNHD___C__DISPLAYCLASS2_0__CONTAINS_B__0_OFFSET UNITYSDK_OFFSET(0xD0C5940)

inline static constexpr unsigned int PAACPFIHNHD___c__DisplayClass2_0_TypeDefinitionIndex = 69836;

	class PAACPFIHNHD___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::UInt32 activityID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAACPFIHNHD___C__DISPLAYCLASS2_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _Contains_b__0(::GHNELMLMMDK* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::GHNELMLMMDK*))((::PBYTE)hIl2Cpp + PAACPFIHNHD___C__DISPLAYCLASS2_0__CONTAINS_B__0_OFFSET))(this, a1);
		}

	};
