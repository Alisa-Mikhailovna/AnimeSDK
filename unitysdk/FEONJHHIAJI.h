#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class SetMapRotationVolumeInteractEnabled; }
namespace RPG::GameCore { class TaskContext; }

#define FEONJHHIAJI_CTOR_OFFSET UNITYSDK_OFFSET(0x17170410)
#define FEONJHHIAJI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17170440)

inline static constexpr unsigned int FEONJHHIAJI_TypeDefinitionIndex = 55288;

	class FEONJHHIAJI
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetMapRotationVolumeInteractEnabled* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetMapRotationVolumeInteractEnabled*))((::PBYTE)hIl2Cpp + FEONJHHIAJI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEONJHHIAJI_ONTASKBEGIN_OFFSET))(this);
		}

	};
