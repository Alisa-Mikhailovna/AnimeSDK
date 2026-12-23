#pragma once
#include "unitysdk/unitysdk.h"
class GPGGGPJOGID;
namespace RPG::GameCore { class TaskContext; }

#define PKCEDBLEKGB_CTOR_OFFSET UNITYSDK_OFFSET(0xD3F9ED0)
#define PKCEDBLEKGB_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD3F9F00)

inline static constexpr unsigned int PKCEDBLEKGB_TypeDefinitionIndex = 56165;

	class PKCEDBLEKGB
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GPGGGPJOGID* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::GPGGGPJOGID*))((::PBYTE)hIl2Cpp + PKCEDBLEKGB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean Evaluate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKCEDBLEKGB_EVALUATE_OFFSET))(this);
		}

	};
