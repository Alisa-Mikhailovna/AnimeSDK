#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MBLCCFAFPFD_BEHGDHBIDEN;
namespace RPG { template <typename T1, typename T2> class PoolDictionary_2; }
namespace RPG::GameCore { class FiveDimRTPCConfig; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define MBLCCFAFPFD_ALFMHBHCKOF_OFFSET UNITYSDK_OFFSET(0xC8888B0)
#define MBLCCFAFPFD_CMHNGDDPFFB_OFFSET UNITYSDK_OFFSET(0xC888BA0)
#define MBLCCFAFPFD_COBDNLCNDED_OFFSET UNITYSDK_OFFSET(0xC889490)
#define MBLCCFAFPFD_CTOR_OFFSET UNITYSDK_OFFSET(0xC8884E0)
#define MBLCCFAFPFD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC888620)
#define MBLCCFAFPFD_DMEABHILNOD_OFFSET UNITYSDK_OFFSET(0xC888E30)
#define MBLCCFAFPFD_FNOACBMHFKA_OFFSET UNITYSDK_OFFSET(0xC889410)
#define MBLCCFAFPFD_JIFPPKNBGMH_OFFSET UNITYSDK_OFFSET(0xC889590)
#define MBLCCFAFPFD_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC8886A0)
#define MBLCCFAFPFD_KAOPDJDKIMF_OFFSET UNITYSDK_OFFSET(0xC8891A0)
#define MBLCCFAFPFD_MGMDCDBEMNK_OFFSET UNITYSDK_OFFSET(0xC888F10)

inline static constexpr unsigned int MBLCCFAFPFD_TypeDefinitionIndex = 62968;

	class MBLCCFAFPFD : public ::System::Object
	{
	public:
		::RPG::PoolDictionary_2<::System::String*, ::System::Object*>* DFLEJHNNIJL; // 0x10
		::RPG::PoolDictionary_2<::System::String*, ::RPG::GameCore::FiveDimRTPCConfig*>* PBOCHNGLHGK; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLCCFAFPFD_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLCCFAFPFD_DISPOSE_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLCCFAFPFD_JLANKNHFKCN_OFFSET))(this);
		}

		::System::Void CMHNGDDPFFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBLCCFAFPFD_CMHNGDDPFFB_OFFSET))(this);
		}

		::RPG::GameCore::FiveDimRTPCConfig* DMEABHILNOD(::System::String* a1)
		{
			return ((::RPG::GameCore::FiveDimRTPCConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MBLCCFAFPFD_DMEABHILNOD_OFFSET))(this, a1);
		}

		::System::Void MGMDCDBEMNK(::System::String* a1, ::System::Single a2, ::UnityEngine::GameObject* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MBLCCFAFPFD_MGMDCDBEMNK_OFFSET))(this, a1, a2, a3);
		}

		::System::Void KAOPDJDKIMF(::System::String* a1, ::System::Single a2, ::UnityEngine::GameObject* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MBLCCFAFPFD_KAOPDJDKIMF_OFFSET))(this, a1, a2, a3);
		}

		::System::Void ALFMHBHCKOF(::MBLCCFAFPFD_BEHGDHBIDEN* a1, ::RPG::GameCore::FiveDimRTPCConfig* a2, ::System::Single a3, ::UnityEngine::GameObject* a4)
		{
			return ((::System::Void(*)(::PVOID, ::MBLCCFAFPFD_BEHGDHBIDEN*, ::RPG::GameCore::FiveDimRTPCConfig*, ::System::Single, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MBLCCFAFPFD_ALFMHBHCKOF_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void FNOACBMHFKA(::System::String* a1, ::System::Single a2, ::UnityEngine::GameObject* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MBLCCFAFPFD_FNOACBMHFKA_OFFSET))(this, a1, a2, a3);
		}

		::System::Void COBDNLCNDED(::System::String* a1, ::UnityEngine::GameObject* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MBLCCFAFPFD_COBDNLCNDED_OFFSET))(this, a1, a2);
		}

		::System::Void JIFPPKNBGMH(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MBLCCFAFPFD_JIFPPKNBGMH_OFFSET))(this, a1, a2);
		}

	};
