#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class PreAvatarPathOverrideConfigRow; }
namespace System { class String; }

#define RPG_GAMECORE_PREAVATARPATHOVERRIDECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA2F3B0)
#define RPG_GAMECORE_PREAVATARPATHOVERRIDECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA2F1E0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int PreAvatarPathOverrideConfigRow_TypeDefinitionIndex = 15083;

	class PreAvatarPathOverrideConfigRow : public ::System::Object
	{
	public:
		::System::String* PathIconPath; // 0x10
		::System::UInt32 AvatarID; // 0x18
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID PathName; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_PREAVATARPATHOVERRIDECONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PreAvatarPathOverrideConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreAvatarPathOverrideConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_PREAVATARPATHOVERRIDECONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
