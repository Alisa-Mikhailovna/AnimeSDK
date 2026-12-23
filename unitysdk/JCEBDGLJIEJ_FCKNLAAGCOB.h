#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCEBDGLJIEJ.h"
#include "unitysdk/RPG/Client/GridFightRoleSkillRemark_RemarkState.h"
namespace RPG::Client { class GridFightRole; }

#define JCEBDGLJIEJ_FCKNLAAGCOB_CTOR_OFFSET UNITYSDK_OFFSET(0xBFA5940)
#define JCEBDGLJIEJ_FCKNLAAGCOB_LCKCABJFHEA_OFFSET UNITYSDK_OFFSET(0xBFA5960)

inline static constexpr unsigned int JCEBDGLJIEJ_FCKNLAAGCOB_TypeDefinitionIndex = 68029;

	class JCEBDGLJIEJ_FCKNLAAGCOB : public ::JCEBDGLJIEJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEBDGLJIEJ_FCKNLAAGCOB_CTOR_OFFSET))(this);
		}

		::RPG::Client::GridFightRoleSkillRemark_RemarkState LCKCABJFHEA(::RPG::Client::GridFightRole* a1)
		{
			return ((::RPG::Client::GridFightRoleSkillRemark_RemarkState(*)(::PVOID, ::RPG::Client::GridFightRole*))((::PBYTE)hIl2Cpp + JCEBDGLJIEJ_FCKNLAAGCOB_LCKCABJFHEA_OFFSET))(this, a1);
		}

	};
