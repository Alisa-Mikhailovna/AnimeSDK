#pragma once
#include "unitysdk/unitysdk.h"
class PKKNEBGOION;
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class TryCancelEnterRegion; }

#define NJMKALMANFH_CTOR_OFFSET UNITYSDK_OFFSET(0xCCB1460)
#define NJMKALMANFH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCB1490)
#define NJMKALMANFH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCCB1520)
#define NJMKALMANFH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCCB14D0)

inline static constexpr unsigned int NJMKALMANFH_TypeDefinitionIndex = 61208;

	class NJMKALMANFH
	{
	public:
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
		::PKKNEBGOION* AABBECIEAAP; // 0x30
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TryCancelEnterRegion* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TryCancelEnterRegion*))((::PBYTE)hIl2Cpp + NJMKALMANFH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMKALMANFH_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMKALMANFH_ONTASKRESET_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMKALMANFH_ONTASKBEGIN_OFFSET))(this);
		}

	};
