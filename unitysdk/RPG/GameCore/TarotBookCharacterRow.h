#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class TarotBookCharacterRow; }
namespace System { class String; }

#define RPG_GAMECORE_TAROTBOOKCHARACTERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCCEE60)
#define RPG_GAMECORE_TAROTBOOKCHARACTERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCCE920)

namespace RPG::GameCore
{
	inline static constexpr unsigned int TarotBookCharacterRow_TypeDefinitionIndex = 15756;

	class TarotBookCharacterRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* StoryList; // 0x10
		::System::String* TabIconPath; // 0x18
		::System::String* PrefabPath; // 0x20
		::System::String* RoundIconPath; // 0x28
		::System::String* RectIconPath; // 0x30
		::RPG::Client::TextID SubCatalogTitle; // 0x38
		::System::UInt32 ID; // 0x48
		::System::UInt32 Tag; // 0x4C
		::RPG::Client::TextID MainCatalogTitle; // 0x50
		::RPG::Client::TextID StarUnlockToast; // 0x60
		::System::UInt32 Position; // 0x70
		::System::UInt32 MaxLevel; // 0x74
		::RPG::Client::TextID Name; // 0x78
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TAROTBOOKCHARACTERROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotBookCharacterRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookCharacterRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_TAROTBOOKCHARACTERROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
