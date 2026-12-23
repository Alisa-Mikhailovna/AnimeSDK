#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class ModifyGlobalVisionParams; }
namespace RPG::GameCore { class TaskContext; }

#define KADLKJCMEEN_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F2D50)
#define KADLKJCMEEN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC1F2D80)

inline static constexpr unsigned int KADLKJCMEEN_TypeDefinitionIndex = 55316;

	class KADLKJCMEEN
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ModifyGlobalVisionParams* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyGlobalVisionParams*))((::PBYTE)hIl2Cpp + KADLKJCMEEN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KADLKJCMEEN_ONTASKBEGIN_OFFSET))(this);
		}

	};
