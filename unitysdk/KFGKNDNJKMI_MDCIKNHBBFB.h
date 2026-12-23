#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JOGBIBJLPJB.h"
namespace RPG::GameCore { class LevelPedestrianV2IntersectionChenLingTribeDropPointInfo; }

#define KFGKNDNJKMI_MDCIKNHBBFB_CPHMEGAJNMG_OFFSET UNITYSDK_OFFSET(0xC3158C0)
#define KFGKNDNJKMI_MDCIKNHBBFB_CTOR_OFFSET UNITYSDK_OFFSET(0xC3146F0)
#define KFGKNDNJKMI_MDCIKNHBBFB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC318790)
#define KFGKNDNJKMI_MDCIKNHBBFB_GET_INFO_OFFSET UNITYSDK_OFFSET(0xC318770)
#define KFGKNDNJKMI_MDCIKNHBBFB_HMEOEKCHENH_OFFSET UNITYSDK_OFFSET(0xC315950)
#define KFGKNDNJKMI_MDCIKNHBBFB_PGCBPNFMBGH_OFFSET UNITYSDK_OFFSET(0xC315930)
#define KFGKNDNJKMI_MDCIKNHBBFB_SET_INFO_OFFSET UNITYSDK_OFFSET(0xC318780)

inline static constexpr unsigned int KFGKNDNJKMI_MDCIKNHBBFB_TypeDefinitionIndex = 72472;

	class KFGKNDNJKMI_MDCIKNHBBFB : public ::System::Object
	{
	public:
		::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo* _Info_k__BackingField; // 0x10
		::System::Void _ctor(::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo*))((::PBYTE)hIl2Cpp + KFGKNDNJKMI_MDCIKNHBBFB_CTOR_OFFSET))(this, a1);
		}

		::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo* get_Info()
		{
			return ((::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGKNDNJKMI_MDCIKNHBBFB_GET_INFO_OFFSET))(this);
		}

		::System::Void set_Info(::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo*))((::PBYTE)hIl2Cpp + KFGKNDNJKMI_MDCIKNHBBFB_SET_INFO_OFFSET))(this, a1);
		}

		::JOGBIBJLPJB CPHMEGAJNMG()
		{
			return ((::JOGBIBJLPJB(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGKNDNJKMI_MDCIKNHBBFB_CPHMEGAJNMG_OFFSET))(this);
		}

		::System::UInt32 HMEOEKCHENH()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGKNDNJKMI_MDCIKNHBBFB_HMEOEKCHENH_OFFSET))(this);
		}

		::System::UInt32 PGCBPNFMBGH()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGKNDNJKMI_MDCIKNHBBFB_PGCBPNFMBGH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGKNDNJKMI_MDCIKNHBBFB_DISPOSE_OFFSET))(this);
		}

	};
