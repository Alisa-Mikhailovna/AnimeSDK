#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::GameCore { class PropComponent; }
namespace RPG::GameCore { class PropDestruct; }
namespace RPG::GameCore { class TaskContext; }

#define LLGJKHFPGBF_CTOR_OFFSET UNITYSDK_OFFSET(0xC774CC0)
#define LLGJKHFPGBF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC774CD0)
#define LLGJKHFPGBF_EIBEOLLICII_OFFSET UNITYSDK_OFFSET(0xC774F20)
#define LLGJKHFPGBF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC774D20)
#define LLGJKHFPGBF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC774E70)
#define LLGJKHFPGBF_TICK_OFFSET UNITYSDK_OFFSET(0xC774EC0)

inline static constexpr unsigned int LLGJKHFPGBF_TypeDefinitionIndex = 55465;

	class LLGJKHFPGBF : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::PropDestruct* OFKGLJOAMLD; // 0x18
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
		::RPG::GameCore::PropComponent* NKILIBDMOMC; // 0x28
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropDestruct* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropDestruct*))((::PBYTE)hIl2Cpp + LLGJKHFPGBF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGJKHFPGBF_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGJKHFPGBF_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGJKHFPGBF_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LLGJKHFPGBF_TICK_OFFSET))(this, a1);
		}

		::System::Void EIBEOLLICII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLGJKHFPGBF_EIBEOLLICII_OFFSET))(this);
		}

	};
