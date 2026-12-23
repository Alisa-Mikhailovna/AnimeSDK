#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PBNOGIFIKBC;

#define RPG_CLIENT_EARLYACCESSCONTENT___C__DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE05E650)
#define RPG_CLIENT_EARLYACCESSCONTENT___C__DISPLAYCLASS26_0__GETCONTENTFLOOR_B__0_OFFSET UNITYSDK_OFFSET(0xE060990)

namespace RPG::Client
{
	inline static constexpr unsigned int EarlyAccessContent___c__DisplayClass26_0_TypeDefinitionIndex = 66269;

	class EarlyAccessContent___c__DisplayClass26_0 : public ::System::Object
	{
	public:
		::System::UInt32 floorID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSCONTENT___C__DISPLAYCLASS26_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _GetContentFloor_b__0(::PBNOGIFIKBC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::PBNOGIFIKBC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSCONTENT___C__DISPLAYCLASS26_0__GETCONTENTFLOOR_B__0_OFFSET))(this, a1);
		}

	};
}
