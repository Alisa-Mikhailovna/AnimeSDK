#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class GridFightBonfireEventDialogConfigRow; }

#define RPG_GAMECORE_GRIDFIGHTBONFIREEVENTDIALOGCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C17A0)
#define RPG_GAMECORE_GRIDFIGHTBONFIREEVENTDIALOGCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C1560)

namespace RPG::GameCore
{
	inline static constexpr unsigned int GridFightBonfireEventDialogConfigRow_TypeDefinitionIndex = 13940;

	class GridFightBonfireEventDialogConfigRow : public ::System::Object
	{
	public:
		::System::UInt32 SentencePetPalShow; // 0x10
		::System::UInt32 ID; // 0x14
		::RPG::Client::TextID Sentence; // 0x18
		::System::UInt32 SentenceShow; // 0x28
		::System::UInt32 SentenceID; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTBONFIREEVENTDIALOGCONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightBonfireEventDialogConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBonfireEventDialogConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTBONFIREEVENTDIALOGCONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
