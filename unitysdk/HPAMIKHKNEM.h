#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
class CANALFHOGBC;
class LFIJCLNALLC;
namespace R3 { template <typename T> class Observer_1; }

#define HPAMIKHKNEM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x178A7ED0)
#define HPAMIKHKNEM_CTOR_OFFSET UNITYSDK_OFFSET(0x178A7E50)

inline static constexpr unsigned int HPAMIKHKNEM_TypeDefinitionIndex = 88143;

	class HPAMIKHKNEM : public ::System::Object
	{
	public:
		::CANALFHOGBC* KHJCOOHAEKD; // 0x10
		::System::Void _ctor(::CANALFHOGBC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CANALFHOGBC*))((::PBYTE)hIl2Cpp + HPAMIKHKNEM_CTOR_OFFSET))(this, a1);
		}

		::LFIJCLNALLC* BPLPBPMEODA(::R3::Observer_1<::R3::Unit>* a1)
		{
			return ((::LFIJCLNALLC*(*)(::PVOID, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + HPAMIKHKNEM_BPLPBPMEODA_OFFSET))(this, a1);
		}

	};
