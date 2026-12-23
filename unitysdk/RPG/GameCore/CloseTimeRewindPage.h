#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class CloseTimeRewindPage; }

#define RPG_GAMECORE_CLOSETIMEREWINDPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F697610)
#define RPG_GAMECORE_CLOSETIMEREWINDPAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F697620)
#define RPG_GAMECORE_CLOSETIMEREWINDPAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F697550)

namespace RPG::GameCore
{
	inline static constexpr unsigned int CloseTimeRewindPage_TypeDefinitionIndex = 21635;

	class CloseTimeRewindPage : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CLOSETIMEREWINDPAGE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CloseTimeRewindPage* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::CloseTimeRewindPage*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CLOSETIMEREWINDPAGE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CloseTimeRewindPage* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::CloseTimeRewindPage*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CLOSETIMEREWINDPAGE_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
