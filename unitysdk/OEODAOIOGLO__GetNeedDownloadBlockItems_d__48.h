#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HGDELEAHIJO;
class OEODAOIOGLO;
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48_CTOR_OFFSET UNITYSDK_OFFSET(0xCF0C180)
#define OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xCF0E160)
#define OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IBLOCKITEM__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCF0E670)
#define OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IBLOCKITEM__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCF0E600)
#define OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCF0E6D0)
#define OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCF0E660)
#define OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xCF0E610)
#define OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF0E140)
#define OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0xCF0E150)

inline static constexpr unsigned int OEODAOIOGLO__GetNeedDownloadBlockItems_d__48_TypeDefinitionIndex = 61872;

	class OEODAOIOGLO__GetNeedDownloadBlockItems_d__48 : public ::System::Object
	{
	public:
		::HGDELEAHIJO* __2__current; // 0x10
		::OEODAOIOGLO* __4__this; // 0x18
		::System::Object* __7__wrap1; // 0x20
		::System::Byte _padding0[0x10];
		::System::Int32 __l__initialThreadId; // 0x38
		::System::Int32 __1__state; // 0x3C
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48___M__FINALLY1_OFFSET))(this);
		}

		::HGDELEAHIJO* System_Collections_Generic_IEnumerator_RPG_Client_IBlockItem__get_Current()
		{
			return ((::HGDELEAHIJO*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IBLOCKITEM__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::HGDELEAHIJO*>* System_Collections_Generic_IEnumerable_RPG_Client_IBlockItem__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::HGDELEAHIJO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IBLOCKITEM__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEODAOIOGLO__GETNEEDDOWNLOADBLOCKITEMS_D__48_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
