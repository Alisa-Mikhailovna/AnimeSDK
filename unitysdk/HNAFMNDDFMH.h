#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/BehaviorBase.h"
namespace RPG::Client { class EffectAudioItem; }
namespace RPG::Client { class MonoEffectPluginAudio; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MonoBehaviour; }

#define HNAFMNDDFMH_BKOPFDBMKEP_OFFSET UNITYSDK_OFFSET(0x17869D80)
#define HNAFMNDDFMH_COBDNLCNDED_OFFSET UNITYSDK_OFFSET(0x17869B10)
#define HNAFMNDDFMH_CTOR_OFFSET UNITYSDK_OFFSET(0x1786A310)
#define HNAFMNDDFMH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17868F70)
#define HNAFMNDDFMH_EBNLMBENHLB_OFFSET UNITYSDK_OFFSET(0x178697F0)
#define HNAFMNDDFMH_EPODAGHCEKF_OFFSET UNITYSDK_OFFSET(0x1786A0E0)
#define HNAFMNDDFMH_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x17868F20)
#define HNAFMNDDFMH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17868FE0)
#define HNAFMNDDFMH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17868DE0)
#define HNAFMNDDFMH_LAJGPANFAHN_OFFSET UNITYSDK_OFFSET(0x17869C70)
#define HNAFMNDDFMH_MBBGMGIMMBP_OFFSET UNITYSDK_OFFSET(0x17869320)
#define HNAFMNDDFMH_NDGINHEPJOJ_OFFSET UNITYSDK_OFFSET(0x17869970)
#define HNAFMNDDFMH_OBLOGLDHPKM_OFFSET UNITYSDK_OFFSET(0x1786A1F0)

inline static constexpr unsigned int HNAFMNDDFMH_TypeDefinitionIndex = 73029;

	class HNAFMNDDFMH : public ::RPG::Client::BehaviorBase
	{
	public:
		::System::Collections::Generic::List_1<::RPG::Client::EffectAudioItem*>* HLMNPOPCCAG; // 0x18
		::UnityEngine::GameObject* EAFMEEFNGMM; // 0x20
		::System::Single PGMIOKKLHIE; // 0x28
		::System::Single ONGBOJDIPNL; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAFMNDDFMH_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MonoBehaviour*))((::PBYTE)hIl2Cpp + HNAFMNDDFMH_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAFMNDDFMH_DISPOSE_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HNAFMNDDFMH_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void LAJGPANFAHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAFMNDDFMH_LAJGPANFAHN_OFFSET))(this);
		}

		::System::Void BKOPFDBMKEP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAFMNDDFMH_BKOPFDBMKEP_OFFSET))(this);
		}

		::System::Void EPODAGHCEKF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAFMNDDFMH_EPODAGHCEKF_OFFSET))(this);
		}

		::System::Void MBBGMGIMMBP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAFMNDDFMH_MBBGMGIMMBP_OFFSET))(this);
		}

		::System::Void NDGINHEPJOJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAFMNDDFMH_NDGINHEPJOJ_OFFSET))(this);
		}

		::System::Void COBDNLCNDED(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HNAFMNDDFMH_COBDNLCNDED_OFFSET))(this, a1);
		}

		::System::Void EBNLMBENHLB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAFMNDDFMH_EBNLMBENHLB_OFFSET))(this);
		}

		::System::Void OBLOGLDHPKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAFMNDDFMH_OBLOGLDHPKM_OFFSET))(this);
		}

		::RPG::Client::MonoEffectPluginAudio* HPNDIIPEFLJ()
		{
			return ((::RPG::Client::MonoEffectPluginAudio*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAFMNDDFMH_HPNDIIPEFLJ_OFFSET))(this);
		}

	};
