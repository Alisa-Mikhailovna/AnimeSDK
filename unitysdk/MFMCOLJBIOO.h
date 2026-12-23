#pragma once
#include "unitysdk/unitysdk.h"
class DNICMPIGJMC;
namespace RPG::GameCore { class TaskContext; }

#define MFMCOLJBIOO_CTOR_OFFSET UNITYSDK_OFFSET(0xC941600)
#define MFMCOLJBIOO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC941630)

inline static constexpr unsigned int MFMCOLJBIOO_TypeDefinitionIndex = 54764;

	class MFMCOLJBIOO
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DNICMPIGJMC* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::DNICMPIGJMC*))((::PBYTE)hIl2Cpp + MFMCOLJBIOO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMCOLJBIOO_ONTASKBEGIN_OFFSET))(this);
		}

	};
