#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NNDAJDLAHNC;
namespace RPG::Client { class UIController; }
namespace System { class Object; }

#define HDJIGMBHENE___LOADMAINUI_D__13_CTOR_OFFSET UNITYSDK_OFFSET(0x176EA250)
#define HDJIGMBHENE___LOADMAINUI_D__13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x176EB230)
#define HDJIGMBHENE___LOADMAINUI_D__13_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_WORK_IASYNCWORKSTEPRESULT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x176EB290)
#define HDJIGMBHENE___LOADMAINUI_D__13_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x176EB2F0)
#define HDJIGMBHENE___LOADMAINUI_D__13_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x176EB2A0)
#define HDJIGMBHENE___LOADMAINUI_D__13_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176EB220)

inline static constexpr unsigned int HDJIGMBHENE___LoadMainUI_d__13_TypeDefinitionIndex = 63722;

	class HDJIGMBHENE___LoadMainUI_d__13 : public ::System::Object
	{
	public:
		::NNDAJDLAHNC* __2__current; // 0x10
		::RPG::Client::UIController* uiController; // 0x18
		::System::Int32 __1__state; // 0x20
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDJIGMBHENE___LOADMAINUI_D__13_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE___LOADMAINUI_D__13_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE___LOADMAINUI_D__13_MOVENEXT_OFFSET))(this);
		}

		::NNDAJDLAHNC* System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult__get_Current()
		{
			return ((::NNDAJDLAHNC*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE___LOADMAINUI_D__13_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_WORK_IASYNCWORKSTEPRESULT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE___LOADMAINUI_D__13_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE___LOADMAINUI_D__13_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
