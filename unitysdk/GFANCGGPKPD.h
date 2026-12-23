#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/EraEntityType.h"
#include "unitysdk/RPG/Client/EraVisibleReason.h"
#include "unitysdk/RPG/Client/ReasonBool_1.h"
#include "unitysdk/RPG/Client/TimeSpaceCrisscrossGroupMonoPlugin_TimeSpaceCrisscrossState.h"
#include "unitysdk/RPG/GameCore/EraStateType.h"
#include "unitysdk/RPG/GameCore/GameComponentBase.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/RPG/Client/TriggerEffectCallbackParams.h"
class DEBEAKKOHLN;
namespace RPG::Client { class EraFlipperCommonConfig; }
namespace RPG::Client { class EraFlipperManager; }
namespace RPG::Client { class MonoEffect; }
namespace RPG::Client { class ProxyEffectProp; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class PropComponent; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define GFANCGGPKPD_BEFOREDISPOSE_OFFSET UNITYSDK_OFFSET(0x1746EF20)
#define GFANCGGPKPD_BOCPHJPFJAA_OFFSET UNITYSDK_OFFSET(0x1746FEF0)
#define GFANCGGPKPD_CEPJHGNMKJD_OFFSET UNITYSDK_OFFSET(0x1746F2A0)
#define GFANCGGPKPD_CNBJICANEMC_OFFSET UNITYSDK_OFFSET(0x17470710)
#define GFANCGGPKPD_CTOR_OFFSET UNITYSDK_OFFSET(0x174710D0)
#define GFANCGGPKPD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1746F340)
#define GFANCGGPKPD_EGMLKMJJCMD_OFFSET UNITYSDK_OFFSET(0x17470F20)
#define GFANCGGPKPD_EPOBAPMMBLE_OFFSET UNITYSDK_OFFSET(0x1746E9C0)
#define GFANCGGPKPD_FKBPGNGJAJG_OFFSET UNITYSDK_OFFSET(0x1746FFC0)
#define GFANCGGPKPD_GHHOOCLEENA_OFFSET UNITYSDK_OFFSET(0x1746EED0)
#define GFANCGGPKPD_GHIFMGPKFPF_OFFSET UNITYSDK_OFFSET(0x174703B0)
#define GFANCGGPKPD_HACIMAKAAIL_OFFSET UNITYSDK_OFFSET(0x1746FF40)
#define GFANCGGPKPD_HGGCEIACJAL_OFFSET UNITYSDK_OFFSET(0x17470EC0)
#define GFANCGGPKPD_IPBKLOKFDAI_OFFSET UNITYSDK_OFFSET(0x17471030)
#define GFANCGGPKPD_IPGKMKFKMPB_OFFSET UNITYSDK_OFFSET(0x1746DF60)
#define GFANCGGPKPD_JHCLDJJNJNH_OFFSET UNITYSDK_OFFSET(0x1746FDD0)
#define GFANCGGPKPD_KKJLLGLHEOL_OFFSET UNITYSDK_OFFSET(0x174708C0)
#define GFANCGGPKPD_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x1746DA80)
#define GFANCGGPKPD_MMHKHLMDMGE_OFFSET UNITYSDK_OFFSET(0x17470BE0)
#define GFANCGGPKPD_NBDLMJNCBHB_OFFSET UNITYSDK_OFFSET(0x1746F520)
#define GFANCGGPKPD_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0x1746FE40)
#define GFANCGGPKPD_NLBCIGPNDEN_OFFSET UNITYSDK_OFFSET(0x17471090)
#define GFANCGGPKPD_ONAFTERMODELARTLOAD_OFFSET UNITYSDK_OFFSET(0x1746FA80)
#define GFANCGGPKPD_ONBEFOREMODELARTUNLOAD_OFFSET UNITYSDK_OFFSET(0x1746F870)
#define GFANCGGPKPD_PIJIAKLEJPN_OFFSET UNITYSDK_OFFSET(0x17470F80)
#define GFANCGGPKPD_TICK_OFFSET UNITYSDK_OFFSET(0x1746E9D0)
#define GFANCGGPKPD__BEFOREDISPOSE_B__4_0_OFFSET UNITYSDK_OFFSET(0x17471180)
#define GFANCGGPKPD__INITCOMPONENT_B__0_0_OFFSET UNITYSDK_OFFSET(0x174710E0)
#define GFANCGGPKPD__INITCOMPONENT_B__0_1_OFFSET UNITYSDK_OFFSET(0x17471110)
#define GFANCGGPKPD__INITCOMPONENT_B__0_2_OFFSET UNITYSDK_OFFSET(0x17471150)

inline static constexpr unsigned int GFANCGGPKPD_TypeDefinitionIndex = 76667;

	class GFANCGGPKPD : public ::RPG::GameCore::GameComponentBase
	{
	public:
		::System::String* MBJBPGDIJOE; // 0x18
		::RPG::Client::EraFlipperCommonConfig* IGHAHBNLIJA; // 0x20
		::RPG::GameCore::PropComponent* NKILIBDMOMC; // 0x28
		::RPG::GameCore::GameEntity* MOOADPLGAIH; // 0x30
		::RPG::Client::EraFlipperManager* KLKIMALJKKE; // 0x38
		::DEBEAKKOHLN* OIDAGBPPNBJ; // 0x40
		::System::Boolean EPOBAPFJGBE; // 0x48
		::System::Boolean JBNGIGALLIJ; // 0x49
		::System::Boolean NOMAHDHHAOC; // 0x4A
		::System::Byte _padding0[0x1];
		::System::Nullable_1<::System::Object*> HMNJLMFDCAL; // 0x4C
		::System::UInt32 KOAIMKCDOIM; // 0x54
		::RPG::GameCore::EraStateType BGDKFBODOEO; // 0x58
		::RPG::Client::EraEntityType LLGKKKFKBBC; // 0x5C
		::System::Boolean LJNPFDGIOJA; // 0x60
		::System::Boolean GPPNKACPDEK; // 0x61
		::System::Boolean JNMNBBAJFEG; // 0x62
		::System::Boolean GLOGHGMLHFA; // 0x63
		::System::UInt32 BGJGFPDIBBD; // 0x64
		::RPG::Client::ReasonBool_1<::RPG::Client::EraVisibleReason> EPBLIMCONGG; // 0x68
		// static const ::System::Object OAIHHECNKNF; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFANCGGPKPD_CTOR_OFFSET))(this);
		}

		::System::Void LMCEDCHJKFF(::RPG::GameCore::GameEntity* a1, ::RPG::Client::EraEntityType a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::Client::EraEntityType))((::PBYTE)hIl2Cpp + GFANCGGPKPD_LMCEDCHJKFF_OFFSET))(this, a1, a2);
		}

		::RPG::Client::EraEntityType EPOBAPMMBLE()
		{
			return ((::RPG::Client::EraEntityType(*)(::PVOID))((::PBYTE)hIl2Cpp + GFANCGGPKPD_EPOBAPMMBLE_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GFANCGGPKPD_TICK_OFFSET))(this, a1);
		}

		::System::Void BeforeDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFANCGGPKPD_BEFOREDISPOSE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFANCGGPKPD_DISPOSE_OFFSET))(this);
		}

		::System::Void NBDLMJNCBHB(::RPG::Client::TimeSpaceCrisscrossGroupMonoPlugin_TimeSpaceCrisscrossState a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TimeSpaceCrisscrossGroupMonoPlugin_TimeSpaceCrisscrossState))((::PBYTE)hIl2Cpp + GFANCGGPKPD_NBDLMJNCBHB_OFFSET))(this, a1);
		}

		::System::Void OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + GFANCGGPKPD_ONBEFOREMODELARTUNLOAD_OFFSET))(this, a1);
		}

		::System::Void OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + GFANCGGPKPD_ONAFTERMODELARTLOAD_OFFSET))(this, a1);
		}

		::System::Void JHCLDJJNJNH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GFANCGGPKPD_JHCLDJJNJNH_OFFSET))(this, a1);
		}

		::System::Void NHPDCPKMNAM(::System::Boolean a1, ::RPG::Client::EraVisibleReason a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::RPG::Client::EraVisibleReason))((::PBYTE)hIl2Cpp + GFANCGGPKPD_NHPDCPKMNAM_OFFSET))(this, a1, a2);
		}

		::System::Boolean GHHOOCLEENA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFANCGGPKPD_GHHOOCLEENA_OFFSET))(this);
		}

		::System::Void IPGKMKFKMPB(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GFANCGGPKPD_IPGKMKFKMPB_OFFSET))(this, a1, a2, a3);
		}

		::System::Void FKBPGNGJAJG(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GFANCGGPKPD_FKBPGNGJAJG_OFFSET))(this, a1);
		}

		::System::Void CNBJICANEMC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFANCGGPKPD_CNBJICANEMC_OFFSET))(this);
		}

		::System::Void KKJLLGLHEOL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GFANCGGPKPD_KKJLLGLHEOL_OFFSET))(this, a1);
		}

		::System::Void MMHKHLMDMGE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GFANCGGPKPD_MMHKHLMDMGE_OFFSET))(this, a1);
		}

		::System::Void HGGCEIACJAL(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GFANCGGPKPD_HGGCEIACJAL_OFFSET))(this, a1);
		}

		::System::Void EGMLKMJJCMD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GFANCGGPKPD_EGMLKMJJCMD_OFFSET))(this, a1);
		}

		::System::Void PIJIAKLEJPN(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GFANCGGPKPD_PIJIAKLEJPN_OFFSET))(this, a1);
		}

		::System::Void IPBKLOKFDAI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GFANCGGPKPD_IPBKLOKFDAI_OFFSET))(this, a1);
		}

		::System::UInt32 GHIFMGPKFPF(::System::String* a1, ::System::Action_2<::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams>* a2, ::System::Boolean a3)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::String*, ::System::Action_2<::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GFANCGGPKPD_GHIFMGPKFPF_OFFSET))(this, a1, a2, a3);
		}

		::System::Void CEPJHGNMKJD(::System::UInt32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + GFANCGGPKPD_CEPJHGNMKJD_OFFSET))(this, a1, a2);
		}

		::System::Void NLBCIGPNDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFANCGGPKPD_NLBCIGPNDEN_OFFSET))(this);
		}

		::System::Boolean BOCPHJPFJAA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFANCGGPKPD_BOCPHJPFJAA_OFFSET))(this);
		}

		::System::Void HACIMAKAAIL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GFANCGGPKPD_HACIMAKAAIL_OFFSET))(this, a1);
		}

		::System::Boolean _InitComponent_b__0_0(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GFANCGGPKPD__INITCOMPONENT_B__0_0_OFFSET))(this, a1);
		}

		::System::Boolean _InitComponent_b__0_1(::RPG::Client::ProxyEffectProp* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::ProxyEffectProp*))((::PBYTE)hIl2Cpp + GFANCGGPKPD__INITCOMPONENT_B__0_1_OFFSET))(this, a1);
		}

		::System::Boolean _InitComponent_b__0_2(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GFANCGGPKPD__INITCOMPONENT_B__0_2_OFFSET))(this, a1);
		}

		::System::Boolean _BeforeDispose_b__4_0(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GFANCGGPKPD__BEFOREDISPOSE_B__4_0_OFFSET))(this, a1);
		}

	};
