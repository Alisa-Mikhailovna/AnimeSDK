#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
class CNBNDIABOEF;
namespace System { class Action; }

#define LFDCLAKGJMG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x20E23C10)

inline static constexpr unsigned int LFDCLAKGJMG_TypeDefinitionIndex = 45883;

	class LFDCLAKGJMG : public ::System::Object
	{
	public:
		static ::CNBNDIABOEF* BPLPBPMEODA(::System::Action* a1)
		{
			return ((::CNBNDIABOEF*(*)(::System::Action*))((::PBYTE)hIl2Cpp + LFDCLAKGJMG_BPLPBPMEODA_OFFSET))(a1);
		}

	};
