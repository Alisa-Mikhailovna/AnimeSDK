#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class KFLCOBAMJGB;
namespace RPG::GameCore { class TaskContext; }

#define HCFDCIMMEOB_CTOR_OFFSET UNITYSDK_OFFSET(0x176C59E0)
#define HCFDCIMMEOB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176C59F0)
#define HCFDCIMMEOB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176C5A50)
#define HCFDCIMMEOB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x176C5B00)
#define HCFDCIMMEOB_TICK_OFFSET UNITYSDK_OFFSET(0x176C5B50)

inline static constexpr unsigned int HCFDCIMMEOB_TypeDefinitionIndex = 55007;

	class HCFDCIMMEOB : public ::GELIALJDFBL
	{
	public:
		::KFLCOBAMJGB* IGHAHBNLIJA; // 0x18
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::KFLCOBAMJGB* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::KFLCOBAMJGB*))((::PBYTE)hIl2Cpp + HCFDCIMMEOB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCFDCIMMEOB_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCFDCIMMEOB_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCFDCIMMEOB_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCFDCIMMEOB_TICK_OFFSET))(this, a1);
		}

	};
