#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/GridFightEquipCategory.h"
#include "unitysdk/RPG/GameCore/GridFightEquipDisplaySpecialParamType.h"
#include "unitysdk/RPG/GameCore/GridFightEquipDressType.h"
#include "unitysdk/RPG/GameCore/GridFightEquipFuncType.h"
#include "unitysdk/RPG/GameCore/GridFightEquipType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class AvatarPropertyValue; }
namespace RPG::GameCore { class GridFightEquipConfigRow; }
namespace System { class String; }

#define RPG_GAMECORE_GRIDFIGHTEQUIPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C89B0)
#define RPG_GAMECORE_GRIDFIGHTEQUIPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C83D0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int GridFightEquipConfigRow_TypeDefinitionIndex = 13889;

	class GridFightEquipConfigRow : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x10
		::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* GeneralPropertyList; // 0x18
		::System::String* JsonPath; // 0x20
		::System::String* AbilityName; // 0x28
		::Il2CppArray<::RPG::GameCore::FixPoint>* EffectParamList; // 0x30
		::Il2CppArray<::System::UInt32>* DressRuleParamList; // 0x38
		::Il2CppArray<::System::UInt32>* EquipFuncParamList; // 0x40
		::Il2CppArray<::System::UInt32>* EquipmentTagList; // 0x48
		::RPG::GameCore::GridFightEquipCategory EquipCategory; // 0x50
		::System::Boolean IsDisplaySpecialParam; // 0x54
		::System::Byte _padding0[0x3];
		::RPG::GameCore::GridFightEquipDressType DressRule; // 0x58
		::RPG::GameCore::GridFightEquipDisplaySpecialParamType DisplaySpecialParam; // 0x5C
		::RPG::Client::TextID EquipDesc; // 0x60
		::RPG::GameCore::GridFightEquipFuncType EquipFunc; // 0x70
		::RPG::GameCore::GridFightEquipType EquipType; // 0x74
		::System::UInt32 ID; // 0x78
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTEQUIPCONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightEquipConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightEquipConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTEQUIPCONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
