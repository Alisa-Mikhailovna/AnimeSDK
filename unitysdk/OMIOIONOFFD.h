#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
#include "unitysdk/RPG/Client/UISkillIndex.h"
class EFDPILJBFIH;
class KANKEPCJION;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class SkillData; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define OMIOIONOFFD_AFOCNOKBNBH_OFFSET UNITYSDK_OFFSET(0xD02D580)
#define OMIOIONOFFD_AGGMOBNDPDO_OFFSET UNITYSDK_OFFSET(0xD02D620)
#define OMIOIONOFFD_ALACHGEDEKF_OFFSET UNITYSDK_OFFSET(0xD02E400)
#define OMIOIONOFFD_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xD02D3D0)
#define OMIOIONOFFD_CTOR_OFFSET UNITYSDK_OFFSET(0xD02ED70)
#define OMIOIONOFFD_DALIOPHDBIP_OFFSET UNITYSDK_OFFSET(0xD02D7A0)
#define OMIOIONOFFD_DBLJDELIPBL_OFFSET UNITYSDK_OFFSET(0xD02DCB0)
#define OMIOIONOFFD_DFPDIGIDFEH_OFFSET UNITYSDK_OFFSET(0xD02DC00)
#define OMIOIONOFFD_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xD02D150)
#define OMIOIONOFFD_EDFDIAKEGIK_OFFSET UNITYSDK_OFFSET(0xD02E2B0)
#define OMIOIONOFFD_EOGIPEEFJGE_OFFSET UNITYSDK_OFFSET(0xD02DE90)
#define OMIOIONOFFD_GNHIMAJIIPK_OFFSET UNITYSDK_OFFSET(0xD02E030)
#define OMIOIONOFFD_JEBNANBFCGI_OFFSET UNITYSDK_OFFSET(0xD02EA70)
#define OMIOIONOFFD_KKEHEPAOJHD_OFFSET UNITYSDK_OFFSET(0xD02E960)
#define OMIOIONOFFD_KKHOMFOPFJA_OFFSET UNITYSDK_OFFSET(0xD02DDE0)
#define OMIOIONOFFD_LJKADDJPNNP_OFFSET UNITYSDK_OFFSET(0xD02DAA0)
#define OMIOIONOFFD_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xD02D1F0)
#define OMIOIONOFFD_ODGLEFLLDPI_OFFSET UNITYSDK_OFFSET(0xD02EB60)
#define OMIOIONOFFD__ONBIND_OFFSET UNITYSDK_OFFSET(0xD02CEB0)
#define OMIOIONOFFD__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD02D0D0)

inline static constexpr unsigned int OMIOIONOFFD_TypeDefinitionIndex = 75120;

	class OMIOIONOFFD : public ::FMPCODLIOLG
	{
	public:
		::IGKFNIEJGLM PMECLILMEDH; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::String*, ::EFDPILJBFIH*>* IIJHLCMENFP; // 0x70
		::UnityEngine::Transform* AIDIMEHEEMI; // 0x78
		::KANKEPCJION* HPADAGJIHAO; // 0x80
		::UnityEngine::Transform* FHDELHMLMFO; // 0x88
		::UnityEngine::Transform* EPBGHBLAOCO; // 0x90
		::EFDPILJBFIH* EHKGJMGCEOL; // 0x98
		::System::Boolean IDBHEIBEGBA; // 0xA0
		::System::Boolean FHBNNGCEPFD; // 0xA1
		::System::Byte _padding0[0x2];
		::RPG::Client::UISkillIndex FFNBLDFFMCN; // 0xA4
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMIOIONOFFD_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMIOIONOFFD__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + OMIOIONOFFD__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void ECOHEIAHIAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMIOIONOFFD_ECOHEIAHIAO_OFFSET))(this);
		}

		::System::Void NJBDJBHEBAN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OMIOIONOFFD_NJBDJBHEBAN_OFFSET))(this, a1);
		}

		::System::Void BLILDBCEGFH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OMIOIONOFFD_BLILDBCEGFH_OFFSET))(this, a1);
		}

		::System::Void AFOCNOKBNBH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*))((::PBYTE)hIl2Cpp + OMIOIONOFFD_AFOCNOKBNBH_OFFSET))(this, a1, a2);
		}

		::System::Void DALIOPHDBIP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OMIOIONOFFD_DALIOPHDBIP_OFFSET))(this, a1);
		}

		::System::Void LJKADDJPNNP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OMIOIONOFFD_LJKADDJPNNP_OFFSET))(this, a1);
		}

		::System::Void DFPDIGIDFEH(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OMIOIONOFFD_DFPDIGIDFEH_OFFSET))(this, a1);
		}

		::System::Void DBLJDELIPBL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OMIOIONOFFD_DBLJDELIPBL_OFFSET))(this, a1);
		}

		::System::Void KKHOMFOPFJA(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + OMIOIONOFFD_KKHOMFOPFJA_OFFSET))(this, a1);
		}

		::System::Boolean EOGIPEEFJGE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMIOIONOFFD_EOGIPEEFJGE_OFFSET))(this);
		}

		::UnityEngine::RectTransform* GNHIMAJIIPK()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMIOIONOFFD_GNHIMAJIIPK_OFFSET))(this);
		}

		::System::Void EDFDIAKEGIK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OMIOIONOFFD_EDFDIAKEGIK_OFFSET))(this, a1);
		}

		::System::Void AGGMOBNDPDO(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*))((::PBYTE)hIl2Cpp + OMIOIONOFFD_AGGMOBNDPDO_OFFSET))(this, a1, a2);
		}

		::System::Void ALACHGEDEKF(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*))((::PBYTE)hIl2Cpp + OMIOIONOFFD_ALACHGEDEKF_OFFSET))(this, a1, a2);
		}

		::System::Void JEBNANBFCGI(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + OMIOIONOFFD_JEBNANBFCGI_OFFSET))(this, a1);
		}

		::System::Void KKEHEPAOJHD(::RPG::GameCore::SkillData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SkillData*))((::PBYTE)hIl2Cpp + OMIOIONOFFD_KKEHEPAOJHD_OFFSET))(this, a1);
		}

		::System::Boolean ODGLEFLLDPI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMIOIONOFFD_ODGLEFLLDPI_OFFSET))(this);
		}

	};
