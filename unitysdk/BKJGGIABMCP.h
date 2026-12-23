#pragma once
#include "unitysdk/unitysdk.h"
class JFBLKOIBDEE;
namespace RPG::GameCore { class TaskContext; }

#define BKJGGIABMCP_CTOR_OFFSET UNITYSDK_OFFSET(0xC833B30)
#define BKJGGIABMCP_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC833B60)

inline static constexpr unsigned int BKJGGIABMCP_TypeDefinitionIndex = 55626;

	class BKJGGIABMCP
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::JFBLKOIBDEE* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::JFBLKOIBDEE*))((::PBYTE)hIl2Cpp + BKJGGIABMCP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean Evaluate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKJGGIABMCP_EVALUATE_OFFSET))(this);
		}

	};
