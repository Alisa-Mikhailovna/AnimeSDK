#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IMOHEHDKGPK.h"
class CFFPEAALCPH;
namespace RPG::GameCore { class SyncAnimWithBgm; }
namespace RPG::GameCore { class SyncAnimWithBgmPhaseConfig; }
namespace System { class Object; }

#define CFFPEAALCPH_INJMPINHGHB_ACCAGEBDLDJ_OFFSET UNITYSDK_OFFSET(0xDFE2E70)
#define CFFPEAALCPH_INJMPINHGHB_BCCCAFLGGPH_OFFSET UNITYSDK_OFFSET(0xDFE2660)
#define CFFPEAALCPH_INJMPINHGHB_BOCNLFAHJKF_OFFSET UNITYSDK_OFFSET(0xDFE2A50)
#define CFFPEAALCPH_INJMPINHGHB_CDNEANMMHCH_OFFSET UNITYSDK_OFFSET(0xDFE3130)
#define CFFPEAALCPH_INJMPINHGHB_CKADGNFLODD_OFFSET UNITYSDK_OFFSET(0xDFE3090)
#define CFFPEAALCPH_INJMPINHGHB_CTOR_OFFSET UNITYSDK_OFFSET(0xDFE2480)
#define CFFPEAALCPH_INJMPINHGHB_DBDGKKGEFHN_OFFSET UNITYSDK_OFFSET(0xDFE2940)
#define CFFPEAALCPH_INJMPINHGHB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDFE2490)
#define CFFPEAALCPH_INJMPINHGHB_DLNNFPKMHLO_OFFSET UNITYSDK_OFFSET(0xDFE2F10)
#define CFFPEAALCPH_INJMPINHGHB_ECFKHEPIHIG_OFFSET UNITYSDK_OFFSET(0xDFE2560)
#define CFFPEAALCPH_INJMPINHGHB_EFEJMKGKCOJ_OFFSET UNITYSDK_OFFSET(0xDFE2510)
#define CFFPEAALCPH_INJMPINHGHB_FEBNANCHFCA_OFFSET UNITYSDK_OFFSET(0xDFE2C80)
#define CFFPEAALCPH_INJMPINHGHB_GET_ANIPARAMVALUE_OFFSET UNITYSDK_OFFSET(0xDFE3170)
#define CFFPEAALCPH_INJMPINHGHB_GET_ANISTATENORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0xDFE3190)
#define CFFPEAALCPH_INJMPINHGHB_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDFE3140)
#define CFFPEAALCPH_INJMPINHGHB_JGILOBFFPEI_OFFSET UNITYSDK_OFFSET(0xDFE2FA0)
#define CFFPEAALCPH_INJMPINHGHB_JOFFOAEEIPM_OFFSET UNITYSDK_OFFSET(0xDFE2890)
#define CFFPEAALCPH_INJMPINHGHB_KCIGLFGLKHK_OFFSET UNITYSDK_OFFSET(0xDFE2B60)
#define CFFPEAALCPH_INJMPINHGHB_OMIFHFELHLN_OFFSET UNITYSDK_OFFSET(0xDFE2D30)
#define CFFPEAALCPH_INJMPINHGHB_ONNOMFDCKNG_OFFSET UNITYSDK_OFFSET(0xDFE3160)
#define CFFPEAALCPH_INJMPINHGHB_PALEJGNLOEF_OFFSET UNITYSDK_OFFSET(0xDFE2830)
#define CFFPEAALCPH_INJMPINHGHB_SET_ANIPARAMVALUE_OFFSET UNITYSDK_OFFSET(0xDFE3180)
#define CFFPEAALCPH_INJMPINHGHB_SET_ANISTATENORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0xDFE31A0)
#define CFFPEAALCPH_INJMPINHGHB_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDFE3150)

inline static constexpr unsigned int CFFPEAALCPH_INJMPINHGHB_TypeDefinitionIndex = 59258;

	class CFFPEAALCPH_INJMPINHGHB : public ::System::Object
	{
	public:
		::RPG::GameCore::SyncAnimWithBgm* _Config_k__BackingField; // 0x10
		::CFFPEAALCPH* OOPIHKDLJPE; // 0x18
		::System::Int32 OHOGFBCFFFN; // 0x20
		::System::Single _AniParamValue_k__BackingField; // 0x24
		::System::Single PINPGKLEBGK; // 0x28
		::System::Single _AniStateNormalizedTime_k__BackingField; // 0x2C
		::System::Boolean NHNALDNCEMB; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 MKPLLIHMFGD; // 0x34
		::System::Void _ctor(::CFFPEAALCPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CFFPEAALCPH*))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_DISPOSE_OFFSET))(this);
		}

		::System::Void ECFKHEPIHIG(::RPG::GameCore::SyncAnimWithBgm* a1, ::IMOHEHDKGPK a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SyncAnimWithBgm*, ::IMOHEHDKGPK))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_ECFKHEPIHIG_OFFSET))(this, a1, a2);
		}

		::System::Void EFEJMKGKCOJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_EFEJMKGKCOJ_OFFSET))(this);
		}

		::System::Boolean KCIGLFGLKHK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_KCIGLFGLKHK_OFFSET))(this);
		}

		::System::Boolean OMIFHFELHLN(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_OMIFHFELHLN_OFFSET))(this, a1);
		}

		::Il2CppArray<::RPG::GameCore::SyncAnimWithBgmPhaseConfig*>* FEBNANCHFCA()
		{
			return ((::Il2CppArray<::RPG::GameCore::SyncAnimWithBgmPhaseConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_FEBNANCHFCA_OFFSET))(this);
		}

		::System::Single PALEJGNLOEF()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_PALEJGNLOEF_OFFSET))(this);
		}

		::System::Boolean DLNNFPKMHLO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_DLNNFPKMHLO_OFFSET))(this);
		}

		::System::Single ACCAGEBDLDJ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_ACCAGEBDLDJ_OFFSET))(this);
		}

		::System::Int32 JOFFOAEEIPM()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_JOFFOAEEIPM_OFFSET))(this);
		}

		::System::Boolean BCCCAFLGGPH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_BCCCAFLGGPH_OFFSET))(this);
		}

		::System::Void DBDGKKGEFHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_DBDGKKGEFHN_OFFSET))(this);
		}

		::System::Void BOCNLFAHJKF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_BOCNLFAHJKF_OFFSET))(this);
		}

		::System::Void JGILOBFFPEI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_JGILOBFFPEI_OFFSET))(this, a1);
		}

		::System::Void CKADGNFLODD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_CKADGNFLODD_OFFSET))(this, a1);
		}

		::RPG::GameCore::SyncAnimWithBgm* get_Config()
		{
			return ((::RPG::GameCore::SyncAnimWithBgm*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_GET_CONFIG_OFFSET))(this);
		}

		::System::Void set_Config(::RPG::GameCore::SyncAnimWithBgm* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SyncAnimWithBgm*))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_SET_CONFIG_OFFSET))(this, a1);
		}

		::System::Boolean CDNEANMMHCH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_CDNEANMMHCH_OFFSET))(this);
		}

		::System::Int32 ONNOMFDCKNG()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_ONNOMFDCKNG_OFFSET))(this);
		}

		::System::Single get_AniParamValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_GET_ANIPARAMVALUE_OFFSET))(this);
		}

		::System::Void set_AniParamValue(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_SET_ANIPARAMVALUE_OFFSET))(this, a1);
		}

		::System::Single get_AniStateNormalizedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_GET_ANISTATENORMALIZEDTIME_OFFSET))(this);
		}

		::System::Void set_AniStateNormalizedTime(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CFFPEAALCPH_INJMPINHGHB_SET_ANISTATENORMALIZEDTIME_OFFSET))(this, a1);
		}

	};
