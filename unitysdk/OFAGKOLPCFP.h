#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OIPMNNAHIFP.h"
class PEDNMPONAAO;

#define OFAGKOLPCFP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCF14570)
#define OFAGKOLPCFP_CTOR_OFFSET UNITYSDK_OFFSET(0xCF14650)

inline static constexpr unsigned int OFAGKOLPCFP_TypeDefinitionIndex = 65271;

	class OFAGKOLPCFP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAGKOLPCFP_CTOR_OFFSET))(this);
		}

		::PEDNMPONAAO* BPLPBPMEODA(::OIPMNNAHIFP a1)
		{
			return ((::PEDNMPONAAO*(*)(::PVOID, ::OIPMNNAHIFP))((::PBYTE)hIl2Cpp + OFAGKOLPCFP_BPLPBPMEODA_OFFSET))(this, a1);
		}

	};
