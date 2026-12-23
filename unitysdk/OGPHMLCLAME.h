#pragma once
#include "unitysdk/unitysdk.h"
class HFBIPMKIEFP;
namespace RPG::GameCore { class TaskContext; }

#define OGPHMLCLAME_CTOR_OFFSET UNITYSDK_OFFSET(0xCF42400)
#define OGPHMLCLAME_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCF42430)

inline static constexpr unsigned int OGPHMLCLAME_TypeDefinitionIndex = 61094;

	class OGPHMLCLAME
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::HFBIPMKIEFP* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::HFBIPMKIEFP*))((::PBYTE)hIl2Cpp + OGPHMLCLAME_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPHMLCLAME_ONTASKBEGIN_OFFSET))(this);
		}

	};
