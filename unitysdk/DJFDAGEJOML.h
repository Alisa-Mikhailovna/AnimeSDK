#pragma once
#include "unitysdk/unitysdk.h"
class ECADOJALGKJ;
namespace RPG::GameCore { class TaskContext; }

#define DJFDAGEJOML_CTOR_OFFSET UNITYSDK_OFFSET(0x1101A730)
#define DJFDAGEJOML_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1101A760)

inline static constexpr unsigned int DJFDAGEJOML_TypeDefinitionIndex = 56453;

	class DJFDAGEJOML
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::ECADOJALGKJ* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::ECADOJALGKJ*))((::PBYTE)hIl2Cpp + DJFDAGEJOML_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean Evaluate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFDAGEJOML_EVALUATE_OFFSET))(this);
		}

	};
