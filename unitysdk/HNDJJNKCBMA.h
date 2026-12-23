#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FKBOOENADFM;
class IAFKJCICCOP;
class MJNGPKADCCC;
class MKJBLEPELNC;

#define HNDJJNKCBMA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1786C710)
#define HNDJJNKCBMA_CTOR_OFFSET UNITYSDK_OFFSET(0x1786C5D0)

inline static constexpr unsigned int HNDJJNKCBMA_TypeDefinitionIndex = 70275;

	class HNDJJNKCBMA : public ::System::Object
	{
	public:
		::IAFKJCICCOP* OFKHJNMELII; // 0x10
		::System::Void _ctor(::MKJBLEPELNC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MKJBLEPELNC*))((::PBYTE)hIl2Cpp + HNDJJNKCBMA_CTOR_OFFSET))(this, a1);
		}

		::MJNGPKADCCC* BPLPBPMEODA(::FKBOOENADFM* a1)
		{
			return ((::MJNGPKADCCC*(*)(::PVOID, ::FKBOOENADFM*))((::PBYTE)hIl2Cpp + HNDJJNKCBMA_BPLPBPMEODA_OFFSET))(this, a1);
		}

	};
