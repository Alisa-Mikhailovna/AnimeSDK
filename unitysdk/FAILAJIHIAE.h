#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class BMFLJKAEIGP;
class FAILAJIHIAE;
class HOGIJPKICBF;
class KOAOAKKCCPK;
class KPEBKEODGAO;
class NGGJFGDIDBE;
class PAJJJAKHEDF;
namespace RPG::Client { class MonoClickOutsideDetect; }
namespace RPG::GameCore { class BattleGridFightTeamTraitData; }
namespace RPG::GameCore { class GridFightManager; }
namespace RPG::UINavigation { class UINavigationZoneManager; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define FAILAJIHIAE_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1706C560)
#define FAILAJIHIAE_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1706C6A0)
#define FAILAJIHIAE_BCDEMCEHMHK_OFFSET UNITYSDK_OFFSET(0x1706B090)
#define FAILAJIHIAE_BDLPFMMILJK_OFFSET UNITYSDK_OFFSET(0x1706AA60)
#define FAILAJIHIAE_CCLHPIFFMCP_OFFSET UNITYSDK_OFFSET(0x1706A7B0)
#define FAILAJIHIAE_CEMLFKJFMPC_OFFSET UNITYSDK_OFFSET(0x1706A800)
#define FAILAJIHIAE_CTOR_OFFSET UNITYSDK_OFFSET(0x1706C7C0)
#define FAILAJIHIAE_DCALICAOPGE_OFFSET UNITYSDK_OFFSET(0x1706BFD0)
#define FAILAJIHIAE_DCFCFEBOBCJ_OFFSET UNITYSDK_OFFSET(0x1706AAB0)
#define FAILAJIHIAE_DIKPMMNBPNC_OFFSET UNITYSDK_OFFSET(0x1706BC40)
#define FAILAJIHIAE_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0x1706A640)
#define FAILAJIHIAE_EJHBFHFCNDF_OFFSET UNITYSDK_OFFSET(0x1706B980)
#define FAILAJIHIAE_GKDOCLMPHJB_OFFSET UNITYSDK_OFFSET(0x1706B4D0)
#define FAILAJIHIAE_HFOKMLIJFDK_OFFSET UNITYSDK_OFFSET(0x1706B350)
#define FAILAJIHIAE_IDEIJDAPMGE_OFFSET UNITYSDK_OFFSET(0x1706C440)
#define FAILAJIHIAE_IGNKKEBEGPJ_OFFSET UNITYSDK_OFFSET(0x1706A850)
#define FAILAJIHIAE_JEOLCPKMIJB_OFFSET UNITYSDK_OFFSET(0x1706A9B0)
#define FAILAJIHIAE_JFDLICPOHKP_OFFSET UNITYSDK_OFFSET(0x1706AB40)
#define FAILAJIHIAE_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0x1706A480)
#define FAILAJIHIAE_NFLGIFEKCFE_OFFSET UNITYSDK_OFFSET(0x1706AD80)
#define FAILAJIHIAE_NFOFGOFHKOO_OFFSET UNITYSDK_OFFSET(0x1706AB90)
#define FAILAJIHIAE_OCCIFHOEJMI_OFFSET UNITYSDK_OFFSET(0x1706A5F0)
#define FAILAJIHIAE_OGAFOLHHABE_OFFSET UNITYSDK_OFFSET(0x1706AD20)
#define FAILAJIHIAE_PAMLMPPKAJO_OFFSET UNITYSDK_OFFSET(0x1706B910)
#define FAILAJIHIAE_PBOKHJKKGPN_OFFSET UNITYSDK_OFFSET(0x1706C340)
#define FAILAJIHIAE_PMCLCDGCNAM_OFFSET UNITYSDK_OFFSET(0x1706A970)
#define FAILAJIHIAE__ONBIND_OFFSET UNITYSDK_OFFSET(0x1706A060)
#define FAILAJIHIAE__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x1706BCA0)
#define FAILAJIHIAE__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x1706BD70)
#define FAILAJIHIAE__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1706BE10)

inline static constexpr unsigned int FAILAJIHIAE_TypeDefinitionIndex = 75582;

	class FAILAJIHIAE : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Animation* KCOAILOHDND; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::String*, ::BMFLJKAEIGP*>* HMHEAKOHNMF; // 0x70
		::UnityEngine::CanvasGroup* MLMFIEKIPHG; // 0x78
		::RPG::UINavigation::UINavigationZoneManager* DJOAIHJIJKL; // 0x80
		::UnityEngine::Transform* FHEMCAFOIKG; // 0x88
		::KOAOAKKCCPK* CDMFHPLLFEC; // 0x90
		::System::Action* IDDFLLPLNDG; // 0x98
		::System::Collections::Generic::Dictionary_2<::System::String*, ::PAJJJAKHEDF*>* PLGJPOCAPPN; // 0xA0
		::RPG::Client::MonoClickOutsideDetect* AAFBCFCMAPI; // 0xA8
		::System::Collections::Generic::Dictionary_2<::System::String*, ::HOGIJPKICBF*>* NAJEKBEDNMK; // 0xB0
		static ::FAILAJIHIAE** StaticGet_FMJPMFEDIJL()
		{
			return (::FAILAJIHIAE**)UnitySDK::FromName("", "FAILAJIHIAE")->GetStaticField(0x1B660);
		}

		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* EFJMLJCGPCJ; // 0x0
		// static const ::System::String* HLKCHICNHJE; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE__ONBIND_OFFSET))(this);
		}

		::System::Void KGJAMKFPOAB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE_KGJAMKFPOAB_OFFSET))(this);
		}

		::System::Void DMKJAJLNEBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE_DMKJAJLNEBK_OFFSET))(this);
		}

		::System::Void CEMLFKJFMPC(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FAILAJIHIAE_CEMLFKJFMPC_OFFSET))(this, a1);
		}

		::UnityEngine::GameObject* IGNKKEBEGPJ()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE_IGNKKEBEGPJ_OFFSET))(this);
		}

		::System::Boolean PMCLCDGCNAM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE_PMCLCDGCNAM_OFFSET))(this);
		}

		::System::Boolean JEOLCPKMIJB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE_JEOLCPKMIJB_OFFSET))(this);
		}

		::System::Boolean BDLPFMMILJK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE_BDLPFMMILJK_OFFSET))(this);
		}

		::System::Boolean DCFCFEBOBCJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE_DCFCFEBOBCJ_OFFSET))(this);
		}

		::System::Void JFDLICPOHKP(::KPEBKEODGAO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KPEBKEODGAO*))((::PBYTE)hIl2Cpp + FAILAJIHIAE_JFDLICPOHKP_OFFSET))(this, a1);
		}

		::System::Void OGAFOLHHABE(::NGGJFGDIDBE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NGGJFGDIDBE*))((::PBYTE)hIl2Cpp + FAILAJIHIAE_OGAFOLHHABE_OFFSET))(this, a1);
		}

		::System::Void NFLGIFEKCFE(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FAILAJIHIAE_NFLGIFEKCFE_OFFSET))(this, a1);
		}

		::System::Void NFOFGOFHKOO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE_NFOFGOFHKOO_OFFSET))(this);
		}

		::System::Void GKDOCLMPHJB(::KPEBKEODGAO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KPEBKEODGAO*))((::PBYTE)hIl2Cpp + FAILAJIHIAE_GKDOCLMPHJB_OFFSET))(this, a1);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE__ONDISPOSE_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + FAILAJIHIAE__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE__SETUPVIEW_OFFSET))(this);
		}

		::System::Void DCALICAOPGE(::RPG::GameCore::BattleGridFightTeamTraitData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BattleGridFightTeamTraitData*))((::PBYTE)hIl2Cpp + FAILAJIHIAE_DCALICAOPGE_OFFSET))(this, a1);
		}

		::System::Boolean PAMLMPPKAJO(::RPG::GameCore::BattleGridFightTeamTraitData* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::BattleGridFightTeamTraitData*))((::PBYTE)hIl2Cpp + FAILAJIHIAE_PAMLMPPKAJO_OFFSET))(this, a1);
		}

		::System::Void EJHBFHFCNDF(::RPG::GameCore::BattleGridFightTeamTraitData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BattleGridFightTeamTraitData*))((::PBYTE)hIl2Cpp + FAILAJIHIAE_EJHBFHFCNDF_OFFSET))(this, a1);
		}

		::System::Void BCDEMCEHMHK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FAILAJIHIAE_BCDEMCEHMHK_OFFSET))(this, a1);
		}

		::System::Void OCCIFHOEJMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE_OCCIFHOEJMI_OFFSET))(this);
		}

		::System::Void CCLHPIFFMCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE_CCLHPIFFMCP_OFFSET))(this);
		}

		::System::Void DIKPMMNBPNC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE_DIKPMMNBPNC_OFFSET))(this);
		}

		::RPG::GameCore::GridFightManager* HFOKMLIJFDK()
		{
			return ((::RPG::GameCore::GridFightManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE_HFOKMLIJFDK_OFFSET))(this);
		}

		::System::Void PBOKHJKKGPN(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FAILAJIHIAE_PBOKHJKKGPN_OFFSET))(this, a1);
		}

		::System::Void IDEIJDAPMGE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FAILAJIHIAE_IDEIJDAPMGE_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAILAJIHIAE_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
