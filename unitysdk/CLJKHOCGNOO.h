#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLJKHOCGNOO_FadeInOutState.h"
#include "unitysdk/RPG/GameCore/TimeRewindState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/TriggerEffectCallbackParams.h"
class DBMDNNBIOAI;
namespace RPG::Client { class MonoEffect; }
namespace RPG::Client { class MonoEffectPluginTimeRewind; }
namespace RPG::GameCore { class EffectConfig; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TimeRewindEffConfig; }
namespace System { class String; }

#define CLJKHOCGNOO_AJKLODBHJNC_OFFSET UNITYSDK_OFFSET(0xED5E990)
#define CLJKHOCGNOO_CLEAR_OFFSET UNITYSDK_OFFSET(0xED5F0D0)
#define CLJKHOCGNOO_CTOR_OFFSET UNITYSDK_OFFSET(0xED5FA50)
#define CLJKHOCGNOO_DJDEGKPNBAK_OFFSET UNITYSDK_OFFSET(0xED5EE50)
#define CLJKHOCGNOO_ENJMMHDCAPH_OFFSET UNITYSDK_OFFSET(0xED5F5A0)
#define CLJKHOCGNOO_HDOFEPFEOEB_OFFSET UNITYSDK_OFFSET(0xED5F040)
#define CLJKHOCGNOO_IDECLIPOEJJ_OFFSET UNITYSDK_OFFSET(0xED5E8E0)
#define CLJKHOCGNOO_IHKPOLCCPPL_OFFSET UNITYSDK_OFFSET(0xED5EBD0)
#define CLJKHOCGNOO_IJEPAJIMDPA_OFFSET UNITYSDK_OFFSET(0xED5F160)
#define CLJKHOCGNOO_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xED5F090)
#define CLJKHOCGNOO_KHNIAMEPLDC_OFFSET UNITYSDK_OFFSET(0xED5EDC0)
#define CLJKHOCGNOO_MNKMIOIJPCH_OFFSET UNITYSDK_OFFSET(0xED5EA90)
#define CLJKHOCGNOO_MONODNDCLJI_OFFSET UNITYSDK_OFFSET(0xED5EB20)
#define CLJKHOCGNOO_NBPJBGADELL_OFFSET UNITYSDK_OFFSET(0xED5F780)
#define CLJKHOCGNOO_NEADOLCLNOP_OFFSET UNITYSDK_OFFSET(0xED5F8F0)
#define CLJKHOCGNOO_NEJDALLPIMG_OFFSET UNITYSDK_OFFSET(0xED5FA40)
#define CLJKHOCGNOO_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xED5E9E0)
#define CLJKHOCGNOO_PGJFLEDHEAD_OFFSET UNITYSDK_OFFSET(0xED5F860)

inline static constexpr unsigned int CLJKHOCGNOO_TypeDefinitionIndex = 63341;

	class CLJKHOCGNOO : public ::System::Object
	{
	public:
		::RPG::GameCore::TimeRewindEffConfig* ICJLGDHCHDC; // 0x10
		::RPG::Client::MonoEffect* HJBEGIDAMBP; // 0x18
		::RPG::Client::MonoEffectPluginTimeRewind* ELCCBFJHDDK; // 0x20
		::RPG::GameCore::EffectConfig* JPDPMEIKJKG; // 0x28
		::DBMDNNBIOAI* CDAECNCKMJO; // 0x30
		::System::String* CBGBLLLCCOH; // 0x38
		::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x40
		::System::Single CNDJDPHMHNK; // 0x48
		::System::Int32 ILKCHEDFFGE; // 0x4C
		::System::Single HBDJCFFDGDD; // 0x50
		::RPG::GameCore::TimeRewindState PPNPFHEGGCI; // 0x54
		::CLJKHOCGNOO_FadeInOutState JBGFIMKKNFP; // 0x58
		::System::Single KBDPMBDJIOF; // 0x5C
		::System::Boolean MCAPIAKDMAA; // 0x60
		::System::Boolean BAPANJOFDFA; // 0x61
		::System::Boolean LLMLOGNFFCD; // 0x62
		::System::Boolean ADDOOLCIPFD; // 0x63
		::System::Boolean PFJBJLBHCFH; // 0x64
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_CTOR_OFFSET))(this);
		}

		::System::Void IDECLIPOEJJ(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TimeRewindEffConfig* a2, ::System::Single a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TimeRewindEffConfig*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_IDECLIPOEJJ_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void AJKLODBHJNC(::RPG::GameCore::TimeRewindState a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TimeRewindState))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_AJKLODBHJNC_OFFSET))(this, a1);
		}

		::System::Void OHMHJFANEIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_OHMHJFANEIF_OFFSET))(this);
		}

		::System::Void MONODNDCLJI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_MONODNDCLJI_OFFSET))(this);
		}

		::System::Void IHKPOLCCPPL(::System::Single a1, ::RPG::GameCore::TimeRewindState a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::RPG::GameCore::TimeRewindState))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_IHKPOLCCPPL_OFFSET))(this, a1, a2);
		}

		::System::Single HDOFEPFEOEB()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_HDOFEPFEOEB_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_JLANKNHFKCN_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_CLEAR_OFFSET))(this);
		}

		::System::Void KHNIAMEPLDC(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_KHNIAMEPLDC_OFFSET))(this, a1);
		}

		::System::Void DJDEGKPNBAK(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_DJDEGKPNBAK_OFFSET))(this, a1);
		}

		::System::Void NBPJBGADELL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_NBPJBGADELL_OFFSET))(this);
		}

		::System::Void PGJFLEDHEAD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_PGJFLEDHEAD_OFFSET))(this);
		}

		::System::Void IJEPAJIMDPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_IJEPAJIMDPA_OFFSET))(this);
		}

		::System::Void NEADOLCLNOP(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_NEADOLCLNOP_OFFSET))(this, a1, a2);
		}

		::System::Void ENJMMHDCAPH(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_ENJMMHDCAPH_OFFSET))(this, a1, a2);
		}

		::System::Void MNKMIOIJPCH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_MNKMIOIJPCH_OFFSET))(this, a1);
		}

		::System::Single NEJDALLPIMG()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJKHOCGNOO_NEJDALLPIMG_OFFSET))(this);
		}

	};
