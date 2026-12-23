#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NEJLIGKNHCC_FPHPCJEJJIP.h"
#include "unitysdk/System/Object.h"
class NEJLIGKNHCC;
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define NEJLIGKNHCC__FILL_D__24_CTOR_OFFSET UNITYSDK_OFFSET(0xCBDD920)
#define NEJLIGKNHCC__FILL_D__24_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xCBE48F0)
#define NEJLIGKNHCC__FILL_D__24_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_PEDESTRIANV2NPCEMITTER_EMITRUNTIMEINFO__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCBE4C40)
#define NEJLIGKNHCC__FILL_D__24_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_PEDESTRIANV2NPCEMITTER_EMITRUNTIMEINFO__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCBE4B60)
#define NEJLIGKNHCC__FILL_D__24_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xCBE4CD0)
#define NEJLIGKNHCC__FILL_D__24_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCBE4BE0)
#define NEJLIGKNHCC__FILL_D__24_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xCBE4B90)
#define NEJLIGKNHCC__FILL_D__24_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCBE48E0)

inline static constexpr unsigned int NEJLIGKNHCC__Fill_d__24_TypeDefinitionIndex = 72460;

	class NEJLIGKNHCC__Fill_d__24 : public ::System::Object
	{
	public:
		::NEJLIGKNHCC* __4__this; // 0x10
		::NEJLIGKNHCC_FPHPCJEJJIP __2__current; // 0x18
		::System::Single _timePass_5__2; // 0x50
		::System::Int32 __l__initialThreadId; // 0x54
		::System::Single __3__startTimePass; // 0x58
		::System::Int32 __1__state; // 0x5C
		::System::Int32 _i_5__3; // 0x60
		::System::Single startTimePass; // 0x64
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEJLIGKNHCC__FILL_D__24_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJLIGKNHCC__FILL_D__24_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJLIGKNHCC__FILL_D__24_MOVENEXT_OFFSET))(this);
		}

		::NEJLIGKNHCC_FPHPCJEJJIP System_Collections_Generic_IEnumerator_RPG_Client_PedestrianV2NPCEmitter_EmitRuntimeInfo__get_Current()
		{
			return ((::NEJLIGKNHCC_FPHPCJEJJIP(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJLIGKNHCC__FILL_D__24_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_PEDESTRIANV2NPCEMITTER_EMITRUNTIMEINFO__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJLIGKNHCC__FILL_D__24_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJLIGKNHCC__FILL_D__24_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Object*>* System_Collections_Generic_IEnumerable_RPG_Client_PedestrianV2NPCEmitter_EmitRuntimeInfo__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJLIGKNHCC__FILL_D__24_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_PEDESTRIANV2NPCEMITTER_EMITRUNTIMEINFO__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJLIGKNHCC__FILL_D__24_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
