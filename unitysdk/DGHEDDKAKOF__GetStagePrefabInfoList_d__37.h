#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKLBEPJCBJG.h"
#include "unitysdk/System/Object.h"
class DGHEDDKAKOF;
class EGFIGBODMHI;
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define DGHEDDKAKOF__GETSTAGEPREFABINFOLIST_D__37_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED63870)
#define DGHEDDKAKOF__GETSTAGEPREFABINFOLIST_D__37_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1ED638B0)
#define DGHEDDKAKOF__GETSTAGEPREFABINFOLIST_D__37_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_GAMECORE_STAGEPREFABINFO__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1ED63EB0)
#define DGHEDDKAKOF__GETSTAGEPREFABINFOLIST_D__37_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_STAGEPREFABINFO__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1ED63E20)
#define DGHEDDKAKOF__GETSTAGEPREFABINFOLIST_D__37_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1ED63F30)
#define DGHEDDKAKOF__GETSTAGEPREFABINFOLIST_D__37_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1ED63E80)
#define DGHEDDKAKOF__GETSTAGEPREFABINFOLIST_D__37_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1ED63E30)
#define DGHEDDKAKOF__GETSTAGEPREFABINFOLIST_D__37_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1ED638A0)

inline static constexpr unsigned int DGHEDDKAKOF__GetStagePrefabInfoList_d__37_TypeDefinitionIndex = 10987;

	class DGHEDDKAKOF__GetStagePrefabInfoList_d__37 : public ::System::Object
	{
	public:
		::OKLBEPJCBJG __2__current; // 0x10
		::EGFIGBODMHI* _cell_5__2; // 0x20
		::DGHEDDKAKOF* __4__this; // 0x28
		::System::Int32 __1__state; // 0x30
		::System::Int32 __3__filter; // 0x34
		::System::Int32 __l__initialThreadId; // 0x38
		::System::Int32 filter; // 0x3C
		::System::Int32 _i_5__3; // 0x40
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DGHEDDKAKOF__GETSTAGEPREFABINFOLIST_D__37_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGHEDDKAKOF__GETSTAGEPREFABINFOLIST_D__37_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DGHEDDKAKOF__GETSTAGEPREFABINFOLIST_D__37_MOVENEXT_OFFSET))(this);
		}

		::OKLBEPJCBJG System_Collections_Generic_IEnumerator_RPG_GameCore_StagePrefabInfo__get_Current()
		{
			return ((::OKLBEPJCBJG(*)(::PVOID))((::PBYTE)hIl2Cpp + DGHEDDKAKOF__GETSTAGEPREFABINFOLIST_D__37_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_STAGEPREFABINFO__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGHEDDKAKOF__GETSTAGEPREFABINFOLIST_D__37_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGHEDDKAKOF__GETSTAGEPREFABINFOLIST_D__37_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::OKLBEPJCBJG>* System_Collections_Generic_IEnumerable_RPG_GameCore_StagePrefabInfo__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::OKLBEPJCBJG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGHEDDKAKOF__GETSTAGEPREFABINFOLIST_D__37_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_GAMECORE_STAGEPREFABINFO__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGHEDDKAKOF__GETSTAGEPREFABINFOLIST_D__37_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
