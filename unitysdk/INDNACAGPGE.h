#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class StackStatusProbability; }
namespace RPG::GameCore { class TaskContext; }

#define INDNACAGPGE_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA0F50)
#define INDNACAGPGE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBEA0F80)

inline static constexpr unsigned int INDNACAGPGE_TypeDefinitionIndex = 57980;

	class INDNACAGPGE
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::StackStatusProbability* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StackStatusProbability*))((::PBYTE)hIl2Cpp + INDNACAGPGE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INDNACAGPGE_ONTASKBEGIN_OFFSET))(this);
		}

	};
