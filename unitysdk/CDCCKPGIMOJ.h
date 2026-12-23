#pragma once
#include "unitysdk/unitysdk.h"
class DOAPHOAMCDH;
namespace RPG::GameCore { class TaskContext; }

#define CDCCKPGIMOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xDAE54C0)
#define CDCCKPGIMOJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDAE54F0)

inline static constexpr unsigned int CDCCKPGIMOJ_TypeDefinitionIndex = 55075;

	class CDCCKPGIMOJ
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DOAPHOAMCDH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::DOAPHOAMCDH*))((::PBYTE)hIl2Cpp + CDCCKPGIMOJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCCKPGIMOJ_ONTASKBEGIN_OFFSET))(this);
		}

	};
