#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class AdvNpcRide; }
namespace RPG::GameCore { class TaskContext; }

#define GHEAPPDMEIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x174A5CB0)
#define GHEAPPDMEIJ_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x174A6010)
#define GHEAPPDMEIJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x174A5CE0)

inline static constexpr unsigned int GHEAPPDMEIJ_TypeDefinitionIndex = 54676;

	class GHEAPPDMEIJ
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNpcRide* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcRide*))((::PBYTE)hIl2Cpp + GHEAPPDMEIJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHEAPPDMEIJ_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnFinishImmediatelyInPerformance(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GHEAPPDMEIJ_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET))(this, a1);
		}

	};
