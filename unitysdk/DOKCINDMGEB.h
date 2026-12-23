#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class DOKCINDMGEB;
class FCOEMCEDLNL;
namespace RPG::GameCore { class BangbooTutorialCellCoord; }

#define DOKCINDMGEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED9D770)
#define DOKCINDMGEB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED9D780)
#define DOKCINDMGEB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED9D730)

inline static constexpr unsigned int DOKCINDMGEB_TypeDefinitionIndex = 20855;

	class DOKCINDMGEB : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::GameCore::BangbooTutorialCellCoord* MLBDBGHGPKK; // 0x18
		::System::UInt32 KMAAFAEHIGB; // 0x20
		::System::UInt32 BDCOFIOCJFO; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOKCINDMGEB_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DOKCINDMGEB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::DOKCINDMGEB*))((::PBYTE)hIl2Cpp + DOKCINDMGEB_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DOKCINDMGEB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::DOKCINDMGEB*))((::PBYTE)hIl2Cpp + DOKCINDMGEB_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
