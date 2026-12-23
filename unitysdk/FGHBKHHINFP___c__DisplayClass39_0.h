#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FGHBKHHINFP;
class FGHBKHHINFP_EGANJCMHCDB;
namespace RPG::Client { class IAssetOperation; }
namespace RPG::Client::Promises { class Promise; }

#define FGHBKHHINFP___C__DISPLAYCLASS39_0_CTOR_OFFSET UNITYSDK_OFFSET(0x171AE4F0)
#define FGHBKHHINFP___C__DISPLAYCLASS39_0__ASYNCLOADGAMEOBJECTWITHPROMISE_B__0_OFFSET UNITYSDK_OFFSET(0x171AE760)

inline static constexpr unsigned int FGHBKHHINFP___c__DisplayClass39_0_TypeDefinitionIndex = 72325;

	class FGHBKHHINFP___c__DisplayClass39_0 : public ::System::Object
	{
	public:
		::FGHBKHHINFP* __4__this; // 0x10
		::FGHBKHHINFP_EGANJCMHCDB* onLoadAction; // 0x18
		::RPG::Client::Promises::Promise* promise; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHBKHHINFP___C__DISPLAYCLASS39_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _AsyncLoadGameobjectWithPromise_b__0(::RPG::Client::IAssetOperation* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::IAssetOperation*))((::PBYTE)hIl2Cpp + FGHBKHHINFP___C__DISPLAYCLASS39_0__ASYNCLOADGAMEOBJECTWITHPROMISE_B__0_OFFSET))(this, a1);
		}

	};
