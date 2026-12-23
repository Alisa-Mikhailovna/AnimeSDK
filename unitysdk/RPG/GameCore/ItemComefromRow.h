#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ItemComefromRow; }

#define RPG_GAMECORE_ITEMCOMEFROMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F87DD30)
#define RPG_GAMECORE_ITEMCOMEFROMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F87BE30)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ItemComefromRow_TypeDefinitionIndex = 14387;

	class ItemComefromRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* GotoParam; // 0x10
		::System::UInt32 GotoID; // 0x18
		::System::UInt32 ID; // 0x1C
		::RPG::Client::TextID Desc; // 0x20
		::System::UInt32 Sort; // 0x30
		::System::UInt32 NPCMonsterTrackID; // 0x34
		::System::Boolean EnableMissionTrack; // 0x38
		::System::Byte _padding0[0x3];
		::System::UInt32 ComefromID; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ITEMCOMEFROMROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ItemComefromRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemComefromRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ITEMCOMEFROMROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
