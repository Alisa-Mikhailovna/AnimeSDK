#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKLBEPJCBJG.h"
#include "unitysdk/RPG/GameCore/AutoGenCellType.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"
class EGFIGBODMHI;
class LPBNBKGHOGA;
class MDLBOFGMBKH;
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1B8C10)
#define LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F1B93A0)
#define LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_GAMECORE_STAGEPREFABINFO__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1F1B9AD0)
#define LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_STAGEPREFABINFO__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1F1B9A40)
#define LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1F1B9B30)
#define LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1F1B9AA0)
#define LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1F1B9A50)
#define LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1F1B9380)
#define LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x1F1B9390)

inline static constexpr unsigned int LPBNBKGHOGA__GetStagePrefabInfoList_d__97_TypeDefinitionIndex = 10953;

	class LPBNBKGHOGA__GetStagePrefabInfoList_d__97 : public ::System::Object
	{
	public:
		::System::Collections::Generic::KeyValuePair_2<::RPG::GameCore::AutoGenCellType, ::MDLBOFGMBKH*> _pair_5__4; // 0x10
		::System::Byte _padding0[0x8];
		::System::Object* _pairIter_5__3; // 0x20
		::System::Byte _padding1[0x20];
		::EGFIGBODMHI* _cell_5__5; // 0x48
		::LPBNBKGHOGA* __4__this; // 0x50
		::OKLBEPJCBJG __2__current; // 0x58
		::System::Int32 _i_5__2; // 0x68
		::System::Int32 filter; // 0x6C
		::System::Int32 __l__initialThreadId; // 0x70
		::System::Int32 _j_5__6; // 0x74
		::System::Int32 __3__filter; // 0x78
		::System::Int32 __1__state; // 0x7C
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97___M__FINALLY1_OFFSET))(this);
		}

		::OKLBEPJCBJG System_Collections_Generic_IEnumerator_RPG_GameCore_StagePrefabInfo__get_Current()
		{
			return ((::OKLBEPJCBJG(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_GAMECORE_STAGEPREFABINFO__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::OKLBEPJCBJG>* System_Collections_Generic_IEnumerable_RPG_GameCore_StagePrefabInfo__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::OKLBEPJCBJG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_GAMECORE_STAGEPREFABINFO__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBNBKGHOGA__GETSTAGEPREFABINFOLIST_D__97_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
