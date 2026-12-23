#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooTutorialDragSourceType.h"
#include "unitysdk/RPG/GameCore/BangbooTutorialDropTargetType.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class PLLCLDHFKMD;
namespace RPG::GameCore { class BangbooTutorialCellCoord; }

#define PLLCLDHFKMD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3A9330)
#define PLLCLDHFKMD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3A9340)
#define PLLCLDHFKMD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3A9300)

inline static constexpr unsigned int PLLCLDHFKMD_TypeDefinitionIndex = 20856;

	class PLLCLDHFKMD : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::GameCore::BangbooTutorialCellCoord* KKJJCMFPIAO; // 0x18
		::RPG::GameCore::BangbooTutorialCellCoord* OFOAIFOFBGH; // 0x20
		::RPG::GameCore::BangbooTutorialDragSourceType NFMKOFNEKLA; // 0x28
		::System::UInt32 FEHABNJEENK; // 0x2C
		::RPG::GameCore::BangbooTutorialDropTargetType HILNFHCPEAD; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLCLDHFKMD_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PLLCLDHFKMD* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PLLCLDHFKMD*))((::PBYTE)hIl2Cpp + PLLCLDHFKMD_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PLLCLDHFKMD* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PLLCLDHFKMD*))((::PBYTE)hIl2Cpp + PLLCLDHFKMD_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
