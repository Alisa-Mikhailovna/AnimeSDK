#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class KDJNAAOFMMJ;
namespace RPG::GameCore { class GridFightShowGuideHintWithText; }
namespace RPG::GameCore { class TaskContext; }

#define GLIGAMFKCDL_CTOR_OFFSET UNITYSDK_OFFSET(0x175567E0)
#define GLIGAMFKCDL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175567F0)
#define GLIGAMFKCDL_EHHDIJMGHGG_OFFSET UNITYSDK_OFFSET(0x17556990)
#define GLIGAMFKCDL_OAEENMIFHLF_OFFSET UNITYSDK_OFFSET(0x17556D80)
#define GLIGAMFKCDL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17556850)
#define GLIGAMFKCDL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17556C10)
#define GLIGAMFKCDL_TICK_OFFSET UNITYSDK_OFFSET(0x17556C70)

inline static constexpr unsigned int GLIGAMFKCDL_TypeDefinitionIndex = 55880;

	class GLIGAMFKCDL : public ::GELIALJDFBL
	{
	public:
		::KDJNAAOFMMJ* OLMFJLICIIA; // 0x18
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
		::RPG::GameCore::GridFightShowGuideHintWithText* OFKGLJOAMLD; // 0x28
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GridFightShowGuideHintWithText* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GridFightShowGuideHintWithText*))((::PBYTE)hIl2Cpp + GLIGAMFKCDL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLIGAMFKCDL_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLIGAMFKCDL_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLIGAMFKCDL_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GLIGAMFKCDL_TICK_OFFSET))(this, a1);
		}

		::System::Void EHHDIJMGHGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLIGAMFKCDL_EHHDIJMGHGG_OFFSET))(this);
		}

		::System::Void OAEENMIFHLF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLIGAMFKCDL_OAEENMIFHLF_OFFSET))(this);
		}

	};
