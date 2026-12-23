#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCEBDGLJIEJ.h"
#include "unitysdk/RPG/Client/GridFightRoleSkillRemark_RemarkState.h"
namespace RPG::Client { class GridFightRole; }

#define JCEBDGLJIEJ_NDLMHBEEEFB_CTOR_OFFSET UNITYSDK_OFFSET(0xBFA5900)
#define JCEBDGLJIEJ_NDLMHBEEEFB_LCKCABJFHEA_OFFSET UNITYSDK_OFFSET(0xBFA5E50)

inline static constexpr unsigned int JCEBDGLJIEJ_NDLMHBEEEFB_TypeDefinitionIndex = 68030;

	class JCEBDGLJIEJ_NDLMHBEEEFB : public ::JCEBDGLJIEJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEBDGLJIEJ_NDLMHBEEEFB_CTOR_OFFSET))(this);
		}

		::RPG::Client::GridFightRoleSkillRemark_RemarkState LCKCABJFHEA(::RPG::Client::GridFightRole* a1)
		{
			return ((::RPG::Client::GridFightRoleSkillRemark_RemarkState(*)(::PVOID, ::RPG::Client::GridFightRole*))((::PBYTE)hIl2Cpp + JCEBDGLJIEJ_NDLMHBEEEFB_LCKCABJFHEA_OFFSET))(this, a1);
		}

	};
