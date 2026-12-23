#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooTutorialCellCoord; }
namespace SimpleJSON { class JSONNode; }

#define RPG_GAMECORE_BANGBOOTUTORIALCELLCOORD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F4290)
#define RPG_GAMECORE_BANGBOOTUTORIALCELLCOORD_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F4F42A0)
#define RPG_GAMECORE_BANGBOOTUTORIALCELLCOORD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F4120)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooTutorialCellCoord_TypeDefinitionIndex = 20854;

	class BangbooTutorialCellCoord : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Int32 LaneIndex; // 0x10
		::System::Int32 CellIndex; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOTUTORIALCELLCOORD_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooTutorialCellCoord* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooTutorialCellCoord*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOTUTORIALCELLCOORD_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::BangbooTutorialCellCoord* a2)
		{
			return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::BangbooTutorialCellCoord*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOTUTORIALCELLCOORD_LJACLBNEEEB_OFFSET))(a1, a2);
		}

	};
}
