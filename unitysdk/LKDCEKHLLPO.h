#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDMAOFKFDEE.h"
class APGANJFJAGL;

#define LKDCEKHLLPO_CTOR_OFFSET UNITYSDK_OFFSET(0xC72DA30)
#define LKDCEKHLLPO_GET_HIT_OFFSET UNITYSDK_OFFSET(0xC72DA40)

inline static constexpr unsigned int LKDCEKHLLPO_TypeDefinitionIndex = 81106;

	class LKDCEKHLLPO : public ::CDMAOFKFDEE
	{
	public:
		::APGANJFJAGL* _Hit_k__BackingField; // 0x10
		::System::Void _ctor(::APGANJFJAGL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::APGANJFJAGL*))((::PBYTE)hIl2Cpp + LKDCEKHLLPO_CTOR_OFFSET))(this, a1);
		}

		::APGANJFJAGL* get_Hit()
		{
			return ((::APGANJFJAGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDCEKHLLPO_GET_HIT_OFFSET))(this);
		}

	};
