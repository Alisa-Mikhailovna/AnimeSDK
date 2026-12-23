#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class ConvinceHpChange; }
namespace RPG::GameCore { class TaskContext; }

#define IOIELMGKFAM_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC7FD0)
#define IOIELMGKFAM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBEC8000)

inline static constexpr unsigned int IOIELMGKFAM_TypeDefinitionIndex = 54976;

	class IOIELMGKFAM
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ConvinceHpChange* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConvinceHpChange*))((::PBYTE)hIl2Cpp + IOIELMGKFAM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOIELMGKFAM_ONTASKBEGIN_OFFSET))(this);
		}

	};
