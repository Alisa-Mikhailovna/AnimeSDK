#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class GridFightBackServantConfigRow; }

#define RPG_GAMECORE_GRIDFIGHTBACKSERVANTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C0780)
#define RPG_GAMECORE_GRIDFIGHTBACKSERVANTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C05C0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int GridFightBackServantConfigRow_TypeDefinitionIndex = 13968;

	class GridFightBackServantConfigRow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* BESkillIDList; // 0x10
		::System::UInt32 ServantBEID; // 0x18
		::System::UInt32 RoleID; // 0x1C
		::System::UInt32 Star; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTBACKSERVANTCONFIGROW_CTOR_OFFSET))(this);
		}

		static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightBackServantConfigRow* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBackServantConfigRow*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_GRIDFIGHTBACKSERVANTCONFIGROW_FROMBINARY_OFFSET))(a1, a2);
		}

	};
}
