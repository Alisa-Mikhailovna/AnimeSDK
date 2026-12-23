#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class AllowedTextLanguageRow; }
namespace System { class String; }

#define RPG_GAMECORE_ALLOWEDTEXTLANGUAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4ABFB0)
#define RPG_GAMECORE_ALLOWEDTEXTLANGUAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4AB3E0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int AllowedTextLanguageRow_TypeDefinitionIndex = 13078;

	class AllowedTextLanguageRow : public ::System::Object
	{
	public:
		::System::String* PSFont; // 0x10
		::System::String* NoLeading; // 0x18
		::System::String* FontName; // 0x20
		::System::String* TextLanguageKey; // 0x28
		::System::String* LanguageCultureCode; // 0x30
		::System::String* CondensedFont; // 0x38
		::System::String* CondensedFontName; // 0x40
		::System::String* LogoImgPath; // 0x48
		::System::String* Font; // 0x50
		::System::String* Ellipsis; // 0x58
		::System::String* SDKkey; // 0x60
		::System::String* PSFontName; // 0x68
		::System::Single TextureScale; // 0x70
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID ShowString; // 0x78
		::System::UInt32 FontGrowSize; // 0x88
		::System::Boolean RubyHoldAlignSpace; // 0x8C
		::System::Boolean NoWrap; // 0x8D
		::System::Boolean Justify; // 0x8E
		::System::Boolean ReplaceSpaceWithNBSPInRuby; // 0x8F
		::System::UInt32 LanguageType; // 0x90
		::System::Single RubyStrRatio; // 0x94
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ALLOWEDTEXTLANGUAGEROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AllowedTextLanguageRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::AllowedTextLanguageRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_ALLOWEDTEXTLANGUAGEROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
