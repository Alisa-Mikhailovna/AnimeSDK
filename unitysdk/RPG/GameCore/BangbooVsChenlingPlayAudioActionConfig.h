#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingActionConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingPlayAudioActionConfig; }
namespace System { class String; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYAUDIOACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F500C70)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYAUDIOACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F500BC0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYAUDIOACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F500B70)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingPlayAudioActionConfig_TypeDefinitionIndex = 17336;

	class BangbooVsChenlingPlayAudioActionConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig
	{
	public:
		::Il2CppArray<::System::String*>* Events; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYAUDIOACTIONCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPlayAudioActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayAudioActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYAUDIOACTIONCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPlayAudioActionConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayAudioActionConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYAUDIOACTIONCONFIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
}
