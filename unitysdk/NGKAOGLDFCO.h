#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GCNEPHHMGLG;
class ILPPBGLJABD;

#define NGKAOGLDFCO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCC2F1D0)
#define NGKAOGLDFCO_CTOR_OFFSET UNITYSDK_OFFSET(0xCC2F370)

inline static constexpr unsigned int NGKAOGLDFCO_TypeDefinitionIndex = 64889;

	class NGKAOGLDFCO : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGKAOGLDFCO_CTOR_OFFSET))(this);
		}

		static ::ILPPBGLJABD* BPLPBPMEODA(::GCNEPHHMGLG* a1)
		{
			return ((::ILPPBGLJABD*(*)(::GCNEPHHMGLG*))((::PBYTE)hIl2Cpp + NGKAOGLDFCO_BPLPBPMEODA_OFFSET))(a1);
		}

	};
