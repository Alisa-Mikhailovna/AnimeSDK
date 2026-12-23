#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class PlanetFesCardRow; }
namespace System { class String; }

#define RPG_GAMECORE_PLANETFESCARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E8A00)
#define RPG_GAMECORE_PLANETFESCARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E86E0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int PlanetFesCardRow_TypeDefinitionIndex = 12631;

	class PlanetFesCardRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* PieceItemList; // 0x10
		::System::String* PicPath; // 0x18
		::Il2CppArray<::System::UInt32>* BuffIDList; // 0x20
		::RPG::Client::TextID Description; // 0x28
		::RPG::Client::TextID Name; // 0x38
		::System::UInt32 CardID; // 0x48
		::System::UInt32 Rarity; // 0x4C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_PLANETFESCARDROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesCardRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesCardRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_PLANETFESCARDROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
