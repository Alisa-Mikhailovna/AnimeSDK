#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CFPNIJINMJA;
class CFPNIJINMJA_MJBPDAENAMO;
class ILDNJGBJGPF;
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define CFPNIJINMJA_MJBPDAENAMO__CREATEALL_D__4_CTOR_OFFSET UNITYSDK_OFFSET(0xE001620)
#define CFPNIJINMJA_MJBPDAENAMO__CREATEALL_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xE001650)
#define CFPNIJINMJA_MJBPDAENAMO__CREATEALL_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGEVIEWMODEL__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xE0018A0)
#define CFPNIJINMJA_MJBPDAENAMO__CREATEALL_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGEVIEWMODEL__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE001830)
#define CFPNIJINMJA_MJBPDAENAMO__CREATEALL_D__4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xE001930)
#define CFPNIJINMJA_MJBPDAENAMO__CREATEALL_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE001890)
#define CFPNIJINMJA_MJBPDAENAMO__CREATEALL_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xE001840)
#define CFPNIJINMJA_MJBPDAENAMO__CREATEALL_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE001640)

inline static constexpr unsigned int CFPNIJINMJA_MJBPDAENAMO__CreateAll_d__4_TypeDefinitionIndex = 87063;

	class CFPNIJINMJA_MJBPDAENAMO__CreateAll_d__4 : public ::System::Object
	{
	public:
		::CFPNIJINMJA* __2__current; // 0x10
		::ILDNJGBJGPF* __3__engagement; // 0x18
		::CFPNIJINMJA_MJBPDAENAMO* __4__this; // 0x20
		::ILDNJGBJGPF* engagement; // 0x28
		::System::Int32 _i_5__2; // 0x30
		::System::Boolean __3__isSessionFailed; // 0x34
		::System::Boolean isSessionFailed; // 0x35
		::System::Byte _padding0[0x2];
		::System::Int32 __1__state; // 0x38
		::System::Int32 __l__initialThreadId; // 0x3C
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CFPNIJINMJA_MJBPDAENAMO__CREATEALL_D__4_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNIJINMJA_MJBPDAENAMO__CREATEALL_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNIJINMJA_MJBPDAENAMO__CREATEALL_D__4_MOVENEXT_OFFSET))(this);
		}

		::CFPNIJINMJA* System_Collections_Generic_IEnumerator_RPG_Client_Challenge_Tierce_ChallengeTierceResultStageViewModel__get_Current()
		{
			return ((::CFPNIJINMJA*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNIJINMJA_MJBPDAENAMO__CREATEALL_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGEVIEWMODEL__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNIJINMJA_MJBPDAENAMO__CREATEALL_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNIJINMJA_MJBPDAENAMO__CREATEALL_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::CFPNIJINMJA*>* System_Collections_Generic_IEnumerable_RPG_Client_Challenge_Tierce_ChallengeTierceResultStageViewModel__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::CFPNIJINMJA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNIJINMJA_MJBPDAENAMO__CREATEALL_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGEVIEWMODEL__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNIJINMJA_MJBPDAENAMO__CREATEALL_D__4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

	};
