#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/RewardItem/RewardItemMarkFlags.h"
#include "unitysdk/RPG/GameCore/ItemRecycleShowType.h"
#include "unitysdk/System/Object.h"
class CEEGMMCFCBG;
class JAMLOIADIDB;
class LABEGKEFBPJ;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }

#define MIFCKEKFHHP_AEGBGKJEHBO_OFFSET UNITYSDK_OFFSET(0xC9942A0)
#define MIFCKEKFHHP_AHNHNBDCOLP_OFFSET UNITYSDK_OFFSET(0xC993AC0)
#define MIFCKEKFHHP_ALAAEMGFODH_OFFSET UNITYSDK_OFFSET(0xC994540)
#define MIFCKEKFHHP_CIBFJGIHIMP_OFFSET UNITYSDK_OFFSET(0xC994690)
#define MIFCKEKFHHP_CTOR_OFFSET UNITYSDK_OFFSET(0xC995150)
#define MIFCKEKFHHP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC995540)
#define MIFCKEKFHHP_EBKGLBAAJFI_OFFSET UNITYSDK_OFFSET(0xC994150)
#define MIFCKEKFHHP_FJDFDINHALL_OFFSET UNITYSDK_OFFSET(0xC993C10)
#define MIFCKEKFHHP_FMHKLHAKMKO_OFFSET UNITYSDK_OFFSET(0xC993820)
#define MIFCKEKFHHP_GET_CLICKCOMMAND_OFFSET UNITYSDK_OFFSET(0xC993970)
#define MIFCKEKFHHP_GET_ISCLAIMED_OFFSET UNITYSDK_OFFSET(0xC993810)
#define MIFCKEKFHHP_HHMDNILOCOL_OFFSET UNITYSDK_OFFSET(0xC994FC0)
#define MIFCKEKFHHP_IHEFFDKFAOA_OFFSET UNITYSDK_OFFSET(0xC993D60)
#define MIFCKEKFHHP_JLOEDGPLFBM_OFFSET UNITYSDK_OFFSET(0xC994E70)
#define MIFCKEKFHHP_JONEOIMNHND_OFFSET UNITYSDK_OFFSET(0xC993EB0)
#define MIFCKEKFHHP_KAODIPGBMNG_OFFSET UNITYSDK_OFFSET(0xC9947E0)
#define MIFCKEKFHHP_KNEHFOEDBKP_OFFSET UNITYSDK_OFFSET(0xC994000)
#define MIFCKEKFHHP_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xC9953F0)
#define MIFCKEKFHHP_MEEOBEGMCLB_OFFSET UNITYSDK_OFFSET(0xC995110)
#define MIFCKEKFHHP_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xC994D20)
#define MIFCKEKFHHP_MMBFCDMGCCO_OFFSET UNITYSDK_OFFSET(0xC994BD0)
#define MIFCKEKFHHP_OKDGEHGKGFE_OFFSET UNITYSDK_OFFSET(0xC9943F0)
#define MIFCKEKFHHP_OODJOHHNMAE_OFFSET UNITYSDK_OFFSET(0xC994A80)
#define MIFCKEKFHHP_PDDKMNLPINH_OFFSET UNITYSDK_OFFSET(0xC994930)

inline static constexpr unsigned int MIFCKEKFHHP_TypeDefinitionIndex = 88009;

	class MIFCKEKFHHP : public ::System::Object
	{
	public:
		::LABEGKEFBPJ* HBKCICMELMM; // 0x10
		::R3::Observable_1<::RPG::Client::RewardItem::RewardItemMarkFlags>* POGKIAPKJLH; // 0x18
		::R3::Observable_1<::System::Boolean>* _IsClaimed_k__BackingField; // 0x20
		::System::Boolean GFAMGLFOMGI; // 0x28
		::System::Void _ctor(::LABEGKEFBPJ* a1, ::R3::Observable_1<::System::Boolean>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::LABEGKEFBPJ*, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_CTOR_OFFSET))(this, a1, a2);
		}

		::R3::Observable_1<::System::Boolean>* get_IsClaimed()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_GET_ISCLAIMED_OFFSET))(this);
		}

		::R3::Observable_1<::JAMLOIADIDB*>* FMHKLHAKMKO()
		{
			return ((::R3::Observable_1<::JAMLOIADIDB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_FMHKLHAKMKO_OFFSET))(this);
		}

		::CEEGMMCFCBG* get_ClickCommand()
		{
			return ((::CEEGMMCFCBG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_GET_CLICKCOMMAND_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* AHNHNBDCOLP()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_AHNHNBDCOLP_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* FJDFDINHALL()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_FJDFDINHALL_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* IHEFFDKFAOA()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_IHEFFDKFAOA_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* JONEOIMNHND()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_JONEOIMNHND_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* KNEHFOEDBKP()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_KNEHFOEDBKP_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* EBKGLBAAJFI()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_EBKGLBAAJFI_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* AEGBGKJEHBO()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_AEGBGKJEHBO_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* OKDGEHGKGFE()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_OKDGEHGKGFE_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* ALAAEMGFODH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_ALAAEMGFODH_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* CIBFJGIHIMP()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_CIBFJGIHIMP_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* KAODIPGBMNG()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_KAODIPGBMNG_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* PDDKMNLPINH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_PDDKMNLPINH_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* OODJOHHNMAE()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_OODJOHHNMAE_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* MMBFCDMGCCO()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_MMBFCDMGCCO_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* MLMGEFIOION()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_MLMGEFIOION_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::GameCore::ItemRecycleShowType>* JLOEDGPLFBM()
		{
			return ((::R3::Observable_1<::RPG::GameCore::ItemRecycleShowType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_JLOEDGPLFBM_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* HHMDNILOCOL()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_HHMDNILOCOL_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::RewardItem::RewardItemMarkFlags>* MEEOBEGMCLB()
		{
			return ((::R3::Observable_1<::RPG::Client::RewardItem::RewardItemMarkFlags>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_MEEOBEGMCLB_OFFSET))(this);
		}

		::System::Void KOHOGMCJHBH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_KOHOGMCJHBH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP_DISPOSE_OFFSET))(this);
		}

	};
