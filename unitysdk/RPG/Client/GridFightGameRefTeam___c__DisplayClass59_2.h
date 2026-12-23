#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HBEFMKBPJMB;
class KKJMAOMDCAE_AEBBHPJDHAJ;

#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM___C__DISPLAYCLASS59_2_CTOR_OFFSET UNITYSDK_OFFSET(0xE4CA080)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM___C__DISPLAYCLASS59_2___SYNCTEAM_B__3_OFFSET UNITYSDK_OFFSET(0xE4CBCD0)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightGameRefTeam___c__DisplayClass59_2_TypeDefinitionIndex = 67543;

	class GridFightGameRefTeam___c__DisplayClass59_2 : public ::System::Object
	{
	public:
		::KKJMAOMDCAE_AEBBHPJDHAJ* finalRole; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM___C__DISPLAYCLASS59_2_CTOR_OFFSET))(this);
		}

		::System::Boolean __SyncTeam_b__3(::HBEFMKBPJMB* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HBEFMKBPJMB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM___C__DISPLAYCLASS59_2___SYNCTEAM_B__3_OFFSET))(this, a1);
		}

	};
}
