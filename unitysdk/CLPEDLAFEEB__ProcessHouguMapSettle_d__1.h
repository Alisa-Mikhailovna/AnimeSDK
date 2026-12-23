#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BattleResultState.h"
#include "unitysdk/System/Object.h"
class CLPEDLAFEEB;
namespace System { class Object; }

#define CLPEDLAFEEB__PROCESSHOUGUMAPSETTLE_D__1_CTOR_OFFSET UNITYSDK_OFFSET(0xED6A430)
#define CLPEDLAFEEB__PROCESSHOUGUMAPSETTLE_D__1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xED6AA40)
#define CLPEDLAFEEB__PROCESSHOUGUMAPSETTLE_D__1_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xED6AD90)
#define CLPEDLAFEEB__PROCESSHOUGUMAPSETTLE_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xED6ADF0)
#define CLPEDLAFEEB__PROCESSHOUGUMAPSETTLE_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xED6ADA0)
#define CLPEDLAFEEB__PROCESSHOUGUMAPSETTLE_D__1_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED6AA30)

inline static constexpr unsigned int CLPEDLAFEEB__ProcessHouguMapSettle_d__1_TypeDefinitionIndex = 85464;

	class CLPEDLAFEEB__ProcessHouguMapSettle_d__1 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::CLPEDLAFEEB* __4__this; // 0x18
		::System::UInt32 stageID; // 0x20
		::System::Int32 __1__state; // 0x24
		::RPG::GameCore::BattleResultState state; // 0x28
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CLPEDLAFEEB__PROCESSHOUGUMAPSETTLE_D__1_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLPEDLAFEEB__PROCESSHOUGUMAPSETTLE_D__1_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLPEDLAFEEB__PROCESSHOUGUMAPSETTLE_D__1_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLPEDLAFEEB__PROCESSHOUGUMAPSETTLE_D__1_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLPEDLAFEEB__PROCESSHOUGUMAPSETTLE_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLPEDLAFEEB__PROCESSHOUGUMAPSETTLE_D__1_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
