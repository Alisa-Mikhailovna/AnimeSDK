#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class GridFightRole; }

#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA___C__DISPLAYCLASS160_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4BC430)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA___C__DISPLAYCLASS160_0__HASAVATAR_B__0_OFFSET UNITYSDK_OFFSET(0xE4C19D0)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightGameRefData___c__DisplayClass160_0_TypeDefinitionIndex = 67458;

	class GridFightGameRefData___c__DisplayClass160_0 : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMEREFDATA___C__DISPLAYCLASS160_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _HasAvatar_b__0(::RPG::Client::GridFightRole* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::GridFightRole*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMEREFDATA___C__DISPLAYCLASS160_0__HASAVATAR_B__0_OFFSET))(this, a1);
		}

	};
}
