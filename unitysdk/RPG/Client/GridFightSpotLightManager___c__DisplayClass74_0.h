#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ACNDKIFJLJC;

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER___C__DISPLAYCLASS74_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE629000)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER___C__DISPLAYCLASS74_0__GETACTIVESPOTLIGHTCONFIGBYROLEID_B__0_OFFSET UNITYSDK_OFFSET(0xE62E6C0)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightSpotLightManager___c__DisplayClass74_0_TypeDefinitionIndex = 68167;

	class GridFightSpotLightManager___c__DisplayClass74_0 : public ::System::Object
	{
	public:
		::System::UInt32 roleID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER___C__DISPLAYCLASS74_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _GetActiveSpotLightConfigByRoleId_b__0(::ACNDKIFJLJC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::ACNDKIFJLJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTSPOTLIGHTMANAGER___C__DISPLAYCLASS74_0__GETACTIVESPOTLIGHTCONFIGBYROLEID_B__0_OFFSET))(this, a1);
		}

	};
}
