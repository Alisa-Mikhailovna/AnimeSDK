#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class KANKEPCJION;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class SkillData; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class RectTransform; }

#define BHFAHPEJDHF_AFOCNOKBNBH_OFFSET UNITYSDK_OFFSET(0xC240E80)
#define BHFAHPEJDHF_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xC240E00)
#define BHFAHPEJDHF_CTOR_OFFSET UNITYSDK_OFFSET(0xC241330)
#define BHFAHPEJDHF_DALIOPHDBIP_OFFSET UNITYSDK_OFFSET(0xC240EF0)
#define BHFAHPEJDHF_DBLJDELIPBL_OFFSET UNITYSDK_OFFSET(0xC241100)
#define BHFAHPEJDHF_DEFELLEJNAD_OFFSET UNITYSDK_OFFSET(0xC240FD0)
#define BHFAHPEJDHF_DFPDIGIDFEH_OFFSET UNITYSDK_OFFSET(0xC2410A0)
#define BHFAHPEJDHF_EOGIPEEFJGE_OFFSET UNITYSDK_OFFSET(0xC2411F0)
#define BHFAHPEJDHF_GNHIMAJIIPK_OFFSET UNITYSDK_OFFSET(0xC241260)
#define BHFAHPEJDHF_KKHOMFOPFJA_OFFSET UNITYSDK_OFFSET(0xC241190)
#define BHFAHPEJDHF_LJKADDJPNNP_OFFSET UNITYSDK_OFFSET(0xC240F60)
#define BHFAHPEJDHF_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xC240C60)
#define BHFAHPEJDHF_ODGLEFLLDPI_OFFSET UNITYSDK_OFFSET(0xC240BA0)
#define BHFAHPEJDHF_PPBJHBHMFLN_OFFSET UNITYSDK_OFFSET(0xC2412D0)
#define BHFAHPEJDHF__ONBIND_OFFSET UNITYSDK_OFFSET(0xC240A50)
#define BHFAHPEJDHF__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC240B50)

inline static constexpr unsigned int BHFAHPEJDHF_TypeDefinitionIndex = 75209;

	class BHFAHPEJDHF : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Animator* APPGGMLEPLN; // 0x68
		::IGKFNIEJGLM PMECLILMEDH; // 0x70
		::KANKEPCJION* HPADAGJIHAO; // 0x78
		::UnityEngine::Animation* BFOLCJLBECL; // 0x80
		// static const ::System::String* GGOHHHPLNEK; // 0x0
		// static const ::System::String* CALMIPOMOKI; // 0x0
		// static const ::System::String* ELNCAFMAKIF; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHFAHPEJDHF_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHFAHPEJDHF__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + BHFAHPEJDHF__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Boolean ODGLEFLLDPI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BHFAHPEJDHF_ODGLEFLLDPI_OFFSET))(this);
		}

		::System::Void NJBDJBHEBAN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BHFAHPEJDHF_NJBDJBHEBAN_OFFSET))(this, a1);
		}

		::System::Void BLILDBCEGFH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BHFAHPEJDHF_BLILDBCEGFH_OFFSET))(this, a1);
		}

		::System::Void AFOCNOKBNBH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*))((::PBYTE)hIl2Cpp + BHFAHPEJDHF_AFOCNOKBNBH_OFFSET))(this, a1, a2);
		}

		::System::Void DALIOPHDBIP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BHFAHPEJDHF_DALIOPHDBIP_OFFSET))(this, a1);
		}

		::System::Void LJKADDJPNNP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BHFAHPEJDHF_LJKADDJPNNP_OFFSET))(this, a1);
		}

		::System::Void DFPDIGIDFEH(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BHFAHPEJDHF_DFPDIGIDFEH_OFFSET))(this, a1);
		}

		::System::Void DBLJDELIPBL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BHFAHPEJDHF_DBLJDELIPBL_OFFSET))(this, a1);
		}

		::System::Void KKHOMFOPFJA(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + BHFAHPEJDHF_KKHOMFOPFJA_OFFSET))(this, a1);
		}

		::System::Boolean EOGIPEEFJGE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BHFAHPEJDHF_EOGIPEEFJGE_OFFSET))(this);
		}

		::UnityEngine::RectTransform* GNHIMAJIIPK()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHFAHPEJDHF_GNHIMAJIIPK_OFFSET))(this);
		}

		::System::Void PPBJHBHMFLN(::UnityEngine::Animation* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*))((::PBYTE)hIl2Cpp + BHFAHPEJDHF_PPBJHBHMFLN_OFFSET))(this, a1);
		}

		::System::Void DEFELLEJNAD(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BHFAHPEJDHF_DEFELLEJNAD_OFFSET))(this, a1);
		}

	};
