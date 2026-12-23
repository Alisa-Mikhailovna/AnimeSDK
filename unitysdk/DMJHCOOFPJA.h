#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class ResetLocalPlayerLookAtTargets; }
namespace RPG::GameCore { class TaskContext; }

#define DMJHCOOFPJA_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC3430)
#define DMJHCOOFPJA_EDNJAFJEPJF_OFFSET UNITYSDK_OFFSET(0x11CC3500)
#define DMJHCOOFPJA_NDBOOAEKNMC_OFFSET UNITYSDK_OFFSET(0x11CC3560)
#define DMJHCOOFPJA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x11CC3460)

inline static constexpr unsigned int DMJHCOOFPJA_TypeDefinitionIndex = 60786;

	class DMJHCOOFPJA
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ResetLocalPlayerLookAtTargets* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ResetLocalPlayerLookAtTargets*))((::PBYTE)hIl2Cpp + DMJHCOOFPJA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJHCOOFPJA_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void EDNJAFJEPJF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJHCOOFPJA_EDNJAFJEPJF_OFFSET))(this);
		}

		::System::Boolean NDBOOAEKNMC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJHCOOFPJA_NDBOOAEKNMC_OFFSET))(this);
		}

	};
