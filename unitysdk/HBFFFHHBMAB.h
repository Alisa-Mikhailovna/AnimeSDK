#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAMIOFOKCEB.h"
#include "unitysdk/OCKCNOOHILK.h"
#include "unitysdk/OOFGNEDEFCF.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HBFFFHHBMAB_CTOR_OFFSET UNITYSDK_OFFSET(0x17650940)
#define HBFFFHHBMAB_GET_CYCLEID_OFFSET UNITYSDK_OFFSET(0x17650840)
#define HBFFFHHBMAB_GET_DEVICEUPGRADECOUNTREQUIREMENT_OFFSET UNITYSDK_OFFSET(0x17650880)
#define HBFFFHHBMAB_GET_LEVELIDS_OFFSET UNITYSDK_OFFSET(0x17650860)
#define HBFFFHHBMAB_GET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0x176508C0)
#define HBFFFHHBMAB_GET_PRICEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x17650920)
#define HBFFFHHBMAB_GET_PROGRESSAMOUNT_OFFSET UNITYSDK_OFFSET(0x176508A0)
#define HBFFFHHBMAB_GET_TITLEDESC_OFFSET UNITYSDK_OFFSET(0x17650900)
#define HBFFFHHBMAB_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x176508E0)
#define HBFFFHHBMAB_SET_CYCLEID_OFFSET UNITYSDK_OFFSET(0x17650850)
#define HBFFFHHBMAB_SET_DEVICEUPGRADECOUNTREQUIREMENT_OFFSET UNITYSDK_OFFSET(0x17650890)
#define HBFFFHHBMAB_SET_LEVELIDS_OFFSET UNITYSDK_OFFSET(0x17650870)
#define HBFFFHHBMAB_SET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0x176508D0)
#define HBFFFHHBMAB_SET_PRICEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x17650930)
#define HBFFFHHBMAB_SET_PROGRESSAMOUNT_OFFSET UNITYSDK_OFFSET(0x176508B0)
#define HBFFFHHBMAB_SET_TITLEDESC_OFFSET UNITYSDK_OFFSET(0x17650910)
#define HBFFFHHBMAB_SET_TITLE_OFFSET UNITYSDK_OFFSET(0x176508F0)

inline static constexpr unsigned int HBFFFHHBMAB_TypeDefinitionIndex = 78297;

	class HBFFFHHBMAB : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::OCKCNOOHILK>* _LevelIds_k__BackingField; // 0x10
		::BAMIOFOKCEB _CycleId_k__BackingField; // 0x18
		::System::UInt32 _DeviceUpgradeCountRequirement_k__BackingField; // 0x1C
		::RPG::Client::TextID _Title_k__BackingField; // 0x20
		::RPG::Client::TextID _TitleDesc_k__BackingField; // 0x30
		::OOFGNEDEFCF _PerformanceId_k__BackingField; // 0x40
		::System::Single _PriceMultiplier_k__BackingField; // 0x44
		::System::UInt32 _ProgressAmount_k__BackingField; // 0x48
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFFFHHBMAB_CTOR_OFFSET))(this);
		}

		::BAMIOFOKCEB get_CycleId()
		{
			return ((::BAMIOFOKCEB(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFFFHHBMAB_GET_CYCLEID_OFFSET))(this);
		}

		::System::Void set_CycleId(::BAMIOFOKCEB a1)
		{
			return ((::System::Void(*)(::PVOID, ::BAMIOFOKCEB))((::PBYTE)hIl2Cpp + HBFFFHHBMAB_SET_CYCLEID_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::OCKCNOOHILK>* get_LevelIds()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::OCKCNOOHILK>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFFFHHBMAB_GET_LEVELIDS_OFFSET))(this);
		}

		::System::Void set_LevelIds(::System::Collections::Generic::IReadOnlyList_1<::OCKCNOOHILK>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::OCKCNOOHILK>*))((::PBYTE)hIl2Cpp + HBFFFHHBMAB_SET_LEVELIDS_OFFSET))(this, a1);
		}

		::System::UInt32 get_DeviceUpgradeCountRequirement()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFFFHHBMAB_GET_DEVICEUPGRADECOUNTREQUIREMENT_OFFSET))(this);
		}

		::System::Void set_DeviceUpgradeCountRequirement(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HBFFFHHBMAB_SET_DEVICEUPGRADECOUNTREQUIREMENT_OFFSET))(this, a1);
		}

		::System::UInt32 get_ProgressAmount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFFFHHBMAB_GET_PROGRESSAMOUNT_OFFSET))(this);
		}

		::System::Void set_ProgressAmount(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HBFFFHHBMAB_SET_PROGRESSAMOUNT_OFFSET))(this, a1);
		}

		::OOFGNEDEFCF get_PerformanceId()
		{
			return ((::OOFGNEDEFCF(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFFFHHBMAB_GET_PERFORMANCEID_OFFSET))(this);
		}

		::System::Void set_PerformanceId(::OOFGNEDEFCF a1)
		{
			return ((::System::Void(*)(::PVOID, ::OOFGNEDEFCF))((::PBYTE)hIl2Cpp + HBFFFHHBMAB_SET_PERFORMANCEID_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Title()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFFFHHBMAB_GET_TITLE_OFFSET))(this);
		}

		::System::Void set_Title(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + HBFFFHHBMAB_SET_TITLE_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_TitleDesc()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFFFHHBMAB_GET_TITLEDESC_OFFSET))(this);
		}

		::System::Void set_TitleDesc(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + HBFFFHHBMAB_SET_TITLEDESC_OFFSET))(this, a1);
		}

		::System::Single get_PriceMultiplier()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFFFHHBMAB_GET_PRICEMULTIPLIER_OFFSET))(this);
		}

		::System::Void set_PriceMultiplier(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBFFFHHBMAB_SET_PRICEMULTIPLIER_OFFSET))(this, a1);
		}

	};
