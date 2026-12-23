#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/GameCore/ControlSkillType.h"
#include "unitysdk/RPG/GameCore/SkillButtonAdditionalStatusType.h"
class AKBHEIFJGBI;
class BGIKFIJNAED;
namespace RPG::GameCore { class LevelUIComponent; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FOOEDBDMACD_AODECPINJAO_OFFSET UNITYSDK_OFFSET(0x1732A6E0)
#define FOOEDBDMACD_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1732A9A0)
#define FOOEDBDMACD_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1732AA70)
#define FOOEDBDMACD_CTOR_OFFSET UNITYSDK_OFFSET(0x1732AB10)
#define FOOEDBDMACD_FBIEPHFOCPA_OFFSET UNITYSDK_OFFSET(0x1732A4E0)
#define FOOEDBDMACD_GBBNHGMCEGF_OFFSET UNITYSDK_OFFSET(0x1732A7E0)
#define FOOEDBDMACD_ICILHOMLKPA_OFFSET UNITYSDK_OFFSET(0x1732A440)
#define FOOEDBDMACD_NBPNEMGGFKA_OFFSET UNITYSDK_OFFSET(0x1732A530)
#define FOOEDBDMACD_NNDLCEIAHFA_OFFSET UNITYSDK_OFFSET(0x1732A8C0)
#define FOOEDBDMACD_NOLPLEKECJJ_OFFSET UNITYSDK_OFFSET(0x1732A300)
#define FOOEDBDMACD__INITVARONCE_OFFSET UNITYSDK_OFFSET(0x1732A140)
#define FOOEDBDMACD__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1732A2B0)

inline static constexpr unsigned int FOOEDBDMACD_TypeDefinitionIndex = 75112;

	class FOOEDBDMACD : public ::FMPCODLIOLG
	{
	public:
		::System::Collections::Generic::HashSet_1<::RPG::GameCore::SkillButtonAdditionalStatusType>* ODHMLAMBLCB; // 0x68
		::RPG::GameCore::LevelUIComponent* OMCLLLAHOIP; // 0x70
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::SkillButtonAdditionalStatusType, ::AKBHEIFJGBI*>* FDIGELCHJOM; // 0x78
		::BGIKFIJNAED* KHLOKFOANJC; // 0x80
		::RPG::GameCore::ControlSkillType IGGBDDOGADM; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEDBDMACD_CTOR_OFFSET))(this);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEDBDMACD__INITVARONCE_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEDBDMACD__SETUPVIEW_OFFSET))(this);
		}

		::System::Void ICILHOMLKPA(::RPG::GameCore::ControlSkillType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::ControlSkillType))((::PBYTE)hIl2Cpp + FOOEDBDMACD_ICILHOMLKPA_OFFSET))(this, a1);
		}

		::System::Void FBIEPHFOCPA(::BGIKFIJNAED* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BGIKFIJNAED*))((::PBYTE)hIl2Cpp + FOOEDBDMACD_FBIEPHFOCPA_OFFSET))(this, a1);
		}

		::System::Void NOLPLEKECJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEDBDMACD_NOLPLEKECJJ_OFFSET))(this);
		}

		::System::Void NBPNEMGGFKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEDBDMACD_NBPNEMGGFKA_OFFSET))(this);
		}

		::AKBHEIFJGBI* GBBNHGMCEGF(::RPG::GameCore::SkillButtonAdditionalStatusType a1)
		{
			return ((::AKBHEIFJGBI*(*)(::PVOID, ::RPG::GameCore::SkillButtonAdditionalStatusType))((::PBYTE)hIl2Cpp + FOOEDBDMACD_GBBNHGMCEGF_OFFSET))(this, a1);
		}

		::AKBHEIFJGBI* AODECPINJAO(::RPG::GameCore::SkillButtonAdditionalStatusType a1, ::System::String* a2)
		{
			return ((::AKBHEIFJGBI*(*)(::PVOID, ::RPG::GameCore::SkillButtonAdditionalStatusType, ::System::String*))((::PBYTE)hIl2Cpp + FOOEDBDMACD_AODECPINJAO_OFFSET))(this, a1, a2);
		}

		::System::Void NNDLCEIAHFA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FOOEDBDMACD_NNDLCEIAHFA_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEDBDMACD_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOEDBDMACD_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
