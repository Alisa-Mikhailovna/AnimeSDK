#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/GameCore/SkillType.h"
#include "unitysdk/IGKFNIEJGLM.h"
class BNPCGCMCEOH;
class EIDGANKEKNL;
class HNLOPNDDJNA;
namespace RPG::Client { class BattleAlertParam; }
namespace RPG::Client { class PrefabLoadMeta; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class SkillData; }
namespace System { class Object; }

#define MHOEIMBHDGK_AJCEKLOAHDH_OFFSET UNITYSDK_OFFSET(0xC9873A0)
#define MHOEIMBHDGK_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC987CC0)
#define MHOEIMBHDGK_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC987D90)
#define MHOEIMBHDGK_BFBNIOPBGPJ_OFFSET UNITYSDK_OFFSET(0xC987BE0)
#define MHOEIMBHDGK_CDOMMLLDGHF_OFFSET UNITYSDK_OFFSET(0xC987820)
#define MHOEIMBHDGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC987E30)
#define MHOEIMBHDGK_HPDGNMKIODD_1_OFFSET UNITYSDK_OFFSET(0xC987A50)
#define MHOEIMBHDGK_HPDGNMKIODD_OFFSET UNITYSDK_OFFSET(0xC987900)
#define MHOEIMBHDGK_LJKADDJPNNP_OFFSET UNITYSDK_OFFSET(0xC9876B0)
#define MHOEIMBHDGK_PLIFMKMPOAH_OFFSET UNITYSDK_OFFSET(0xC987B00)
#define MHOEIMBHDGK_PMIOPEECIEL_OFFSET UNITYSDK_OFFSET(0xC987B50)
#define MHOEIMBHDGK__INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC9870D0)
#define MHOEIMBHDGK__ONBIND_OFFSET UNITYSDK_OFFSET(0xC9872A0)
#define MHOEIMBHDGK__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC987240)
#define MHOEIMBHDGK__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC987350)

inline static constexpr unsigned int MHOEIMBHDGK_TypeDefinitionIndex = 75117;

	class MHOEIMBHDGK : public ::FMPCODLIOLG
	{
	public:
		::HNLOPNDDJNA* HNOHDMKFCNK; // 0x68
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
		::EIDGANKEKNL* EKLJLGGAOLA; // 0x78
		::RPG::Client::PrefabLoadMeta* NGJEPNGFDKL; // 0x80
		::System::Boolean LCEOBHDEKIC; // 0x88
		::System::Boolean FHBNNGCEPFD; // 0x89
		::System::Boolean NHFNIKJPEJM; // 0x8A
		::System::Byte _padding0[0x1];
		::RPG::GameCore::SkillType EJKCNMGEKBG; // 0x8C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOEIMBHDGK_CTOR_OFFSET))(this);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOEIMBHDGK__INITVARONCE_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + MHOEIMBHDGK__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOEIMBHDGK__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOEIMBHDGK__SETUPVIEW_OFFSET))(this);
		}

		::System::Void LJKADDJPNNP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MHOEIMBHDGK_LJKADDJPNNP_OFFSET))(this, a1);
		}

		::System::Void HPDGNMKIODD(::RPG::GameCore::SkillData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SkillData*))((::PBYTE)hIl2Cpp + MHOEIMBHDGK_HPDGNMKIODD_OFFSET))(this, a1);
		}

		::System::Void HPDGNMKIODD_1(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillType a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillType, ::System::Boolean))((::PBYTE)hIl2Cpp + MHOEIMBHDGK_HPDGNMKIODD_1_OFFSET))(this, a1, a2, a3);
		}

		::System::Void PLIFMKMPOAH(::RPG::Client::BattleAlertParam* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::BattleAlertParam*))((::PBYTE)hIl2Cpp + MHOEIMBHDGK_PLIFMKMPOAH_OFFSET))(this, a1);
		}

		::System::Void CDOMMLLDGHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOEIMBHDGK_CDOMMLLDGHF_OFFSET))(this);
		}

		::System::Void AJCEKLOAHDH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOEIMBHDGK_AJCEKLOAHDH_OFFSET))(this);
		}

		::BNPCGCMCEOH* PMIOPEECIEL()
		{
			return ((::BNPCGCMCEOH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOEIMBHDGK_PMIOPEECIEL_OFFSET))(this);
		}

		::System::Void BFBNIOPBGPJ(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MHOEIMBHDGK_BFBNIOPBGPJ_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOEIMBHDGK_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHOEIMBHDGK_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
