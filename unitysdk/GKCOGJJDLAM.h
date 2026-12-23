#pragma once
#include "unitysdk/unitysdk.h"
class AIGHNCCAJPL;
namespace RPG::GameCore { class TaskContext; }

#define GKCOGJJDLAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1752DB60)
#define GKCOGJJDLAM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1752DB90)

inline static constexpr unsigned int GKCOGJJDLAM_TypeDefinitionIndex = 57089;

	class GKCOGJJDLAM
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::AIGHNCCAJPL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::AIGHNCCAJPL*))((::PBYTE)hIl2Cpp + GKCOGJJDLAM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCOGJJDLAM_ONTASKBEGIN_OFFSET))(this);
		}

	};
