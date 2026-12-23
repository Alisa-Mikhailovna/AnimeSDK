#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class GridFightHideTraitEffect; }
namespace RPG::GameCore { class TaskContext; }

#define NNMPPFFGEJG_CTOR_OFFSET UNITYSDK_OFFSET(0xCD78090)
#define NNMPPFFGEJG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD780C0)

inline static constexpr unsigned int NNMPPFFGEJG_TypeDefinitionIndex = 60516;

	class NNMPPFFGEJG
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GridFightHideTraitEffect* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GridFightHideTraitEffect*))((::PBYTE)hIl2Cpp + NNMPPFFGEJG_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMPPFFGEJG_ONTASKBEGIN_OFFSET))(this);
		}

	};
