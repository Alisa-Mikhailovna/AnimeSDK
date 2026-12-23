#pragma once
#include "unitysdk/unitysdk.h"
class OOJKAGHIAOC;

#define BPGEJMGJLOF_GET_TRANSITIONFACTORY_OFFSET UNITYSDK_OFFSET(0x1D30)
#define BPGEJMGJLOF_SET_TRANSITIONFACTORY_OFFSET UNITYSDK_OFFSET(0x9AB0)

inline static constexpr unsigned int BPGEJMGJLOF_TypeDefinitionIndex = 85214;

	struct alignas(8) BPGEJMGJLOF
	{
		::OOJKAGHIAOC* _TransitionFactory_k__BackingField; // 0x10
		::OOJKAGHIAOC* get_TransitionFactory()
		{
			return ((::OOJKAGHIAOC*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPGEJMGJLOF_GET_TRANSITIONFACTORY_OFFSET))(this);
		}

		::System::Void set_TransitionFactory(::OOJKAGHIAOC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OOJKAGHIAOC*))((::PBYTE)hIl2Cpp + BPGEJMGJLOF_SET_TRANSITIONFACTORY_OFFSET))(this, a1);
		}

	};
