#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GHNELMLMMDK;

#define PAACPFIHNHD___C__DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C5930)
#define PAACPFIHNHD___C__DISPLAYCLASS3_0__GET_B__0_OFFSET UNITYSDK_OFFSET(0xD0C5960)

inline static constexpr unsigned int PAACPFIHNHD___c__DisplayClass3_0_TypeDefinitionIndex = 69837;

	class PAACPFIHNHD___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::UInt32 activityID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAACPFIHNHD___C__DISPLAYCLASS3_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _Get_b__0(::GHNELMLMMDK* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::GHNELMLMMDK*))((::PBYTE)hIl2Cpp + PAACPFIHNHD___C__DISPLAYCLASS3_0__GET_B__0_OFFSET))(this, a1);
		}

	};
