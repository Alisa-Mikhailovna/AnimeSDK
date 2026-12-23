#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BBBAFPOIMLI;
namespace RPG::Client { class GridFightRole; }
namespace RPG::Client { class GridFightTrait; }
namespace RPG::Client { class GridFightUnlockTraitMember; }
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define BBBAFPOIMLI__CREATETRAITS_D__9_CTOR_OFFSET UNITYSDK_OFFSET(0x17963300)
#define BBBAFPOIMLI__CREATETRAITS_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17963640)
#define BBBAFPOIMLI__CREATETRAITS_D__9_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_GRIDFIGHTTRAIT__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x179644F0)
#define BBBAFPOIMLI__CREATETRAITS_D__9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_GRIDFIGHTTRAIT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17964480)
#define BBBAFPOIMLI__CREATETRAITS_D__9_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x17964570)
#define BBBAFPOIMLI__CREATETRAITS_D__9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x179644E0)
#define BBBAFPOIMLI__CREATETRAITS_D__9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17964490)
#define BBBAFPOIMLI__CREATETRAITS_D__9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179633E0)
#define BBBAFPOIMLI__CREATETRAITS_D__9___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x17963440)
#define BBBAFPOIMLI__CREATETRAITS_D__9___M__FINALLY2_OFFSET UNITYSDK_OFFSET(0x17963540)

inline static constexpr unsigned int BBBAFPOIMLI__CreateTraits_d__9_TypeDefinitionIndex = 67990;

	class BBBAFPOIMLI__CreateTraits_d__9 : public ::System::Object
	{
	public:
		::System::Collections::Generic::IEnumerator_1<::RPG::Client::GridFightUnlockTraitMember*>* __7__wrap3; // 0x10
		::RPG::Client::GridFightRole* __3__role; // 0x18
		::Il2CppArray<::System::UInt32>* __7__wrap1; // 0x20
		::RPG::Client::GridFightRole* role; // 0x28
		::System::Collections::Generic::IEnumerator_1<::System::UInt32>* __7__wrap4; // 0x30
		::BBBAFPOIMLI* __4__this; // 0x38
		::RPG::Client::GridFightTrait* __2__current; // 0x40
		::System::Int32 __7__wrap2; // 0x48
		::System::Int32 __l__initialThreadId; // 0x4C
		::System::Int32 __1__state; // 0x50
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BBBAFPOIMLI__CREATETRAITS_D__9_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBBAFPOIMLI__CREATETRAITS_D__9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBBAFPOIMLI__CREATETRAITS_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBBAFPOIMLI__CREATETRAITS_D__9___M__FINALLY1_OFFSET))(this);
		}

		::System::Void __m__Finally2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBBAFPOIMLI__CREATETRAITS_D__9___M__FINALLY2_OFFSET))(this);
		}

		::RPG::Client::GridFightTrait* System_Collections_Generic_IEnumerator_RPG_Client_GridFightTrait__get_Current()
		{
			return ((::RPG::Client::GridFightTrait*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBBAFPOIMLI__CREATETRAITS_D__9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_GRIDFIGHTTRAIT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBBAFPOIMLI__CREATETRAITS_D__9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBBAFPOIMLI__CREATETRAITS_D__9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::RPG::Client::GridFightTrait*>* System_Collections_Generic_IEnumerable_RPG_Client_GridFightTrait__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::RPG::Client::GridFightTrait*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBBAFPOIMLI__CREATETRAITS_D__9_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_GRIDFIGHTTRAIT__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBBAFPOIMLI__CREATETRAITS_D__9_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
