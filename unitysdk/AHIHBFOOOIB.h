#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNFCEJEJINK.h"
class GDAACOIKPFC;

#define AHIHBFOOOIB_CTOR_OFFSET UNITYSDK_OFFSET(0xF58A350)
#define AHIHBFOOOIB_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xF58A360)

inline static constexpr unsigned int AHIHBFOOOIB_TypeDefinitionIndex = 82901;

	class AHIHBFOOOIB : public ::KNFCEJEJINK
	{
	public:
		::GDAACOIKPFC* MKKLHFCCCNF; // 0x18
		::System::Void _ctor(::GDAACOIKPFC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GDAACOIKPFC*))((::PBYTE)hIl2Cpp + AHIHBFOOOIB_CTOR_OFFSET))(this, a1);
		}

		::System::Void MGFLFCHMGPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIHBFOOOIB_MGFLFCHMGPA_OFFSET))(this);
		}

	};
