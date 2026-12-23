#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class GridFightEquipTrack; }
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6_CTOR_OFFSET UNITYSDK_OFFSET(0xD48E660)
#define PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD48FEA0)
#define PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_UINT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD490220)
#define PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD490190)
#define PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD4902A0)
#define PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD4901F0)
#define PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD4901A0)
#define PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD48FE80)
#define PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0xD48FE90)

inline static constexpr unsigned int PNBBKAAFIBK___GetLaughPointQuickOpEquipIDs_d__6_TypeDefinitionIndex = 68319;

	class PNBBKAAFIBK___GetLaughPointQuickOpEquipIDs_d__6 : public ::System::Object
	{
	public:
		::RPG::Client::GridFightEquipTrack* __3__track; // 0x10
		::RPG::Client::GridFightEquipTrack* track; // 0x18
		::System::Object* __7__wrap1; // 0x20
		::System::Byte _padding0[0x10];
		::System::Int32 __1__state; // 0x38
		::System::Int32 __l__initialThreadId; // 0x3C
		::System::UInt32 __2__current; // 0x40
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6___M__FINALLY1_OFFSET))(this);
		}

		::System::UInt32 System_Collections_Generic_IEnumerator_System_UInt32__get_Current()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::UInt32>* System_Collections_Generic_IEnumerable_System_UInt32__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_UINT32__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBBKAAFIBK___GETLAUGHPOINTQUICKOPEQUIPIDS_D__6_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
