#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class LightConeSelect; }
namespace System { class Object; }

#define RPG_CLIENT_LIGHTCONESELECT__CHANGETONEXTCOROUTINE_D__58_CTOR_OFFSET UNITYSDK_OFFSET(0xE7791F0)
#define RPG_CLIENT_LIGHTCONESELECT__CHANGETONEXTCOROUTINE_D__58_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xE779E30)
#define RPG_CLIENT_LIGHTCONESELECT__CHANGETONEXTCOROUTINE_D__58_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE779F70)
#define RPG_CLIENT_LIGHTCONESELECT__CHANGETONEXTCOROUTINE_D__58_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE779FD0)
#define RPG_CLIENT_LIGHTCONESELECT__CHANGETONEXTCOROUTINE_D__58_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xE779F80)
#define RPG_CLIENT_LIGHTCONESELECT__CHANGETONEXTCOROUTINE_D__58_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE779E20)

namespace RPG::Client
{
	inline static constexpr unsigned int LightConeSelect__ChangeToNextCoroutine_d__58_TypeDefinitionIndex = 74236;

	class LightConeSelect__ChangeToNextCoroutine_d__58 : public ::System::Object
	{
	public:
		::RPG::Client::LightConeSelect* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Boolean changeSucceed; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single _currentDegree_5__3; // 0x24
		::System::Single _timeCounter_5__2; // 0x28
		::System::Single deltaDegree; // 0x2C
		::System::Int32 __1__state; // 0x30
		::System::Single deltaTime; // 0x34
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIGHTCONESELECT__CHANGETONEXTCOROUTINE_D__58_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIGHTCONESELECT__CHANGETONEXTCOROUTINE_D__58_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIGHTCONESELECT__CHANGETONEXTCOROUTINE_D__58_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIGHTCONESELECT__CHANGETONEXTCOROUTINE_D__58_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIGHTCONESELECT__CHANGETONEXTCOROUTINE_D__58_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LIGHTCONESELECT__CHANGETONEXTCOROUTINE_D__58_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
}
