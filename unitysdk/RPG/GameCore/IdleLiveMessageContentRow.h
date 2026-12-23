#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/IdleLiveMessageContentType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class IdleLiveMessageContentRow; }

#define RPG_GAMECORE_IDLELIVEMESSAGECONTENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F869F60)
#define RPG_GAMECORE_IDLELIVEMESSAGECONTENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F869D00)

namespace RPG::GameCore
{
	inline static constexpr unsigned int IdleLiveMessageContentRow_TypeDefinitionIndex = 12212;

	class IdleLiveMessageContentRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* NextContentID; // 0x10
		::RPG::Client::TextID MainText; // 0x18
		::System::UInt32 ContentID; // 0x28
		::System::UInt32 SenderID; // 0x2C
		::RPG::GameCore::IdleLiveMessageContentType ContentType; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_IDLELIVEMESSAGECONTENTROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveMessageContentRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveMessageContentRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_IDLELIVEMESSAGECONTENTROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
