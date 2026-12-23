#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
#include "unitysdk/ONLHJAEPLBB.h"
class BGOBCKLPEMK;
class KFELGAIGHAP;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class GameEntityList; }
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class TriggerAnimStateWithMove; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }

#define MFPPIILJIFF_CTOR_OFFSET UNITYSDK_OFFSET(0xC949140)
#define MFPPIILJIFF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC949490)
#define MFPPIILJIFF_FAELOPANPPM_OFFSET UNITYSDK_OFFSET(0xC949F90)
#define MFPPIILJIFF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC949600)
#define MFPPIILJIFF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC94A390)
#define MFPPIILJIFF_TICK_OFFSET UNITYSDK_OFFSET(0xC94A540)

inline static constexpr unsigned int MFPPIILJIFF_TypeDefinitionIndex = 58047;

	class MFPPIILJIFF : public ::GELIALJDFBL
	{
	public:
		::ONLHJAEPLBB EJPILIBEFCB; // 0x18
		::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x28
		::UnityEngine::Animator* JDFCDMAPBFJ; // 0x30
		::BGOBCKLPEMK* JDNLKGBPHDC; // 0x38
		::RPG::GameCore::TriggerAnimStateWithMove* OFKGLJOAMLD; // 0x40
		::System::Collections::Generic::List_1<::System::Boolean>* NFJNDAFJCAG; // 0x48
		::System::Collections::Generic::List_1<::KFELGAIGHAP*>* KELALIPPMIM; // 0x50
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x58
		::System::Int32 APNGJPMPMOB; // 0x60
		::System::Boolean PFMNLFEOAGO; // 0x64
		::System::Boolean HHCFIHBHPLB; // 0x65
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerAnimStateWithMove* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerAnimStateWithMove*))((::PBYTE)hIl2Cpp + MFPPIILJIFF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPPIILJIFF_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPPIILJIFF_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFPPIILJIFF_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MFPPIILJIFF_TICK_OFFSET))(this, a1);
		}

		::System::Void FAELOPANPPM(::RPG::GameCore::GameEntityList* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntityList*))((::PBYTE)hIl2Cpp + MFPPIILJIFF_FAELOPANPPM_OFFSET))(this, a1);
		}

	};
