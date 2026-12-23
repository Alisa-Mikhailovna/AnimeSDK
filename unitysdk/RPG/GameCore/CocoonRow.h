#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/AttackDamageType.h"
#include "unitysdk/RPG/GameCore/CocoonType.h"
#include "unitysdk/RPG/GameCore/FarmTypeConfig.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class CocoonRow; }

#define RPG_GAMECORE_COCOONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6996A0)
#define RPG_GAMECORE_COCOONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F698C70)

namespace RPG::GameCore
{
	inline static constexpr unsigned int CocoonRow_TypeDefinitionIndex = 12995;

	class CocoonRow : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::GameCore::AttackDamageType>* DamageType; // 0x10
		::Il2CppArray<::System::UInt32>* StageIDList; // 0x18
		::Il2CppArray<::System::Int32>* OpenDate; // 0x20
		::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x28
		::Il2CppArray<::System::UInt32>* DropList; // 0x30
		::RPG::GameCore::CocoonType CocoonType; // 0x38
		::System::Boolean AutoObtainDamageType; // 0x3C
		::System::Byte _padding0[0x3];
		::System::UInt32 MappingInfoID; // 0x40
		::System::UInt32 StaminaCost; // 0x44
		::System::UInt32 StageID; // 0x48
		::System::UInt32 ID; // 0x4C
		::System::UInt32 MaxChallengeCnt; // 0x50
		::RPG::GameCore::FarmTypeConfig FarmType; // 0x54
		::System::UInt32 WorldLevel; // 0x58
		::System::UInt32 PropID; // 0x5C
		::RPG::Client::TextID BuffDesc; // 0x60
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_COCOONROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CocoonRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::CocoonRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_COCOONROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
