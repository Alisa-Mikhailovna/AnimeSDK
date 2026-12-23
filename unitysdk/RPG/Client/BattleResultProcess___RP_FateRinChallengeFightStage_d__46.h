#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BattleResultState.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }

#define RPG_CLIENT_BATTLERESULTPROCESS___RP_FATERINCHALLENGEFIGHTSTAGE_D__46_CTOR_OFFSET UNITYSDK_OFFSET(0xDA5DC90)
#define RPG_CLIENT_BATTLERESULTPROCESS___RP_FATERINCHALLENGEFIGHTSTAGE_D__46_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xDA62190)
#define RPG_CLIENT_BATTLERESULTPROCESS___RP_FATERINCHALLENGEFIGHTSTAGE_D__46_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDA62680)
#define RPG_CLIENT_BATTLERESULTPROCESS___RP_FATERINCHALLENGEFIGHTSTAGE_D__46_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDA626E0)
#define RPG_CLIENT_BATTLERESULTPROCESS___RP_FATERINCHALLENGEFIGHTSTAGE_D__46_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xDA62690)
#define RPG_CLIENT_BATTLERESULTPROCESS___RP_FATERINCHALLENGEFIGHTSTAGE_D__46_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA62180)

namespace RPG::Client
{
	inline static constexpr unsigned int BattleResultProcess___RP_FateRinChallengeFightStage_d__46_TypeDefinitionIndex = 63546;

	class BattleResultProcess___RP_FateRinChallengeFightStage_d__46 : public ::System::Object
	{
	public:
		::System::Collections::IEnumerator* _itor_5__2; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Int32 __1__state; // 0x20
		::RPG::GameCore::BattleResultState state; // 0x24
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLERESULTPROCESS___RP_FATERINCHALLENGEFIGHTSTAGE_D__46_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLERESULTPROCESS___RP_FATERINCHALLENGEFIGHTSTAGE_D__46_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLERESULTPROCESS___RP_FATERINCHALLENGEFIGHTSTAGE_D__46_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLERESULTPROCESS___RP_FATERINCHALLENGEFIGHTSTAGE_D__46_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLERESULTPROCESS___RP_FATERINCHALLENGEFIGHTSTAGE_D__46_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_BATTLERESULTPROCESS___RP_FATERINCHALLENGEFIGHTSTAGE_D__46_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
}
