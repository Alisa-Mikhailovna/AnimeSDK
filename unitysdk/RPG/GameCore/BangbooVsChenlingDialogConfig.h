#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooVsChenlingDialogConfig; }

#define RPG_GAMECORE_BANGBOOVSCHENLINGDIALOGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FB610)
#define RPG_GAMECORE_BANGBOOVSCHENLINGDIALOGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FB460)

namespace RPG::GameCore
{
	inline static constexpr unsigned int BangbooVsChenlingDialogConfig_TypeDefinitionIndex = 17365;

	class BangbooVsChenlingDialogConfig : public ::RPG::GameCore::JsonConfig
	{
	public:
		::Il2CppArray<::System::UInt32>* DialogID; // 0x10
		::System::Single Delay; // 0x18
		::System::Boolean ShowBackground; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGDIALOGCONFIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingDialogConfig* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingDialogConfig*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_BANGBOOVSCHENLINGDIALOGCONFIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
}
