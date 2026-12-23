#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/RechargeTabType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class RecommendConfigRow; }
namespace System { class String; }

#define RPG_GAMECORE_RECOMMENDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA63910)
#define RPG_GAMECORE_RECOMMENDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA62FC0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int RecommendConfigRow_TypeDefinitionIndex = 15138;

	class RecommendConfigRow : public ::System::Object
	{
	public:
		::System::String* ImagePath; // 0x10
		::System::String* TagText; // 0x18
		::System::String* NameText; // 0x20
		::Il2CppArray<::System::UInt32>* GoodsID; // 0x28
		::System::UInt32 Schedule; // 0x30
		::System::UInt32 OrderAfterSell; // 0x34
		::System::UInt32 Type; // 0x38
		::System::Boolean HideAfterSell; // 0x3C
		::System::Byte _padding0[0x3];
		::System::UInt32 ItemID; // 0x40
		::System::UInt32 ID; // 0x44
		::System::UInt32 RechargeBenefitID; // 0x48
		::System::UInt32 Order; // 0x4C
		::RPG::GameCore::RechargeTabType TabType; // 0x50
		::System::UInt32 ShopID; // 0x54
		::System::UInt32 ActivityModuleID; // 0x58
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_RECOMMENDCONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RecommendConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::RecommendConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_RECOMMENDCONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
