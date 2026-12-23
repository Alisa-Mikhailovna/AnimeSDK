#pragma once
#include "unitysdk/unitysdk.h"
class AMFOHIEODIH;
namespace RPG::GameCore { class TaskContext; }

#define FMKLFLPLBBA_CTOR_OFFSET UNITYSDK_OFFSET(0x172C9040)
#define FMKLFLPLBBA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x172C9070)

inline static constexpr unsigned int FMKLFLPLBBA_TypeDefinitionIndex = 60933;

	class FMKLFLPLBBA
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::AMFOHIEODIH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::AMFOHIEODIH*))((::PBYTE)hIl2Cpp + FMKLFLPLBBA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMKLFLPLBBA_ONTASKBEGIN_OFFSET))(this);
		}

	};
