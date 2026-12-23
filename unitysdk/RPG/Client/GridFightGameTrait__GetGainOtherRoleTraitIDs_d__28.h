#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class GridFightGameSession; }
namespace RPG::Client { class GridFightGameTrait; }
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28_CTOR_OFFSET UNITYSDK_OFFSET(0xE4DFFC0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xE4E4FE0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_UINT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xE4E56B0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE4E5620)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xE4E5730)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE4E5680)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xE4E5630)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE4E4FB0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0xE4E4FD0)
#define RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28___M__FINALLY2_OFFSET UNITYSDK_OFFSET(0xE4E4FC0)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightGameTrait__GetGainOtherRoleTraitIDs_d__28_TypeDefinitionIndex = 68505;

	class GridFightGameTrait__GetGainOtherRoleTraitIDs_d__28 : public ::System::Object
	{
	public:
		::RPG::Client::GridFightGameSession* _session_5__2; // 0x10
		::System::Object* __7__wrap3; // 0x18
		::System::Byte _padding0[0x10];
		::RPG::Client::GridFightGameTrait* __4__this; // 0x30
		::System::Object* __7__wrap2; // 0x38
		::System::Byte _padding1[0x10];
		::System::UInt32 __3__roleID; // 0x50
		::System::Int32 __l__initialThreadId; // 0x54
		::System::UInt32 roleID; // 0x58
		::System::UInt32 __2__current; // 0x5C
		::System::Int32 __1__state; // 0x60
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28___M__FINALLY1_OFFSET))(this);
		}

		::System::Void __m__Finally2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28___M__FINALLY2_OFFSET))(this);
		}

		::System::UInt32 System_Collections_Generic_IEnumerator_System_UInt32__get_Current()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::UInt32>* System_Collections_Generic_IEnumerable_System_UInt32__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_UINT32__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAMETRAIT__GETGAINOTHERROLETRAITIDS_D__28_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
}
