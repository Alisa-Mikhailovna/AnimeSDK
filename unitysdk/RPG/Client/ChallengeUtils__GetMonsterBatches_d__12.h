#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class MonsterData; }
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Immutable { template <typename T> class IImmutableSet_1; }

#define RPG_CLIENT_CHALLENGEUTILS__GETMONSTERBATCHES_D__12_CTOR_OFFSET UNITYSDK_OFFSET(0xDC5CA90)
#define RPG_CLIENT_CHALLENGEUTILS__GETMONSTERBATCHES_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xDC5DDA0)
#define RPG_CLIENT_CHALLENGEUTILS__GETMONSTERBATCHES_D__12_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_IREADONLYLIST_RPG_CLIENT_MONSTERDATA___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xDC5E080)
#define RPG_CLIENT_CHALLENGEUTILS__GETMONSTERBATCHES_D__12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IREADONLYLIST_RPG_CLIENT_MONSTERDATA___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDC5E010)
#define RPG_CLIENT_CHALLENGEUTILS__GETMONSTERBATCHES_D__12_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xDC5E100)
#define RPG_CLIENT_CHALLENGEUTILS__GETMONSTERBATCHES_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDC5E070)
#define RPG_CLIENT_CHALLENGEUTILS__GETMONSTERBATCHES_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xDC5E020)
#define RPG_CLIENT_CHALLENGEUTILS__GETMONSTERBATCHES_D__12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDC5DD90)

namespace RPG::Client
{
	inline static constexpr unsigned int ChallengeUtils__GetMonsterBatches_d__12_TypeDefinitionIndex = 65760;

	class ChallengeUtils__GetMonsterBatches_d__12 : public ::System::Object
	{
	public:
		::System::Object* __8__1; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* planeEventIDs; // 0x18
		::System::Collections::Immutable::IImmutableSet_1<::System::UInt32>* shouldHideMonsterIDs; // 0x20
		::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::MonsterData*>* __2__current; // 0x28
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* __3__planeEventIDs; // 0x30
		::System::Collections::Immutable::IImmutableSet_1<::System::UInt32>* __3__shouldHideMonsterIDs; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Int32 __l__initialThreadId; // 0x44
		::System::Boolean __3__shouldShowSummon; // 0x48
		::System::Boolean shouldShowSummon; // 0x49
		::System::Byte _padding0[0x2];
		::System::Int32 _i_5__2; // 0x4C
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS__GETMONSTERBATCHES_D__12_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS__GETMONSTERBATCHES_D__12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS__GETMONSTERBATCHES_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::MonsterData*>* System_Collections_Generic_IEnumerator_System_Collections_Generic_IReadOnlyList_RPG_Client_MonsterData___get_Current()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::MonsterData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS__GETMONSTERBATCHES_D__12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IREADONLYLIST_RPG_CLIENT_MONSTERDATA___GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS__GETMONSTERBATCHES_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS__GETMONSTERBATCHES_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::MonsterData*>*>* System_Collections_Generic_IEnumerable_System_Collections_Generic_IReadOnlyList_RPG_Client_MonsterData___GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::MonsterData*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS__GETMONSTERBATCHES_D__12_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_IREADONLYLIST_RPG_CLIENT_MONSTERDATA___GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGEUTILS__GETMONSTERBATCHES_D__12_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
}
