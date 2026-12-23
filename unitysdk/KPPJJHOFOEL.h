#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class BEHJIPINJGI;
class JDJIDCGFMNA;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace R3 { template <typename T> class Subject_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KPPJJHOFOEL_BJEOGJIALID_OFFSET UNITYSDK_OFFSET(0xC599B40)
#define KPPJJHOFOEL_BKGJMFBKGNM_OFFSET UNITYSDK_OFFSET(0xC59A290)
#define KPPJJHOFOEL_BLFODCNMDAN_OFFSET UNITYSDK_OFFSET(0xC599950)
#define KPPJJHOFOEL_CFKFHMLAEND_OFFSET UNITYSDK_OFFSET(0xC599640)
#define KPPJJHOFOEL_CTOR_OFFSET UNITYSDK_OFFSET(0xC598910)
#define KPPJJHOFOEL_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xC598950)
#define KPPJJHOFOEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5998D0)
#define KPPJJHOFOEL_EAADBFJFFBC_OFFSET UNITYSDK_OFFSET(0xC599BC0)
#define KPPJJHOFOEL_EJICLALHEOB_OFFSET UNITYSDK_OFFSET(0xC5993B0)
#define KPPJJHOFOEL_FCFFLGDOHDP_OFFSET UNITYSDK_OFFSET(0xC59A440)
#define KPPJJHOFOEL_GAFMJCGEPHA_OFFSET UNITYSDK_OFFSET(0xC598FC0)
#define KPPJJHOFOEL_GET_AVATARCONFIGS_OFFSET UNITYSDK_OFFSET(0xC5987D0)
#define KPPJJHOFOEL_GET_CURRENTAVATARCONFIG_OFFSET UNITYSDK_OFFSET(0xC5988B0)
#define KPPJJHOFOEL_GET_CURRENTMIRACLESLOTIDS_OFFSET UNITYSDK_OFFSET(0xC5988F0)
#define KPPJJHOFOEL_GET_CURRENTSKILLSLOTIDS_OFFSET UNITYSDK_OFFSET(0xC5988D0)
#define KPPJJHOFOEL_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC5987C0)
#define KPPJJHOFOEL_KFLKNPKOOHK_OFFSET UNITYSDK_OFFSET(0xC5999B0)
#define KPPJJHOFOEL_LDBJGONNENF_OFFSET UNITYSDK_OFFSET(0xC599C40)
#define KPPJJHOFOEL_LMNAJMNPNDI_OFFSET UNITYSDK_OFFSET(0xC599EA0)
#define KPPJJHOFOEL_MBGLOAENFKL_OFFSET UNITYSDK_OFFSET(0xC59A350)
#define KPPJJHOFOEL_MHPPMDMABOO_OFFSET UNITYSDK_OFFSET(0xC599A80)
#define KPPJJHOFOEL_NFNLOCLHNOA_OFFSET UNITYSDK_OFFSET(0xC599AE0)
#define KPPJJHOFOEL_NNBKFCNEGOL_OFFSET UNITYSDK_OFFSET(0xC5987E0)
#define KPPJJHOFOEL_SET_CURRENTAVATARCONFIG_OFFSET UNITYSDK_OFFSET(0xC5988C0)
#define KPPJJHOFOEL_SET_CURRENTMIRACLESLOTIDS_OFFSET UNITYSDK_OFFSET(0xC598900)
#define KPPJJHOFOEL_SET_CURRENTSKILLSLOTIDS_OFFSET UNITYSDK_OFFSET(0xC5988E0)
#define KPPJJHOFOEL___INIT_B__26_1_OFFSET UNITYSDK_OFFSET(0xC59A4E0)

inline static constexpr unsigned int KPPJJHOFOEL_TypeDefinitionIndex = 85977;

	class KPPJJHOFOEL : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::BEHJIPINJGI*>* DFEAGJICCPE; // 0x10
		::R3::Subject_1<::R3::Unit>* OMPJIHNBHCJ; // 0x18
		::R3::Observable_1<::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*>* _CurrentMiracleSlotIDs_k__BackingField; // 0x20
		::R3::Observable_1<::JDJIDCGFMNA*>* _CurrentAvatarConfig_k__BackingField; // 0x28
		::R3::ReactiveProperty_1<::System::UInt32>* EHPINGMPPIB; // 0x30
		::R3::Observable_1<::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*>* _CurrentSkillSlotIDs_k__BackingField; // 0x38
		::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>* _AvatarConfigs_k__BackingField; // 0x40
		::System::Boolean GFAMGLFOMGI; // 0x48
		::System::Byte _padding0[0x3];
		::System::UInt32 _LevelID_k__BackingField; // 0x4C
		::System::Void _ctor(::System::UInt32 a1, ::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_GET_LEVELID_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>* get_AvatarConfigs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::JDJIDCGFMNA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_GET_AVATARCONFIGS_OFFSET))(this);
		}

		::System::UInt32 NNBKFCNEGOL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_NNBKFCNEGOL_OFFSET))(this);
		}

		::R3::Observable_1<::JDJIDCGFMNA*>* get_CurrentAvatarConfig()
		{
			return ((::R3::Observable_1<::JDJIDCGFMNA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_GET_CURRENTAVATARCONFIG_OFFSET))(this);
		}

		::System::Void set_CurrentAvatarConfig(::R3::Observable_1<::JDJIDCGFMNA*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::JDJIDCGFMNA*>*))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_SET_CURRENTAVATARCONFIG_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*>* get_CurrentSkillSlotIDs()
		{
			return ((::R3::Observable_1<::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_GET_CURRENTSKILLSLOTIDS_OFFSET))(this);
		}

		::System::Void set_CurrentSkillSlotIDs(::R3::Observable_1<::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*>*))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_SET_CURRENTSKILLSLOTIDS_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*>* get_CurrentMiracleSlotIDs()
		{
			return ((::R3::Observable_1<::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_GET_CURRENTMIRACLESLOTIDS_OFFSET))(this);
		}

		::System::Void set_CurrentMiracleSlotIDs(::R3::Observable_1<::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*>*))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_SET_CURRENTMIRACLESLOTIDS_OFFSET))(this, a1);
		}

		::System::Void DIOEAJEHHND()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_DIOEAJEHHND_OFFSET))(this);
		}

		::System::Void CFKFHMLAEND(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_CFKFHMLAEND_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_DISPOSE_OFFSET))(this);
		}

		::BEHJIPINJGI* BLFODCNMDAN()
		{
			return ((::BEHJIPINJGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_BLFODCNMDAN_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* MHPPMDMABOO()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_MHPPMDMABOO_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* NFNLOCLHNOA()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_NFNLOCLHNOA_OFFSET))(this);
		}

		::System::Int32 BJEOGJIALID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_BJEOGJIALID_OFFSET))(this);
		}

		::System::Int32 EAADBFJFFBC()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_EAADBFJFFBC_OFFSET))(this);
		}

		::System::Boolean LDBJGONNENF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_LDBJGONNENF_OFFSET))(this);
		}

		::System::Void LMNAJMNPNDI(::BEHJIPINJGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BEHJIPINJGI*))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_LMNAJMNPNDI_OFFSET))(this, a1);
		}

		::System::Void GAFMJCGEPHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_GAFMJCGEPHA_OFFSET))(this);
		}

		::System::Void EJICLALHEOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_EJICLALHEOB_OFFSET))(this);
		}

		::JDJIDCGFMNA* MBGLOAENFKL(::System::UInt32 a1)
		{
			return ((::JDJIDCGFMNA*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_MBGLOAENFKL_OFFSET))(this, a1);
		}

		::BEHJIPINJGI* KFLKNPKOOHK()
		{
			return ((::BEHJIPINJGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_KFLKNPKOOHK_OFFSET))(this);
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* FCFFLGDOHDP(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_FCFFLGDOHDP_OFFSET))(a1);
		}

		::System::String* BKGJMFBKGNM(::System::UInt32 a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KPPJJHOFOEL_BKGJMFBKGNM_OFFSET))(this, a1);
		}

		::BEHJIPINJGI* __Init_b__26_1(::R3::Unit a1)
		{
			return ((::BEHJIPINJGI*(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + KPPJJHOFOEL___INIT_B__26_1_OFFSET))(this, a1);
		}

	};
