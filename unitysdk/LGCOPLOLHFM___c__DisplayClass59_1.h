#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/TextID.h"
class LGCOPLOLHFM;
namespace System { class String; }

#define LGCOPLOLHFM___C__DISPLAYCLASS59_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC67E860)
#define LGCOPLOLHFM___C__DISPLAYCLASS59_1___BUILDLEVELITEMS_B__3_OFFSET UNITYSDK_OFFSET(0xC682360)
#define LGCOPLOLHFM___C__DISPLAYCLASS59_1___BUILDLEVELITEMS_B__4_OFFSET UNITYSDK_OFFSET(0xC682370)
#define LGCOPLOLHFM___C__DISPLAYCLASS59_1___BUILDLEVELITEMS_B__5_OFFSET UNITYSDK_OFFSET(0xC682380)
#define LGCOPLOLHFM___C__DISPLAYCLASS59_1___BUILDLEVELITEMS_B__6_OFFSET UNITYSDK_OFFSET(0xC682410)
#define LGCOPLOLHFM___C__DISPLAYCLASS59_1___BUILDLEVELITEMS_B__7_OFFSET UNITYSDK_OFFSET(0xC682440)

inline static constexpr unsigned int LGCOPLOLHFM___c__DisplayClass59_1_TypeDefinitionIndex = 88005;

	class LGCOPLOLHFM___c__DisplayClass59_1 : public ::System::Object
	{
	public:
		::LGCOPLOLHFM* __4__this; // 0x10
		::System::UInt32 levelID; // 0x18
		::System::Int32 slot; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCOPLOLHFM___C__DISPLAYCLASS59_1_CTOR_OFFSET))(this);
		}

		::System::Boolean __BuildLevelItems_b__3(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LGCOPLOLHFM___C__DISPLAYCLASS59_1___BUILDLEVELITEMS_B__3_OFFSET))(this, a1);
		}

		::System::Boolean __BuildLevelItems_b__4(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LGCOPLOLHFM___C__DISPLAYCLASS59_1___BUILDLEVELITEMS_B__4_OFFSET))(this, a1);
		}

		::RPG::Client::TextID __BuildLevelItems_b__5(::System::Boolean a1)
		{
			return ((::RPG::Client::TextID(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LGCOPLOLHFM___C__DISPLAYCLASS59_1___BUILDLEVELITEMS_B__5_OFFSET))(this, a1);
		}

		::System::String* __BuildLevelItems_b__6(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LGCOPLOLHFM___C__DISPLAYCLASS59_1___BUILDLEVELITEMS_B__6_OFFSET))(this, a1);
		}

		::System::Boolean __BuildLevelItems_b__7(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LGCOPLOLHFM___C__DISPLAYCLASS59_1___BUILDLEVELITEMS_B__7_OFFSET))(this, a1);
		}

	};
