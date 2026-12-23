#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/GridFightSkillType.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class GridFightSkillDescModConfigRow; }

#define RPG_GAMECORE_GRIDFIGHTSKILLDESCMODCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F82E8B0)
#define RPG_GAMECORE_GRIDFIGHTSKILLDESCMODCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F82E650)

namespace RPG::GameCore
{
	inline static constexpr unsigned int GridFightSkillDescModConfigRow_TypeDefinitionIndex = 14020;

	class GridFightSkillDescModConfigRow : public ::System::Object
	{
	public:
		::RPG::GameCore::GridFightSkillType ModifySkillType; // 0x10
		::System::UInt32 ModifySkillID; // 0x14
		::RPG::Client::TextID ModifySkillSimpleDesc; // 0x18
		::RPG::Client::TextID ModifySkillDesc; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTSKILLDESCMODCONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSkillDescModConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSkillDescModConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTSKILLDESCMODCONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
