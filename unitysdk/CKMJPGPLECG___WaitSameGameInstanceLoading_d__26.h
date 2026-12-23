#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CKMJPGPLECG;
namespace RPG::Client { class FiveDimGameInstance; }
namespace System { class Object; }

#define CKMJPGPLECG___WAITSAMEGAMEINSTANCELOADING_D__26_CTOR_OFFSET UNITYSDK_OFFSET(0xEAB0D30)
#define CKMJPGPLECG___WAITSAMEGAMEINSTANCELOADING_D__26_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xEAB27B0)
#define CKMJPGPLECG___WAITSAMEGAMEINSTANCELOADING_D__26_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xEAB2920)
#define CKMJPGPLECG___WAITSAMEGAMEINSTANCELOADING_D__26_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xEAB2980)
#define CKMJPGPLECG___WAITSAMEGAMEINSTANCELOADING_D__26_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xEAB2930)
#define CKMJPGPLECG___WAITSAMEGAMEINSTANCELOADING_D__26_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEAB27A0)

inline static constexpr unsigned int CKMJPGPLECG___WaitSameGameInstanceLoading_d__26_TypeDefinitionIndex = 62996;

	class CKMJPGPLECG___WaitSameGameInstanceLoading_d__26 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::CKMJPGPLECG* __4__this; // 0x18
		::RPG::Client::FiveDimGameInstance* _targetInstance_5__2; // 0x20
		::System::Int32 __1__state; // 0x28
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CKMJPGPLECG___WAITSAMEGAMEINSTANCELOADING_D__26_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMJPGPLECG___WAITSAMEGAMEINSTANCELOADING_D__26_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMJPGPLECG___WAITSAMEGAMEINSTANCELOADING_D__26_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMJPGPLECG___WAITSAMEGAMEINSTANCELOADING_D__26_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMJPGPLECG___WAITSAMEGAMEINSTANCELOADING_D__26_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMJPGPLECG___WAITSAMEGAMEINSTANCELOADING_D__26_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
