#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class GridFightGridMember; }

#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION___C__DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE67F940)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION___C__DISPLAYCLASS6_0__SELECTMEMBERS_B__2_OFFSET UNITYSDK_OFFSET(0xE67FB60)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightTraitEffectMemberSelectAction___c__DisplayClass6_0_TypeDefinitionIndex = 67913;

	class GridFightTraitEffectMemberSelectAction___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::System::UInt32 uid; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION___C__DISPLAYCLASS6_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _SelectMembers_b__2(::RPG::Client::GridFightGridMember* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::GridFightGridMember*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITEFFECTMEMBERSELECTACTION___C__DISPLAYCLASS6_0__SELECTMEMBERS_B__2_OFFSET))(this, a1);
		}

	};
}
