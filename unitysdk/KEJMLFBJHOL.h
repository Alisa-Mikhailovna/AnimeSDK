#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class EAFAGENDEJO;
class IAAOMMGICFK;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TaskContext; }

#define KEJMLFBJHOL_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F2E40)
#define KEJMLFBJHOL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2F3320)
#define KEJMLFBJHOL_EALOIIOKNCD_OFFSET UNITYSDK_OFFSET(0xC2F3210)
#define KEJMLFBJHOL_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xC2F33A0)
#define KEJMLFBJHOL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2F2E50)
#define KEJMLFBJHOL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC2F3280)
#define KEJMLFBJHOL_TICK_OFFSET UNITYSDK_OFFSET(0xC2F3150)

inline static constexpr unsigned int KEJMLFBJHOL_TypeDefinitionIndex = 54960;

	class KEJMLFBJHOL : public ::GELIALJDFBL
	{
	public:
		::EAFAGENDEJO* IGHAHBNLIJA; // 0x18
		::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x20
		::IAAOMMGICFK* HOADGOKCPDG; // 0x28
		::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x30
		::System::Single NNKDEALFLIN; // 0x38
		::System::Int32 IDEAJCAGFMB; // 0x3C
		::System::Int32 MCHMDPAPOHC; // 0x40
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::EAFAGENDEJO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::EAFAGENDEJO*))((::PBYTE)hIl2Cpp + KEJMLFBJHOL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJMLFBJHOL_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEJMLFBJHOL_TICK_OFFSET))(this, a1);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJMLFBJHOL_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJMLFBJHOL_DISPOSE_OFFSET))(this);
		}

		::System::Void OnFinishImmediatelyInPerformance(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KEJMLFBJHOL_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET))(this, a1);
		}

		::System::Void EALOIIOKNCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEJMLFBJHOL_EALOIIOKNCD_OFFSET))(this);
		}

	};
