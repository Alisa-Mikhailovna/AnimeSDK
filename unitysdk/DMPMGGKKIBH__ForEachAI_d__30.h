#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DMHFEDAIKME;
class DMPMGGKKIBH;
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define DMPMGGKKIBH__FOREACHAI_D__30_CTOR_OFFSET UNITYSDK_OFFSET(0x137E0930)
#define DMPMGGKKIBH__FOREACHAI_D__30_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x137E2D80)
#define DMPMGGKKIBH__FOREACHAI_D__30_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_PARKOURGAME_PARKOURAICHARACTER__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x137E2EF0)
#define DMPMGGKKIBH__FOREACHAI_D__30_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_PARKOURGAME_PARKOURAICHARACTER__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x137E2E80)
#define DMPMGGKKIBH__FOREACHAI_D__30_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x137E2F70)
#define DMPMGGKKIBH__FOREACHAI_D__30_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x137E2EE0)
#define DMPMGGKKIBH__FOREACHAI_D__30_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x137E2E90)
#define DMPMGGKKIBH__FOREACHAI_D__30_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x137E2D70)

inline static constexpr unsigned int DMPMGGKKIBH__ForEachAI_d__30_TypeDefinitionIndex = 77616;

	class DMPMGGKKIBH__ForEachAI_d__30 : public ::System::Object
	{
	public:
		::DMPMGGKKIBH* __4__this; // 0x10
		::DMHFEDAIKME* __2__current; // 0x18
		::System::Int32 __l__initialThreadId; // 0x20
		::System::Int32 _i_5__2; // 0x24
		::System::Int32 __1__state; // 0x28
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMPMGGKKIBH__FOREACHAI_D__30_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMPMGGKKIBH__FOREACHAI_D__30_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMPMGGKKIBH__FOREACHAI_D__30_MOVENEXT_OFFSET))(this);
		}

		::DMHFEDAIKME* System_Collections_Generic_IEnumerator_RPG_Client_ParkourGame_ParkourAICharacter__get_Current()
		{
			return ((::DMHFEDAIKME*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMPMGGKKIBH__FOREACHAI_D__30_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_PARKOURGAME_PARKOURAICHARACTER__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMPMGGKKIBH__FOREACHAI_D__30_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMPMGGKKIBH__FOREACHAI_D__30_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::DMHFEDAIKME*>* System_Collections_Generic_IEnumerable_RPG_Client_ParkourGame_ParkourAICharacter__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::DMHFEDAIKME*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMPMGGKKIBH__FOREACHAI_D__30_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_PARKOURGAME_PARKOURAICHARACTER__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMPMGGKKIBH__FOREACHAI_D__30_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
