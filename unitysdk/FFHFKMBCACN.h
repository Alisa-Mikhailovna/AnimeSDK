#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/GameCore/MonsterEnergyBarType.h"
#include "unitysdk/IGKFNIEJGLM.h"
class EIIJNHOOCOM;
class GPMFOHDCMFF;
class HNLOPNDDJNA;
class KCMGAIFFBPL;
namespace RPG::GameCore { class GameEntity; }
namespace System { class Object; }
namespace System { class String; }

#define FFHFKMBCACN_AHMLHFNPFGJ_OFFSET UNITYSDK_OFFSET(0x17183B80)
#define FFHFKMBCACN_AOPNBHGEHKC_OFFSET UNITYSDK_OFFSET(0x17183B00)
#define FFHFKMBCACN_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x171843A0)
#define FFHFKMBCACN_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x171844C0)
#define FFHFKMBCACN_CKAKLDIKNDH_OFFSET UNITYSDK_OFFSET(0x171842E0)
#define FFHFKMBCACN_CLLFOCIDGMP_OFFSET UNITYSDK_OFFSET(0x171840D0)
#define FFHFKMBCACN_CTOR_OFFSET UNITYSDK_OFFSET(0x171845B0)
#define FFHFKMBCACN_EHDAJJMPAPB_OFFSET UNITYSDK_OFFSET(0x171841F0)
#define FFHFKMBCACN_KMBAFKAEANH_OFFSET UNITYSDK_OFFSET(0x17183F50)
#define FFHFKMBCACN_LEHJAPMONNN_OFFSET UNITYSDK_OFFSET(0x17183BF0)
#define FFHFKMBCACN_LEPOBJANNPE_OFFSET UNITYSDK_OFFSET(0x17183FF0)
#define FFHFKMBCACN_MIIHAJHPKAF_OFFSET UNITYSDK_OFFSET(0x17183A00)
#define FFHFKMBCACN_OIOHMAOHHDP_OFFSET UNITYSDK_OFFSET(0x171838A0)
#define FFHFKMBCACN_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0x17183780)
#define FFHFKMBCACN_ONRETURN_OFFSET UNITYSDK_OFFSET(0x17183E80)
#define FFHFKMBCACN__INITVARONCE_OFFSET UNITYSDK_OFFSET(0x17183560)
#define FFHFKMBCACN__ONBIND_OFFSET UNITYSDK_OFFSET(0x17183520)
#define FFHFKMBCACN__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x171836E0)
#define FFHFKMBCACN__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x17183850)

inline static constexpr unsigned int FFHFKMBCACN_TypeDefinitionIndex = 75014;

	class FFHFKMBCACN : public ::FMPCODLIOLG
	{
	public:
		::HNLOPNDDJNA* HNOHDMKFCNK; // 0x68
		::KCMGAIFFBPL* OJEDBKMMLAI; // 0x70
		::GPMFOHDCMFF* HEBFHCBPMFI; // 0x78
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x80
		::System::String* PDBOCADIGHO; // 0x88
		::RPG::GameCore::MonsterEnergyBarType MBCDGGEGPFA; // 0x90
		::System::Boolean GMEOOPGDMFJ; // 0x94
		::System::Boolean HAKHCANCCKK; // 0x95
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFHFKMBCACN_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFHFKMBCACN__ONBIND_OFFSET))(this);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFHFKMBCACN__INITVARONCE_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + FFHFKMBCACN__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + FFHFKMBCACN_ONACQUIRE_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFHFKMBCACN__SETUPVIEW_OFFSET))(this);
		}

		::System::Void MIIHAJHPKAF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFHFKMBCACN_MIIHAJHPKAF_OFFSET))(this);
		}

		::KCMGAIFFBPL* AHMLHFNPFGJ()
		{
			return ((::KCMGAIFFBPL*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFHFKMBCACN_AHMLHFNPFGJ_OFFSET))(this);
		}

		::System::Void OnReturn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFHFKMBCACN_ONRETURN_OFFSET))(this);
		}

		::System::Void KMBAFKAEANH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFHFKMBCACN_KMBAFKAEANH_OFFSET))(this);
		}

		::System::Void LEPOBJANNPE(::EIIJNHOOCOM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EIIJNHOOCOM*))((::PBYTE)hIl2Cpp + FFHFKMBCACN_LEPOBJANNPE_OFFSET))(this, a1);
		}

		::System::Void AOPNBHGEHKC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFHFKMBCACN_AOPNBHGEHKC_OFFSET))(this);
		}

		::System::Void LEHJAPMONNN(::KCMGAIFFBPL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KCMGAIFFBPL*))((::PBYTE)hIl2Cpp + FFHFKMBCACN_LEHJAPMONNN_OFFSET))(this, a1);
		}

		::System::String* CLLFOCIDGMP(::KCMGAIFFBPL* a1)
		{
			return ((::System::String*(*)(::PVOID, ::KCMGAIFFBPL*))((::PBYTE)hIl2Cpp + FFHFKMBCACN_CLLFOCIDGMP_OFFSET))(this, a1);
		}

		::System::Void OIOHMAOHHDP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFHFKMBCACN_OIOHMAOHHDP_OFFSET))(this);
		}

		::System::Void EHDAJJMPAPB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FFHFKMBCACN_EHDAJJMPAPB_OFFSET))(this, a1);
		}

		::System::Void CKAKLDIKNDH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FFHFKMBCACN_CKAKLDIKNDH_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFHFKMBCACN_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFHFKMBCACN_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
