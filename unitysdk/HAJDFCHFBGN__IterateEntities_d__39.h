#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HAJDFCHFBGN;
class KAKADGHNMFK;
namespace Entitas { template <typename T> class IMatcher_1; }
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define HAJDFCHFBGN__ITERATEENTITIES_D__39_CTOR_OFFSET UNITYSDK_OFFSET(0x1762A200)
#define HAJDFCHFBGN__ITERATEENTITIES_D__39_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1762A9B0)
#define HAJDFCHFBGN__ITERATEENTITIES_D__39_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1762ABB0)
#define HAJDFCHFBGN__ITERATEENTITIES_D__39_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1762AB40)
#define HAJDFCHFBGN__ITERATEENTITIES_D__39_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1762AC30)
#define HAJDFCHFBGN__ITERATEENTITIES_D__39_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1762ABA0)
#define HAJDFCHFBGN__ITERATEENTITIES_D__39_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1762AB50)
#define HAJDFCHFBGN__ITERATEENTITIES_D__39_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1762A990)
#define HAJDFCHFBGN__ITERATEENTITIES_D__39___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x1762A9A0)

inline static constexpr unsigned int HAJDFCHFBGN__IterateEntities_d__39_TypeDefinitionIndex = 81747;

	class HAJDFCHFBGN__IterateEntities_d__39 : public ::System::Object
	{
	public:
		::HAJDFCHFBGN* __4__this; // 0x10
		::Entitas::IMatcher_1<::KAKADGHNMFK*>* matcher; // 0x18
		::KAKADGHNMFK* __2__current; // 0x20
		::Entitas::IMatcher_1<::KAKADGHNMFK*>* __3__matcher; // 0x28
		::System::Object* __7__wrap1; // 0x30
		::System::Byte _padding0[0x10];
		::System::Int32 __1__state; // 0x48
		::System::Int32 __l__initialThreadId; // 0x4C
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HAJDFCHFBGN__ITERATEENTITIES_D__39_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJDFCHFBGN__ITERATEENTITIES_D__39_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJDFCHFBGN__ITERATEENTITIES_D__39_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJDFCHFBGN__ITERATEENTITIES_D__39___M__FINALLY1_OFFSET))(this);
		}

		::KAKADGHNMFK* System_Collections_Generic_IEnumerator_RPG_Client_LittleGame_ChimeraDuelGameEntity__get_Current()
		{
			return ((::KAKADGHNMFK*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJDFCHFBGN__ITERATEENTITIES_D__39_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJDFCHFBGN__ITERATEENTITIES_D__39_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJDFCHFBGN__ITERATEENTITIES_D__39_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::KAKADGHNMFK*>* System_Collections_Generic_IEnumerable_RPG_Client_LittleGame_ChimeraDuelGameEntity__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::KAKADGHNMFK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJDFCHFBGN__ITERATEENTITIES_D__39_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_LITTLEGAME_CHIMERADUELGAMEENTITY__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJDFCHFBGN__ITERATEENTITIES_D__39_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
