#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/BehaviorBase.h"
namespace RPG::Client { class MonoEmoAnimBlinkLayerController; }

#define JILOCBEEMPO_CCTOR_OFFSET UNITYSDK_OFFSET(0xC107710)
#define JILOCBEEMPO_CTOR_OFFSET UNITYSDK_OFFSET(0xC107700)
#define JILOCBEEMPO_DBLJKDGCCMH_OFFSET UNITYSDK_OFFSET(0xC107650)
#define JILOCBEEMPO_DOPDFNCKDHF_OFFSET UNITYSDK_OFFSET(0xC1070E0)
#define JILOCBEEMPO_FMHEICPJOPK_OFFSET UNITYSDK_OFFSET(0xC107250)
#define JILOCBEEMPO_GAOEGMHJAFL_OFFSET UNITYSDK_OFFSET(0xC106E80)
#define JILOCBEEMPO_GFOKMNFMICG_OFFSET UNITYSDK_OFFSET(0xC106D90)
#define JILOCBEEMPO_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC106FD0)
#define JILOCBEEMPO_ICANIEOKCAN_OFFSET UNITYSDK_OFFSET(0xC1072D0)
#define JILOCBEEMPO_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC107070)
#define JILOCBEEMPO_KCMAGHAEJOO_OFFSET UNITYSDK_OFFSET(0xC107020)
#define JILOCBEEMPO_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xC106E40)
#define JILOCBEEMPO_MOJPIIDGIHM_OFFSET UNITYSDK_OFFSET(0xC107320)
#define JILOCBEEMPO_NPAAEBHLHOM_OFFSET UNITYSDK_OFFSET(0xC107560)
#define JILOCBEEMPO_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xC106D40)

inline static constexpr unsigned int JILOCBEEMPO_TypeDefinitionIndex = 74334;

	class JILOCBEEMPO : public ::RPG::Client::BehaviorBase
	{
	public:
		::System::Single JDAJMHDDIOG; // 0x18
		::System::Single LOMBKKNMJJG; // 0x1C
		::System::Boolean LOHJIHACCEK; // 0x20
		::System::Boolean ANKPCPAFCGI; // 0x21
		::System::Boolean MBHLLHBPDKC; // 0x22
		::System::Boolean DAMFPLLELLC; // 0x23
		static ::System::Single* StaticGet_HHPOJJFDOJP()
		{
			return (::System::Single*)UnitySDK::FromName("", "JILOCBEEMPO")->GetStaticField(0xA70);
		}

		static ::System::Single* StaticGet_NEIHNFABLKM()
		{
			return (::System::Single*)UnitySDK::FromName("", "JILOCBEEMPO")->GetStaticField(0xA74);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JILOCBEEMPO_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JILOCBEEMPO_CCTOR_OFFSET))();
		}

		::System::Void PCNAKDOLCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JILOCBEEMPO_PCNAKDOLCCD_OFFSET))(this);
		}

		::System::Void MFCDKJIHDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JILOCBEEMPO_MFCDKJIHDEH_OFFSET))(this);
		}

		::System::Void GAOEGMHJAFL(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + JILOCBEEMPO_GAOEGMHJAFL_OFFSET))(this, a1, a2);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JILOCBEEMPO_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void DOPDFNCKDHF(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JILOCBEEMPO_DOPDFNCKDHF_OFFSET))(this, a1);
		}

		::System::Void FMHEICPJOPK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JILOCBEEMPO_FMHEICPJOPK_OFFSET))(this, a1);
		}

		::System::Void MOJPIIDGIHM(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JILOCBEEMPO_MOJPIIDGIHM_OFFSET))(this, a1);
		}

		::System::Void DBLJKDGCCMH(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JILOCBEEMPO_DBLJKDGCCMH_OFFSET))(this, a1);
		}

		::System::Void GFOKMNFMICG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JILOCBEEMPO_GFOKMNFMICG_OFFSET))(this);
		}

		::System::Void ICANIEOKCAN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JILOCBEEMPO_ICANIEOKCAN_OFFSET))(this);
		}

		::System::Void KCMAGHAEJOO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JILOCBEEMPO_KCMAGHAEJOO_OFFSET))(this);
		}

		::System::Void NPAAEBHLHOM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JILOCBEEMPO_NPAAEBHLHOM_OFFSET))(this);
		}

		::RPG::Client::MonoEmoAnimBlinkLayerController* HPNDIIPEFLJ()
		{
			return ((::RPG::Client::MonoEmoAnimBlinkLayerController*(*)(::PVOID))((::PBYTE)hIl2Cpp + JILOCBEEMPO_HPNDIIPEFLJ_OFFSET))(this);
		}

	};
