#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GINLLEEBIOH;
namespace RPG::GameCore { class BaseChimeraDuelEntitiesSelectorConfig; }
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define GINLLEEBIOH__SELECTENTITYIDS_D__6_CTOR_OFFSET UNITYSDK_OFFSET(0x174DC1F0)
#define GINLLEEBIOH__SELECTENTITYIDS_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x174DC2B0)
#define GINLLEEBIOH__SELECTENTITYIDS_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x174DC6E0)
#define GINLLEEBIOH__SELECTENTITYIDS_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x174DC650)
#define GINLLEEBIOH__SELECTENTITYIDS_D__6_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x174DC760)
#define GINLLEEBIOH__SELECTENTITYIDS_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x174DC6B0)
#define GINLLEEBIOH__SELECTENTITYIDS_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x174DC660)
#define GINLLEEBIOH__SELECTENTITYIDS_D__6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174DC280)
#define GINLLEEBIOH__SELECTENTITYIDS_D__6___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x174DC290)
#define GINLLEEBIOH__SELECTENTITYIDS_D__6___M__FINALLY2_OFFSET UNITYSDK_OFFSET(0x174DC2A0)

inline static constexpr unsigned int GINLLEEBIOH__SelectEntityIDs_d__6_TypeDefinitionIndex = 82994;

	class GINLLEEBIOH__SelectEntityIDs_d__6 : public ::System::Object
	{
	public:
		::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* __3__config; // 0x10
		::System::Object* __7__wrap1; // 0x18
		::System::Byte _padding0[0x10];
		::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* config; // 0x30
		::GINLLEEBIOH* __4__this; // 0x38
		::System::Int32 __2__current; // 0x40
		::System::Int32 __1__state; // 0x44
		::System::Int32 __l__initialThreadId; // 0x48
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GINLLEEBIOH__SELECTENTITYIDS_D__6_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINLLEEBIOH__SELECTENTITYIDS_D__6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GINLLEEBIOH__SELECTENTITYIDS_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINLLEEBIOH__SELECTENTITYIDS_D__6___M__FINALLY1_OFFSET))(this);
		}

		::System::Void __m__Finally2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINLLEEBIOH__SELECTENTITYIDS_D__6___M__FINALLY2_OFFSET))(this);
		}

		::System::Int32 System_Collections_Generic_IEnumerator_System_Int32__get_Current()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GINLLEEBIOH__SELECTENTITYIDS_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINLLEEBIOH__SELECTENTITYIDS_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GINLLEEBIOH__SELECTENTITYIDS_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Int32>* System_Collections_Generic_IEnumerable_System_Int32__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GINLLEEBIOH__SELECTENTITYIDS_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + GINLLEEBIOH__SELECTENTITYIDS_D__6_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
