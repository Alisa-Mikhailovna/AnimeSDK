#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCEBDGLJIEJ.h"
#include "unitysdk/RPG/Client/GridFightRoleSkillRemark_RemarkState.h"
namespace RPG::Client { class GridFightRole; }

#define JCEBDGLJIEJ_LLJBKAKBAFE_CTOR_OFFSET UNITYSDK_OFFSET(0xBFA5A00)
#define JCEBDGLJIEJ_LLJBKAKBAFE_LCKCABJFHEA_OFFSET UNITYSDK_OFFSET(0xBFA59B0)

inline static constexpr unsigned int JCEBDGLJIEJ_LLJBKAKBAFE_TypeDefinitionIndex = 68028;

	class JCEBDGLJIEJ_LLJBKAKBAFE : public ::JCEBDGLJIEJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCEBDGLJIEJ_LLJBKAKBAFE_CTOR_OFFSET))(this);
		}

		::RPG::Client::GridFightRoleSkillRemark_RemarkState LCKCABJFHEA(::RPG::Client::GridFightRole* a1)
		{
			return ((::RPG::Client::GridFightRoleSkillRemark_RemarkState(*)(::PVOID, ::RPG::Client::GridFightRole*))((::PBYTE)hIl2Cpp + JCEBDGLJIEJ_LLJBKAKBAFE_LCKCABJFHEA_OFFSET))(this, a1);
		}

	};
