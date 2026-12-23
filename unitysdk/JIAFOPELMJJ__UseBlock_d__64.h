#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIJCAGLKGCO_eFileLoaderPosType.h"
#include "unitysdk/System/Object.h"
class HGDELEAHIJO;
class HKPOAGEKMAM;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define JIAFOPELMJJ__USEBLOCK_D__64_CTOR_OFFSET UNITYSDK_OFFSET(0xC0E3870)
#define JIAFOPELMJJ__USEBLOCK_D__64_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC0F4510)
#define JIAFOPELMJJ__USEBLOCK_D__64_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TUPLE_RPG_CLIENT_IBLOCKITEM_RPG_CLIENT_UNITYFILELOADERHELPER_EFILELOADERPOSTYPE___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC0F48B0)
#define JIAFOPELMJJ__USEBLOCK_D__64_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TUPLE_RPG_CLIENT_IBLOCKITEM_RPG_CLIENT_UNITYFILELOADERHELPER_EFILELOADERPOSTYPE___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC0F4840)
#define JIAFOPELMJJ__USEBLOCK_D__64_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC0F4940)
#define JIAFOPELMJJ__USEBLOCK_D__64_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC0F48A0)
#define JIAFOPELMJJ__USEBLOCK_D__64_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC0F4850)
#define JIAFOPELMJJ__USEBLOCK_D__64_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC0F4500)

inline static constexpr unsigned int JIAFOPELMJJ__UseBlock_d__64_TypeDefinitionIndex = 61945;

	class JIAFOPELMJJ__UseBlock_d__64 : public ::System::Object
	{
	public:
		::System::Func_2<::HGDELEAHIJO*, ::System::Boolean>* predicate; // 0x10
		::System::Tuple_2<::HGDELEAHIJO*, ::System::Object*>* __2__current; // 0x18
		::HKPOAGEKMAM* __3__index; // 0x20
		::System::Func_2<::HGDELEAHIJO*, ::System::Boolean>* __3__predicate; // 0x28
		::HKPOAGEKMAM* index; // 0x30
		::System::Int32 _count_5__2; // 0x38
		::System::Int32 __1__state; // 0x3C
		::System::Int32 _i_5__3; // 0x40
		::System::Int32 __l__initialThreadId; // 0x44
		::BIJCAGLKGCO_eFileLoaderPosType pos; // 0x48
		::BIJCAGLKGCO_eFileLoaderPosType __3__pos; // 0x4C
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JIAFOPELMJJ__USEBLOCK_D__64_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAFOPELMJJ__USEBLOCK_D__64_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAFOPELMJJ__USEBLOCK_D__64_MOVENEXT_OFFSET))(this);
		}

		::System::Tuple_2<::HGDELEAHIJO*, ::System::Object*>* System_Collections_Generic_IEnumerator_System_Tuple_RPG_Client_IBlockItem_RPG_Client_UnityFileLoaderHelper_eFileLoaderPosType___get_Current()
		{
			return ((::System::Tuple_2<::HGDELEAHIJO*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAFOPELMJJ__USEBLOCK_D__64_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_TUPLE_RPG_CLIENT_IBLOCKITEM_RPG_CLIENT_UNITYFILELOADERHELPER_EFILELOADERPOSTYPE___GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAFOPELMJJ__USEBLOCK_D__64_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAFOPELMJJ__USEBLOCK_D__64_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Tuple_2<::HGDELEAHIJO*, ::System::Object*>*>* System_Collections_Generic_IEnumerable_System_Tuple_RPG_Client_IBlockItem_RPG_Client_UnityFileLoaderHelper_eFileLoaderPosType___GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Tuple_2<::HGDELEAHIJO*, ::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAFOPELMJJ__USEBLOCK_D__64_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_TUPLE_RPG_CLIENT_IBLOCKITEM_RPG_CLIENT_UNITYFILELOADERHELPER_EFILELOADERPOSTYPE___GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIAFOPELMJJ__USEBLOCK_D__64_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
