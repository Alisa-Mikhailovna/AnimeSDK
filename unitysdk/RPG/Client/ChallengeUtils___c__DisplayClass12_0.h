#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class MonsterData; }
namespace System { template <typename T> class Predicate_1; }
namespace System::Collections::Immutable { template <typename T> class IImmutableSet_1; }

#define RPG_CLIENT_CHALLENGEUTILS___C__DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDC5DC70)
#define RPG_CLIENT_CHALLENGEUTILS___C__DISPLAYCLASS12_0__GETMONSTERBATCHES_B__0_OFFSET UNITYSDK_OFFSET(0xDC5DC80)

namespace RPG::Client
{
	inline static constexpr unsigned int ChallengeUtils___c__DisplayClass12_0_TypeDefinitionIndex = 65759;

	class ChallengeUtils___c__DisplayClass12_0 : public ::System::Object
	{
	public:
		::System::Collections::Immutable::IImmutableSet_1<::System::UInt32>* shouldHideMonsterIDs; // 0x10
		::System::Predicate_1<::RPG::Client::MonsterData*>* __9__0; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS___C__DISPLAYCLASS12_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _GetMonsterBatches_b__0(::RPG::Client::MonsterData* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::MonsterData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS___C__DISPLAYCLASS12_0__GETMONSTERBATCHES_B__0_OFFSET))(this, a1);
		}

	};
}
