#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KKJMAOMDCAE_AEBBHPJDHAJ;
class MFNCDGPLHDC;
namespace RPG::Client { class GridFightGameRefTeam; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM___C__DISPLAYCLASS59_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4C9E90)
#define RPG_CLIENT_GRIDFIGHTGAMEREFTEAM___C__DISPLAYCLASS59_0___SYNCTEAM_B__0_OFFSET UNITYSDK_OFFSET(0xE4CB7F0)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightGameRefTeam___c__DisplayClass59_0_TypeDefinitionIndex = 67541;

	class GridFightGameRefTeam___c__DisplayClass59_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* appendingFinalRoles; // 0x10
		::MFNCDGPLHDC* teamFactory; // 0x18
		::RPG::Client::GridFightGameRefTeam* __4__this; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM___C__DISPLAYCLASS59_0_CTOR_OFFSET))(this);
		}

		::System::Void __SyncTeam_b__0(::KKJMAOMDCAE_AEBBHPJDHAJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KKJMAOMDCAE_AEBBHPJDHAJ*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMEREFTEAM___C__DISPLAYCLASS59_0___SYNCTEAM_B__0_OFFSET))(this, a1);
		}

	};
}
