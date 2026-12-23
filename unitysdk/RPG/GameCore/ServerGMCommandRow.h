#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ServerGMCommandRow; }
namespace System { class String; }

#define RPG_GAMECORE_SERVERGMCOMMANDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB4B410)
#define RPG_GAMECORE_SERVERGMCOMMANDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB4B250)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ServerGMCommandRow_TypeDefinitionIndex = 15615;

	class ServerGMCommandRow : public ::System::Object
	{
	public:
		::System::String* Description; // 0x10
		::System::String* Parameter; // 0x18
		::System::String* Command; // 0x20
		::System::UInt32 ID; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SERVERGMCOMMANDROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ServerGMCommandRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ServerGMCommandRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_SERVERGMCOMMANDROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
