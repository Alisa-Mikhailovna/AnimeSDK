#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ChimeraGalleryActRow; }
namespace System { class String; }

#define RPG_GAMECORE_CHIMERAGALLERYACTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66C2F0)
#define RPG_GAMECORE_CHIMERAGALLERYACTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F66C100)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ChimeraGalleryActRow_TypeDefinitionIndex = 13488;

	class ChimeraGalleryActRow : public ::System::Object
	{
	public:
		::System::String* Icon; // 0x10
		::RPG::Client::TextID Name; // 0x18
		::System::Single Sort; // 0x28
		::System::UInt32 ActID; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CHIMERAGALLERYACTROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraGalleryActRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraGalleryActRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CHIMERAGALLERYACTROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
