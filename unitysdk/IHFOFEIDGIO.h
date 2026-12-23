#pragma once
#include "unitysdk/unitysdk.h"
class ENHKEPFMLPK;
namespace RPG::GameCore { class TaskContext; }

#define IHFOFEIDGIO_CTOR_OFFSET UNITYSDK_OFFSET(0xBD895D0)
#define IHFOFEIDGIO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBD89600)

inline static constexpr unsigned int IHFOFEIDGIO_TypeDefinitionIndex = 54758;

	class IHFOFEIDGIO
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::ENHKEPFMLPK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::ENHKEPFMLPK*))((::PBYTE)hIl2Cpp + IHFOFEIDGIO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFOFEIDGIO_ONTASKBEGIN_OFFSET))(this);
		}

	};
