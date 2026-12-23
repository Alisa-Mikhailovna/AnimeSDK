#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/ValuePostProcessConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class VP_Abs; }
namespace SimpleJSON { class JSONNode; }

#define RPG_GAMECORE_VP_ABS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD45A90)
#define RPG_GAMECORE_VP_ABS_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FD45B20)
#define RPG_GAMECORE_VP_ABS_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FD45B00)
#define RPG_GAMECORE_VP_ABS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD45AA0)
#define RPG_GAMECORE_VP_ABS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD45A20)

namespace RPG::GameCore
{
	inline static constexpr unsigned int VP_Abs_TypeDefinitionIndex = 25162;

	class VP_Abs : public ::RPG::GameCore::ValuePostProcessConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_VP_ABS_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VP_Abs* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::VP_Abs*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_VP_ABS_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::VP_Abs* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::VP_Abs*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_VP_ABS_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

		static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::VP_Abs* a2)
		{
			return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VP_Abs*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_VP_ABS_LJACLBNEEEB_OFFSET))(a1, a2);
		}

		static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::VP_Abs* a2)
		{
			return ((::System::Void(*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VP_Abs*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_VP_ABS_EOJLPDGNHEK_OFFSET))(a1, a2);
		}

	};
}
