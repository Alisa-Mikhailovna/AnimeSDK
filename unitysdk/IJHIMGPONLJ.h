#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/GridFightUpdateSummarizer.h"
class CDEAABODKCP;
class NJKFOJJDGGG;

#define IJHIMGPONLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBE05970)
#define IJHIMGPONLJ_UPDATEMODIFIER_OFFSET UNITYSDK_OFFSET(0xBE050E0)
#define IJHIMGPONLJ_UPDATEROLE_OFFSET UNITYSDK_OFFSET(0xBE05440)

inline static constexpr unsigned int IJHIMGPONLJ_TypeDefinitionIndex = 68076;

	class IJHIMGPONLJ : public ::RPG::Client::GridFightUpdateSummarizer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHIMGPONLJ_CTOR_OFFSET))(this);
		}

		::System::Void UpdateModifier(::NJKFOJJDGGG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NJKFOJJDGGG*))((::PBYTE)hIl2Cpp + IJHIMGPONLJ_UPDATEMODIFIER_OFFSET))(this, a1);
		}

		::System::Void UpdateRole(::CDEAABODKCP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CDEAABODKCP*))((::PBYTE)hIl2Cpp + IJHIMGPONLJ_UPDATEROLE_OFFSET))(this, a1);
		}

	};
