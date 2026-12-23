#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TargetGenderType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class PlayerOutfitDetailRow; }
namespace System { class String; }

#define RPG_GAMECORE_PLAYEROUTFITDETAILROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F9E40)
#define RPG_GAMECORE_PLAYEROUTFITDETAILROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9F9CA0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int PlayerOutfitDetailRow_TypeDefinitionIndex = 15032;

	class PlayerOutfitDetailRow : public ::System::Object
	{
	public:
		::System::String* VirtualCameraPath; // 0x10
		::System::String* JsonPath; // 0x18
		::RPG::GameCore::TargetGenderType TargetGenderType; // 0x20
		::System::UInt32 OutfitID; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_PLAYEROUTFITDETAILROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerOutfitDetailRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerOutfitDetailRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_PLAYEROUTFITDETAILROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
