#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class DJMGAAHIMOJ;
class HDPEJIGDNJB;
class KANKEPCJION;
class KANKEPCJION_KLMDOCECNMC;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class SkillData; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define PGNGFJMEPMM_AFEGBCIKDOP_OFFSET UNITYSDK_OFFSET(0xD368680)
#define PGNGFJMEPMM_AFOCNOKBNBH_OFFSET UNITYSDK_OFFSET(0xD368AF0)
#define PGNGFJMEPMM_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xD368A70)
#define PGNGFJMEPMM_CTOR_OFFSET UNITYSDK_OFFSET(0xD369150)
#define PGNGFJMEPMM_DALIOPHDBIP_OFFSET UNITYSDK_OFFSET(0xD368E10)
#define PGNGFJMEPMM_DBLJDELIPBL_OFFSET UNITYSDK_OFFSET(0xD368F40)
#define PGNGFJMEPMM_DFPDIGIDFEH_OFFSET UNITYSDK_OFFSET(0xD368EF0)
#define PGNGFJMEPMM_EOGIPEEFJGE_OFFSET UNITYSDK_OFFSET(0xD3689F0)
#define PGNGFJMEPMM_FJECPPOEOKN_OFFSET UNITYSDK_OFFSET(0xD368C70)
#define PGNGFJMEPMM_GCNPCJDEPLM_OFFSET UNITYSDK_OFFSET(0xD369060)
#define PGNGFJMEPMM_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xD369110)
#define PGNGFJMEPMM_GNHIMAJIIPK_OFFSET UNITYSDK_OFFSET(0xD368FE0)
#define PGNGFJMEPMM_KKHOMFOPFJA_OFFSET UNITYSDK_OFFSET(0xD368F90)
#define PGNGFJMEPMM_LGLEJDOALHN_OFFSET UNITYSDK_OFFSET(0xD3690B0)
#define PGNGFJMEPMM_LJKADDJPNNP_OFFSET UNITYSDK_OFFSET(0xD368E90)
#define PGNGFJMEPMM_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xD368870)
#define PGNGFJMEPMM_ODGLEFLLDPI_OFFSET UNITYSDK_OFFSET(0xD3687B0)
#define PGNGFJMEPMM__ONBIND_OFFSET UNITYSDK_OFFSET(0xD368340)
#define PGNGFJMEPMM__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD368550)
#define PGNGFJMEPMM__ONTICK_OFFSET UNITYSDK_OFFSET(0xD3686F0)
#define PGNGFJMEPMM__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD3685F0)

inline static constexpr unsigned int PGNGFJMEPMM_TypeDefinitionIndex = 75220;

	class PGNGFJMEPMM : public ::FMPCODLIOLG
	{
	public:
		::System::String* COHDKGNDEGD; // 0x68
		::UnityEngine::Transform* OMOFMPJILOC; // 0x70
		::System::Action_1<::System::Boolean>* KJPAPFJKEFK; // 0x78
		::KANKEPCJION* HPADAGJIHAO; // 0x80
		::UnityEngine::Transform* AIOHOMBNLLE; // 0x88
		::KANKEPCJION_KLMDOCECNMC* PMECLILMEDH; // 0x90
		::HDPEJIGDNJB* PNPNGCLCCNP; // 0x98
		::UnityEngine::UI::Image* AJKPFICIIIP; // 0xA0
		::System::Boolean NEHNFKDCHLE; // 0xA8
		::System::Boolean NMHBPOIKIEN; // 0xA9
		// static const ::System::String* BNILBNMAPKB; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGFJMEPMM_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGFJMEPMM__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + PGNGFJMEPMM__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGFJMEPMM__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PGNGFJMEPMM__ONTICK_OFFSET))(this, a1);
		}

		::System::Boolean ODGLEFLLDPI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGFJMEPMM_ODGLEFLLDPI_OFFSET))(this);
		}

		::System::Void NJBDJBHEBAN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PGNGFJMEPMM_NJBDJBHEBAN_OFFSET))(this, a1);
		}

		::System::Void BLILDBCEGFH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PGNGFJMEPMM_BLILDBCEGFH_OFFSET))(this, a1);
		}

		::System::Void AFOCNOKBNBH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*))((::PBYTE)hIl2Cpp + PGNGFJMEPMM_AFOCNOKBNBH_OFFSET))(this, a1, a2);
		}

		::System::Void DALIOPHDBIP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PGNGFJMEPMM_DALIOPHDBIP_OFFSET))(this, a1);
		}

		::System::Void LJKADDJPNNP(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PGNGFJMEPMM_LJKADDJPNNP_OFFSET))(this, a1);
		}

		::System::Void DFPDIGIDFEH(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PGNGFJMEPMM_DFPDIGIDFEH_OFFSET))(this, a1);
		}

		::System::Void DBLJDELIPBL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PGNGFJMEPMM_DBLJDELIPBL_OFFSET))(this, a1);
		}

		::System::Void KKHOMFOPFJA(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + PGNGFJMEPMM_KKHOMFOPFJA_OFFSET))(this, a1);
		}

		::System::Boolean EOGIPEEFJGE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGFJMEPMM_EOGIPEEFJGE_OFFSET))(this);
		}

		::UnityEngine::RectTransform* GNHIMAJIIPK()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGFJMEPMM_GNHIMAJIIPK_OFFSET))(this);
		}

		::System::Void GCNPCJDEPLM(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + PGNGFJMEPMM_GCNPCJDEPLM_OFFSET))(this, a1);
		}

		::System::Void FJECPPOEOKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGFJMEPMM_FJECPPOEOKN_OFFSET))(this);
		}

		::System::Void AFEGBCIKDOP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGFJMEPMM_AFEGBCIKDOP_OFFSET))(this);
		}

		::DJMGAAHIMOJ* LGLEJDOALHN()
		{
			return ((::DJMGAAHIMOJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGFJMEPMM_LGLEJDOALHN_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNGFJMEPMM_GET_HASTICK_OFFSET))(this);
		}

	};
