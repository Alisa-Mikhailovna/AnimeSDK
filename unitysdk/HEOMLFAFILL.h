#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class WolfBroPickupBullet; }

#define HEOMLFAFILL_CTOR_OFFSET UNITYSDK_OFFSET(0x17718F00)
#define HEOMLFAFILL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17718F30)

inline static constexpr unsigned int HEOMLFAFILL_TypeDefinitionIndex = 61369;

	class HEOMLFAFILL
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WolfBroPickupBullet* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WolfBroPickupBullet*))((::PBYTE)hIl2Cpp + HEOMLFAFILL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEOMLFAFILL_ONTASKBEGIN_OFFSET))(this);
		}

	};
