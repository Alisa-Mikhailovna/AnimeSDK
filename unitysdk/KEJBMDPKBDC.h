#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class ToastPage; }

#define KEJBMDPKBDC_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F2CD0)
#define KEJBMDPKBDC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2F2D00)

inline static constexpr unsigned int KEJBMDPKBDC_TypeDefinitionIndex = 55698;

	class KEJBMDPKBDC
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ToastPage* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ToastPage*))((::PBYTE)hIl2Cpp + KEJBMDPKBDC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJBMDPKBDC_ONTASKBEGIN_OFFSET))(this);
		}

	};
