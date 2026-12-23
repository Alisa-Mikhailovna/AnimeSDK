#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NNDAJDLAHNC;
namespace System { class Object; }

#define HDJIGMBHENE___LOADUIGROUP_D__14_CTOR_OFFSET UNITYSDK_OFFSET(0x176EA2B0)
#define HDJIGMBHENE___LOADUIGROUP_D__14_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x176EB310)
#define HDJIGMBHENE___LOADUIGROUP_D__14_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_WORK_IASYNCWORKSTEPRESULT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x176EB3D0)
#define HDJIGMBHENE___LOADUIGROUP_D__14_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x176EB430)
#define HDJIGMBHENE___LOADUIGROUP_D__14_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x176EB3E0)
#define HDJIGMBHENE___LOADUIGROUP_D__14_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176EB300)

inline static constexpr unsigned int HDJIGMBHENE___LoadUIGroup_d__14_TypeDefinitionIndex = 63723;

	class HDJIGMBHENE___LoadUIGroup_d__14 : public ::System::Object
	{
	public:
		::NNDAJDLAHNC* __2__current; // 0x10
		::System::Int32 __1__state; // 0x18
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDJIGMBHENE___LOADUIGROUP_D__14_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE___LOADUIGROUP_D__14_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE___LOADUIGROUP_D__14_MOVENEXT_OFFSET))(this);
		}

		::NNDAJDLAHNC* System_Collections_Generic_IEnumerator_RPG_Work_IAsyncWorkStepResult__get_Current()
		{
			return ((::NNDAJDLAHNC*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE___LOADUIGROUP_D__14_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_WORK_IASYNCWORKSTEPRESULT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE___LOADUIGROUP_D__14_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE___LOADUIGROUP_D__14_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
