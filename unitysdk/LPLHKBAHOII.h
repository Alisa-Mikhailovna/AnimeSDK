#pragma once
#include "unitysdk/unitysdk.h"
class LGDNHDLJBML;
namespace RPG::GameCore { class TaskContext; }

#define LPLHKBAHOII_CTOR_OFFSET UNITYSDK_OFFSET(0xC839040)
#define LPLHKBAHOII_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC839070)

inline static constexpr unsigned int LPLHKBAHOII_TypeDefinitionIndex = 54955;

	class LPLHKBAHOII
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::LGDNHDLJBML* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::LGDNHDLJBML*))((::PBYTE)hIl2Cpp + LPLHKBAHOII_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLHKBAHOII_ONTASKBEGIN_OFFSET))(this);
		}

	};
