#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/MultiPlayerGameMode.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class MarbleRandomBuffRow; }
namespace System { class String; }

#define RPG_GAMECORE_MARBLERANDOMBUFFROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F90A280)
#define RPG_GAMECORE_MARBLERANDOMBUFFROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F909D50)

namespace RPG::GameCore
{
	inline static constexpr unsigned int MarbleRandomBuffRow_TypeDefinitionIndex = 12302;

	class MarbleRandomBuffRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* ConditionList; // 0x10
		::System::String* IconPath; // 0x18
		::Il2CppArray<::System::UInt32>* ParamList; // 0x20
		::System::UInt32 IsRepeat; // 0x28
		::System::Int32 Weight; // 0x2C
		::RPG::Client::TextID Desc; // 0x30
		::System::UInt32 ID; // 0x40
		::RPG::GameCore::MultiPlayerGameMode GameMode; // 0x44
		::System::UInt32 UnlockSubMission; // 0x48
		::System::UInt32 EffectType; // 0x4C
		::RPG::Client::TextID Name; // 0x50
		::System::UInt32 SetInactive; // 0x60
		::System::UInt32 EffectParam; // 0x64
		::System::UInt32 ActivityID; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_MARBLERANDOMBUFFROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleRandomBuffRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleRandomBuffRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_MARBLERANDOMBUFFROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
