#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class PlayRogueSimpleTalk; }
namespace RPG::GameCore { class TaskContext; }

#define FGPKPKOFGIN_CTOR_OFFSET UNITYSDK_OFFSET(0x171BE7C0)
#define FGPKPKOFGIN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171BE7F0)
#define FGPKPKOFGIN_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0x171BEB50)
#define FGPKPKOFGIN_NPHDKJCJDCA_OFFSET UNITYSDK_OFFSET(0x171BE8F0)
#define FGPKPKOFGIN_ONSKIP_OFFSET UNITYSDK_OFFSET(0x171BEB00)
#define FGPKPKOFGIN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x171BE830)

inline static constexpr unsigned int FGPKPKOFGIN_TypeDefinitionIndex = 60669;

	class FGPKPKOFGIN
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayRogueSimpleTalk* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayRogueSimpleTalk*))((::PBYTE)hIl2Cpp + FGPKPKOFGIN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPKPKOFGIN_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPKPKOFGIN_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnSkip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPKPKOFGIN_ONSKIP_OFFSET))(this);
		}

		::System::Void NPHDKJCJDCA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPKPKOFGIN_NPHDKJCJDCA_OFFSET))(this);
		}

		::System::Boolean get_ForceSkip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGPKPKOFGIN_GET_FORCESKIP_OFFSET))(this);
		}

	};
