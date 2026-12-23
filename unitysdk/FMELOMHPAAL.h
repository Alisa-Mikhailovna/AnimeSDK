#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::Client { class Stage; }
namespace RPG::GameCore { class SetStageItemState; }
namespace RPG::GameCore { class StageItemAlias; }
namespace RPG::GameCore { class TaskContext; }

#define FMELOMHPAAL_CTOR_OFFSET UNITYSDK_OFFSET(0x172B6610)
#define FMELOMHPAAL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172B6D30)
#define FMELOMHPAAL_HAPGFMJAEMK_OFFSET UNITYSDK_OFFSET(0x172B6BC0)
#define FMELOMHPAAL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x172B6640)
#define FMELOMHPAAL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x172B6B70)
#define FMELOMHPAAL_PNFCEFOMHEP_OFFSET UNITYSDK_OFFSET(0x172B69A0)

inline static constexpr unsigned int FMELOMHPAAL_TypeDefinitionIndex = 60977;

	class FMELOMHPAAL
	{
	public:
		::RPG::Client::Stage* PMCOAFPCDFM; // 0x28
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetStageItemState* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetStageItemState*))((::PBYTE)hIl2Cpp + FMELOMHPAAL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMELOMHPAAL_ONTASKBEGIN_OFFSET))(this);
		}

		static ::RPG::Client::Stage* PNFCEFOMHEP(::Il2CppArray<::RPG::GameCore::StageItemAlias*>* a1)
		{
			return ((::RPG::Client::Stage*(*)(::Il2CppArray<::RPG::GameCore::StageItemAlias*>*))((::PBYTE)hIl2Cpp + FMELOMHPAAL_PNFCEFOMHEP_OFFSET))(a1);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMELOMHPAAL_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMELOMHPAAL_DISPOSE_OFFSET))(this);
		}

		::System::Void HAPGFMJAEMK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMELOMHPAAL_HAPGFMJAEMK_OFFSET))(this);
		}

	};
