#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CCEIJBFAOAI;
class IALBJEGDCFI_LBFENPABAOB;
class LJDKNPLNBOA;

#define KAGDNGHDNNN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC1F6D50)
#define KAGDNGHDNNN_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F6DE0)

inline static constexpr unsigned int KAGDNGHDNNN_TypeDefinitionIndex = 84180;

	class KAGDNGHDNNN : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGDNGHDNNN_CTOR_OFFSET))(this);
		}

		static ::LJDKNPLNBOA* BPLPBPMEODA(::CCEIJBFAOAI* a1, ::IALBJEGDCFI_LBFENPABAOB* a2)
		{
			return ((::LJDKNPLNBOA*(*)(::CCEIJBFAOAI*, ::IALBJEGDCFI_LBFENPABAOB*))((::PBYTE)hIl2Cpp + KAGDNGHDNNN_BPLPBPMEODA_OFFSET))(a1, a2);
		}

	};
