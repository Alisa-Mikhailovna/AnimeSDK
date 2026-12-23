#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJBKGPOEBFG.h"
class EHMBINMCDGN;
namespace RPG::GameCore { class DiceCombatTaskConfig_TriggerEffect; }

#define GEGGCBAHNND_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5FF720)
#define GEGGCBAHNND_MLKLPMJEHPF_OFFSET UNITYSDK_OFFSET(0x1E5FF730)

inline static constexpr unsigned int GEGGCBAHNND_TypeDefinitionIndex = 37889;

	class GEGGCBAHNND : public ::AJBKGPOEBFG
	{
	public:
		::EHMBINMCDGN* EEFMDEHLLFI; // 0x18
		::RPG::GameCore::DiceCombatTaskConfig_TriggerEffect* IGHAHBNLIJA; // 0x20
		::System::Void _ctor(::RPG::GameCore::DiceCombatTaskConfig_TriggerEffect* a1, ::EHMBINMCDGN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::DiceCombatTaskConfig_TriggerEffect*, ::EHMBINMCDGN*))((::PBYTE)hIl2Cpp + GEGGCBAHNND_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void MLKLPMJEHPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEGGCBAHNND_MLKLPMJEHPF_OFFSET))(this);
		}

	};
