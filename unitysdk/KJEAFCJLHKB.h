#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class HideEffectByCharacterType; }
namespace RPG::GameCore { class TaskContext; }

#define KJEAFCJLHKB_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D8170)
#define KJEAFCJLHKB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC3D81A0)

inline static constexpr unsigned int KJEAFCJLHKB_TypeDefinitionIndex = 57234;

	class KJEAFCJLHKB
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::HideEffectByCharacterType* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::HideEffectByCharacterType*))((::PBYTE)hIl2Cpp + KJEAFCJLHKB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJEAFCJLHKB_ONTASKBEGIN_OFFSET))(this);
		}

	};
