#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/GridFightTrait_EffectEnumerator.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class GridFightTrait; }
namespace RPG::Client { class IGridFightTraitEffect; }
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95_CTOR_OFFSET UNITYSDK_OFFSET(0xE662EB0)
#define RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xE6634A0)
#define RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IGRIDFIGHTTRAITEFFECT__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xE663770)
#define RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IGRIDFIGHTTRAITEFFECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE663700)
#define RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xE6637F0)
#define RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE663760)
#define RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xE663710)
#define RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE663440)
#define RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0xE663490)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightTrait___GetEffects_d__95_TypeDefinitionIndex = 68517;

	class GridFightTrait___GetEffects_d__95 : public ::System::Object
	{
	public:
		::RPG::Client::IGridFightTraitEffect* __2__current; // 0x10
		::RPG::Client::GridFightTrait_EffectEnumerator __7__wrap1; // 0x18
		::RPG::Client::GridFightTrait* __4__this; // 0x60
		::System::Int32 __1__state; // 0x68
		::System::Int32 __l__initialThreadId; // 0x6C
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95___M__FINALLY1_OFFSET))(this);
		}

		::RPG::Client::IGridFightTraitEffect* System_Collections_Generic_IEnumerator_RPG_Client_IGridFightTraitEffect__get_Current()
		{
			return ((::RPG::Client::IGridFightTraitEffect*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_IGRIDFIGHTTRAITEFFECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::RPG::Client::IGridFightTraitEffect*>* System_Collections_Generic_IEnumerable_RPG_Client_IGridFightTraitEffect__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::RPG::Client::IGridFightTraitEffect*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_IGRIDFIGHTTRAITEFFECT__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAIT___GETEFFECTS_D__95_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
}
