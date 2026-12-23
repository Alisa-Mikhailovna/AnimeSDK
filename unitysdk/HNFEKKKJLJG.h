#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class LNLJFDBENMF;
namespace RPG::GameCore { class TaskContext; }

#define HNFEKKKJLJG_CTOR_OFFSET UNITYSDK_OFFSET(0x17871880)
#define HNFEKKKJLJG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17871A10)
#define HNFEKKKJLJG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17871890)
#define HNFEKKKJLJG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17871960)
#define HNFEKKKJLJG_TICK_OFFSET UNITYSDK_OFFSET(0x178719B0)

inline static constexpr unsigned int HNFEKKKJLJG_TypeDefinitionIndex = 55074;

	class HNFEKKKJLJG : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
		::LNLJFDBENMF* OFKGLJOAMLD; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::LNLJFDBENMF* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::LNLJFDBENMF*))((::PBYTE)hIl2Cpp + HNFEKKKJLJG_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNFEKKKJLJG_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNFEKKKJLJG_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HNFEKKKJLJG_TICK_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNFEKKKJLJG_DISPOSE_OFFSET))(this);
		}

	};
