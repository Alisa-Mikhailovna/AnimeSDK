#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class StackAIUpperGroup; }
namespace RPG::GameCore { class TaskContext; }

#define HABDHIAAIDO_CTOR_OFFSET UNITYSDK_OFFSET(0x1761FB60)
#define HABDHIAAIDO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1761FB90)

inline static constexpr unsigned int HABDHIAAIDO_TypeDefinitionIndex = 49488;

	class HABDHIAAIDO
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::StackAIUpperGroup* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StackAIUpperGroup*))((::PBYTE)hIl2Cpp + HABDHIAAIDO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HABDHIAAIDO_ONTASKBEGIN_OFFSET))(this);
		}

	};
