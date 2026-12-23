#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class SetLayerWeight; }
namespace RPG::GameCore { class TaskContext; }

#define NKLNKFFJENC_CTOR_OFFSET UNITYSDK_OFFSET(0xCCCF180)
#define NKLNKFFJENC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCCCF1B0)

inline static constexpr unsigned int NKLNKFFJENC_TypeDefinitionIndex = 57848;

	class NKLNKFFJENC
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetLayerWeight* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetLayerWeight*))((::PBYTE)hIl2Cpp + NKLNKFFJENC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKLNKFFJENC_ONTASKBEGIN_OFFSET))(this);
		}

	};
