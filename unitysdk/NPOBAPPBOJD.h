#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooPreparationSlotType.h"
#include "unitysdk/System/Object.h"

#define NPOBAPPBOJD_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC2930)
#define NPOBAPPBOJD_EDAOICLAHOM_OFFSET UNITYSDK_OFFSET(0xCDC28D0)
#define NPOBAPPBOJD_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xCDC2820)
#define NPOBAPPBOJD_GET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xCDC2840)
#define NPOBAPPBOJD_GET_REMOVABLE_OFFSET UNITYSDK_OFFSET(0xCDC2860)
#define NPOBAPPBOJD_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xCDC2800)
#define NPOBAPPBOJD_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0xCDC2880)
#define NPOBAPPBOJD_SET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xCDC2830)
#define NPOBAPPBOJD_SET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xCDC2850)
#define NPOBAPPBOJD_SET_REMOVABLE_OFFSET UNITYSDK_OFFSET(0xCDC2870)
#define NPOBAPPBOJD_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xCDC2810)

inline static constexpr unsigned int NPOBAPPBOJD_TypeDefinitionIndex = 87865;

	class NPOBAPPBOJD : public ::System::Object
	{
	public:
		::System::UInt32 _ContentID_k__BackingField; // 0x10
		::System::UInt32 _PowerCost_k__BackingField; // 0x14
		::System::Boolean _Removable_k__BackingField; // 0x18
		::System::Byte _padding0[0x3];
		::RPG::Client::ActivityBangboo::BangbooPreparationSlotType _Type_k__BackingField; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOBAPPBOJD_CTOR_OFFSET))(this);
		}

		::RPG::Client::ActivityBangboo::BangbooPreparationSlotType get_Type()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooPreparationSlotType(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOBAPPBOJD_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_Type(::RPG::Client::ActivityBangboo::BangbooPreparationSlotType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooPreparationSlotType))((::PBYTE)hIl2Cpp + NPOBAPPBOJD_SET_TYPE_OFFSET))(this, a1);
		}

		::System::UInt32 get_ContentID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOBAPPBOJD_GET_CONTENTID_OFFSET))(this);
		}

		::System::Void set_ContentID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPOBAPPBOJD_SET_CONTENTID_OFFSET))(this, a1);
		}

		::System::UInt32 get_PowerCost()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOBAPPBOJD_GET_POWERCOST_OFFSET))(this);
		}

		::System::Void set_PowerCost(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPOBAPPBOJD_SET_POWERCOST_OFFSET))(this, a1);
		}

		::System::Boolean get_Removable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOBAPPBOJD_GET_REMOVABLE_OFFSET))(this);
		}

		::System::Void set_Removable(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPOBAPPBOJD_SET_REMOVABLE_OFFSET))(this, a1);
		}

		::System::Boolean GNNPFBBMFLA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOBAPPBOJD_GNNPFBBMFLA_OFFSET))(this);
		}

		::System::Boolean EDAOICLAHOM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOBAPPBOJD_EDAOICLAHOM_OFFSET))(this);
		}

	};
