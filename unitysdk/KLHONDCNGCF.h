#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class ModifyAiVisionExcludeTagRuntime; }
namespace RPG::GameCore { class TaskContext; }

#define KLHONDCNGCF_CTOR_OFFSET UNITYSDK_OFFSET(0xC475C30)
#define KLHONDCNGCF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC475C60)

inline static constexpr unsigned int KLHONDCNGCF_TypeDefinitionIndex = 55313;

	class KLHONDCNGCF
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ModifyAiVisionExcludeTagRuntime* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyAiVisionExcludeTagRuntime*))((::PBYTE)hIl2Cpp + KLHONDCNGCF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHONDCNGCF_ONTASKBEGIN_OFFSET))(this);
		}

	};
