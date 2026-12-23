#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/RestaurantEmployeeType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class RestaurantEmployeeRow; }
namespace System { class String; }

#define RPG_GAMECORE_RESTAURANTEMPLOYEEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA80F80)
#define RPG_GAMECORE_RESTAURANTEMPLOYEEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA80A70)

namespace RPG::GameCore
{
	inline static constexpr unsigned int RestaurantEmployeeRow_TypeDefinitionIndex = 11758;

	class RestaurantEmployeeRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x10
		::System::String* IMGPath; // 0x18
		::System::String* Model; // 0x20
		::RPG::Client::TextID Name; // 0x28
		::RPG::Client::TextID FirstTalk; // 0x38
		::System::Boolean IsShow; // 0x48
		::System::Byte _padding0[0x3];
		::System::UInt32 ConfigID; // 0x4C
		::RPG::GameCore::RestaurantEmployeeType Type; // 0x50
		::System::UInt32 GroupID; // 0x54
		::RPG::Client::TextID Detail; // 0x58
		::System::UInt32 EmployeeID; // 0x68
		::System::UInt32 BehaviorID; // 0x6C
		::System::UInt32 NPCID; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_RESTAURANTEMPLOYEEROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantEmployeeRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantEmployeeRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_RESTAURANTEMPLOYEEROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
