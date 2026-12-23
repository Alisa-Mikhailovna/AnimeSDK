#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEMKNPIFMBI.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class OONGDLIDJJJ;
namespace RPG::GameCore { class CheckSkillDependencyAxis; }

#define OEBPIMHPPPL_CTOR_OFFSET UNITYSDK_OFFSET(0xCEFB5D0)
#define OEBPIMHPPPL_MNAKIEOGPDK_OFFSET UNITYSDK_OFFSET(0xCEFB5E0)
#define OEBPIMHPPPL_NMGFAFGOLEA_OFFSET UNITYSDK_OFFSET(0xCEFB650)

inline static constexpr unsigned int OEBPIMHPPPL_TypeDefinitionIndex = 56664;

	class OEBPIMHPPPL : public ::BEMKNPIFMBI
	{
	public:
		::RPG::GameCore::CheckSkillDependencyAxis* IGHAHBNLIJA; // 0x18
		::System::Void _ctor(::RPG::GameCore::CheckSkillDependencyAxis* a1, ::OONGDLIDJJJ* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::CheckSkillDependencyAxis*, ::OONGDLIDJJJ*))((::PBYTE)hIl2Cpp + OEBPIMHPPPL_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::FixPoint MNAKIEOGPDK()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBPIMHPPPL_MNAKIEOGPDK_OFFSET))(this);
		}

		::System::Boolean NMGFAFGOLEA(::OONGDLIDJJJ* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OONGDLIDJJJ*))((::PBYTE)hIl2Cpp + OEBPIMHPPPL_NMGFAFGOLEA_OFFSET))(this, a1);
		}

	};
