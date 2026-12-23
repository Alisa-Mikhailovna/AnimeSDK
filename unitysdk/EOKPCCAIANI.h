#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FKLPHAFMLGA;
class MFLJIEBFMOF;

#define EOKPCCAIANI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16FA70E0)

inline static constexpr unsigned int EOKPCCAIANI_TypeDefinitionIndex = 72093;

	class EOKPCCAIANI : public ::System::Object
	{
	public:
		static ::FKLPHAFMLGA* BPLPBPMEODA(::MFLJIEBFMOF* a1)
		{
			return ((::FKLPHAFMLGA*(*)(::MFLJIEBFMOF*))((::PBYTE)hIl2Cpp + EOKPCCAIANI_BPLPBPMEODA_OFFSET))(a1);
		}

	};
