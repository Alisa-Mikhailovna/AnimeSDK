#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/EnumStatusType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/MazeBuffDisplayType.h"
#include "unitysdk/RPG/GameCore/MazeBuffInBattleBindingType.h"
#include "unitysdk/RPG/GameCore/MazeBuffType.h"
#include "unitysdk/RPG/GameCore/MazeBuffUseType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class MazeBuffRow; }
namespace System { class String; }

#define RPG_GAMECORE_MAZEBUFFROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F927950)
#define RPG_GAMECORE_MAZEBUFFROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F925AF0)
#define RPG_GAMECORE_MAZEBUFFROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F926340)
#define RPG_GAMECORE_MAZEBUFFROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F9278A0)
#define RPG_GAMECORE_MAZEBUFFROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F927900)

namespace RPG::GameCore
{
	inline static constexpr unsigned int MazeBuffRow_TypeDefinitionIndex = 14551;

	class MazeBuffRow : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x10
		::System::String* InBattleBindingKey; // 0x18
		::System::String* ModifierName; // 0x20
		::System::String* BuffIcon; // 0x28
		::System::String* BuffEffect; // 0x30
		::RPG::Client::TextID BuffName; // 0x38
		::System::UInt32 BuffDescParamByAvatarSkillID; // 0x48
		::System::UInt32 Lv; // 0x4C
		::System::UInt32 ID; // 0x50
		::RPG::GameCore::MazeBuffDisplayType DisplayType; // 0x54
		::System::UInt32 LvMax; // 0x58
		::RPG::GameCore::MazeBuffUseType UseType; // 0x5C
		::RPG::GameCore::EnumStatusType MazeBuffIconType; // 0x60
		::System::UInt32 BuffRarity; // 0x64
		::RPG::Client::TextID BuffDescBattle; // 0x68
		::RPG::GameCore::MazeBuffInBattleBindingType InBattleBindingType; // 0x78
		::System::Boolean IsDisplayEnvInLevel; // 0x7C
		::System::Byte _padding0[0x3];
		::System::UInt32 BuffSeries; // 0x80
		::System::Byte _padding1[0x4];
		::RPG::Client::TextID BuffDesc; // 0x88
		::System::UInt32 MazeBuffPool; // 0x98
		::RPG::GameCore::MazeBuffType MazeBuffType; // 0x9C
		::RPG::Client::TextID BuffSimpleDesc; // 0xA0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_MAZEBUFFROW_CTOR_OFFSET))(this);
		}

		::System::Void FromTableOffset(::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Byte> a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Byte>))((::PBYTE)hIl2Cpp + RPG_GAMECORE_MAZEBUFFROW_FROMTABLEOFFSET_OFFSET))(this, a1);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_MAZEBUFFROW_RESET_OFFSET))(this);
		}

		static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazeBuffRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeBuffRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_MAZEBUFFROW_FROMBINARYWITHOUTNEW_OFFSET))(a1, a2);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazeBuffRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeBuffRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_MAZEBUFFROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
