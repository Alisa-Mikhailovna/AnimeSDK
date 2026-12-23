#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/EParkourEventEntityType.h"
#include "unitysdk/System/Object.h"
class BCJPCHNKDCP;
class CFALFIPEHJH;
class DMHFEDAIKME;
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define BCJPCHNKDCP__SEARCHALLENTITY_D__4_CTOR_OFFSET UNITYSDK_OFFSET(0xBB0EA50)
#define BCJPCHNKDCP__SEARCHALLENTITY_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xBB0F050)
#define BCJPCHNKDCP__SEARCHALLENTITY_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_PARKOURGAME_PARKOURCHARACTER__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xBB0FA30)
#define BCJPCHNKDCP__SEARCHALLENTITY_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_PARKOURGAME_PARKOURCHARACTER__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xBB0F9C0)
#define BCJPCHNKDCP__SEARCHALLENTITY_D__4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xBB0FAC0)
#define BCJPCHNKDCP__SEARCHALLENTITY_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xBB0FA20)
#define BCJPCHNKDCP__SEARCHALLENTITY_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xBB0F9D0)
#define BCJPCHNKDCP__SEARCHALLENTITY_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB0EE00)
#define BCJPCHNKDCP__SEARCHALLENTITY_D__4___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0xBB0EE50)
#define BCJPCHNKDCP__SEARCHALLENTITY_D__4___M__FINALLY2_OFFSET UNITYSDK_OFFSET(0xBB0EF50)

inline static constexpr unsigned int BCJPCHNKDCP__SearchAllEntity_d__4_TypeDefinitionIndex = 77588;

	class BCJPCHNKDCP__SearchAllEntity_d__4 : public ::System::Object
	{
	public:
		::System::Collections::Generic::IEnumerator_1<::DMHFEDAIKME*>* __7__wrap1; // 0x10
		::BCJPCHNKDCP* __4__this; // 0x18
		::CFALFIPEHJH* __2__current; // 0x20
		::System::Int32 __l__initialThreadId; // 0x28
		::System::Int32 __1__state; // 0x2C
		::RPG::GameCore::EParkourEventEntityType __3__entityType; // 0x30
		::RPG::GameCore::EParkourEventEntityType entityType; // 0x34
		::System::UInt32 entityID; // 0x38
		::System::UInt32 __3__entityID; // 0x3C
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCJPCHNKDCP__SEARCHALLENTITY_D__4_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJPCHNKDCP__SEARCHALLENTITY_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJPCHNKDCP__SEARCHALLENTITY_D__4_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJPCHNKDCP__SEARCHALLENTITY_D__4___M__FINALLY1_OFFSET))(this);
		}

		::System::Void __m__Finally2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJPCHNKDCP__SEARCHALLENTITY_D__4___M__FINALLY2_OFFSET))(this);
		}

		::CFALFIPEHJH* System_Collections_Generic_IEnumerator_RPG_Client_ParkourGame_ParkourCharacter__get_Current()
		{
			return ((::CFALFIPEHJH*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJPCHNKDCP__SEARCHALLENTITY_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_PARKOURGAME_PARKOURCHARACTER__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJPCHNKDCP__SEARCHALLENTITY_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJPCHNKDCP__SEARCHALLENTITY_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::CFALFIPEHJH*>* System_Collections_Generic_IEnumerable_RPG_Client_ParkourGame_ParkourCharacter__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::CFALFIPEHJH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJPCHNKDCP__SEARCHALLENTITY_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_PARKOURGAME_PARKOURCHARACTER__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJPCHNKDCP__SEARCHALLENTITY_D__4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
