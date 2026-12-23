#pragma once
#include "unitysdk/unitysdk.h"
class EOCOMGDMJBD;
namespace RPG::GameCore { class TaskContext; }

#define AAEKGPILKFL_CTOR_OFFSET UNITYSDK_OFFSET(0xBA70210)
#define AAEKGPILKFL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBA70240)

inline static constexpr unsigned int AAEKGPILKFL_TypeDefinitionIndex = 56582;

	class AAEKGPILKFL
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::EOCOMGDMJBD* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::EOCOMGDMJBD*))((::PBYTE)hIl2Cpp + AAEKGPILKFL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAEKGPILKFL_ONTASKBEGIN_OFFSET))(this);
		}

	};
