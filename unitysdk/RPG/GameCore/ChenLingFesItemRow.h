#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/ChenLingFesItemRare.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ChenLingFesItemRow; }
namespace System { class String; }

#define RPG_GAMECORE_CHENLINGFESITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64DD80)
#define RPG_GAMECORE_CHENLINGFESITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F64D800)

namespace RPG::GameCore
{
	inline static constexpr unsigned int ChenLingFesItemRow_TypeDefinitionIndex = 11448;

	class ChenLingFesItemRow : public ::System::Object
	{
	public:
		::System::String* BaseCoinNum; // 0x10
		::Il2CppArray<::System::Int32>* ParamList; // 0x18
		::System::String* LogicJsonPath; // 0x20
		::System::String* BaseLoopInterval; // 0x28
		::Il2CppArray<::System::UInt32>* EffectItemTypeList; // 0x30
		::System::String* BaseMaxEffectTriggerNum; // 0x38
		::System::String* ViewJsonPath; // 0x40
		::System::String* IconPath; // 0x48
		::System::String* BaseProbability; // 0x50
		::Il2CppArray<::System::UInt32>* TagList; // 0x58
		::RPG::Client::TextID ItemDesc; // 0x60
		::RPG::Client::TextID ItemName; // 0x70
		::RPG::GameCore::ChenLingFesItemRare Rare; // 0x80
		::System::UInt32 ID; // 0x84
		::System::UInt32 MaxPutDownNum; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CHENLINGFESITEMROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesItemRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesItemRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CHENLINGFESITEMROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
