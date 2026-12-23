#pragma once
#include "unitysdk/unitysdk.h"
class KCMEDJEKHAD;
namespace RPG::GameCore { class TaskContext; }

#define NHFHCNNEKAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCC44FA0)
#define NHFHCNNEKAJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCC44FD0)

inline static constexpr unsigned int NHFHCNNEKAJ_TypeDefinitionIndex = 49490;

	class NHFHCNNEKAJ
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::KCMEDJEKHAD* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::KCMEDJEKHAD*))((::PBYTE)hIl2Cpp + NHFHCNNEKAJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFHCNNEKAJ_ONTASKBEGIN_OFFSET))(this);
		}

	};
