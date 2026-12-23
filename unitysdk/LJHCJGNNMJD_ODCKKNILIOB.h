#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BAELLFLPIPF;
class GGBEEJNPPOP;
class LJHCJGNNMJD;
class PJPPGJEDCOG;

#define LJHCJGNNMJD_ODCKKNILIOB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E533680)
#define LJHCJGNNMJD_ODCKKNILIOB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E533670)

inline static constexpr unsigned int LJHCJGNNMJD_ODCKKNILIOB_TypeDefinitionIndex = 43432;

	class LJHCJGNNMJD_ODCKKNILIOB : public ::System::Object
	{
	public:
		::GGBEEJNPPOP* KHLEHDEPMGJ; // 0x10
		::BAELLFLPIPF* EIFAMFJPMCE; // 0x18
		::System::Void _ctor(::GGBEEJNPPOP* a1, ::BAELLFLPIPF* a2)
		{
			return ((::System::Void(*)(::PVOID, ::GGBEEJNPPOP*, ::BAELLFLPIPF*))((::PBYTE)hIl2Cpp + LJHCJGNNMJD_ODCKKNILIOB_CTOR_OFFSET))(this, a1, a2);
		}

		::LJHCJGNNMJD* BPLPBPMEODA(::PJPPGJEDCOG* a1)
		{
			return ((::LJHCJGNNMJD*(*)(::PVOID, ::PJPPGJEDCOG*))((::PBYTE)hIl2Cpp + LJHCJGNNMJD_ODCKKNILIOB_BPLPBPMEODA_OFFSET))(this, a1);
		}

	};
