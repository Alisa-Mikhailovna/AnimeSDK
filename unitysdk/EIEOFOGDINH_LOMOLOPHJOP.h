#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EIEOFOGDINH;
class KJALACAGLNJ;
class PIIOAKOEACN;

#define EIEOFOGDINH_LOMOLOPHJOP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16EB4FB0)
#define EIEOFOGDINH_LOMOLOPHJOP_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB4FA0)

inline static constexpr unsigned int EIEOFOGDINH_LOMOLOPHJOP_TypeDefinitionIndex = 84405;

	class EIEOFOGDINH_LOMOLOPHJOP : public ::System::Object
	{
	public:
		::KJALACAGLNJ* OMGDJHLGMGB; // 0x10
		::System::Void _ctor(::KJALACAGLNJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KJALACAGLNJ*))((::PBYTE)hIl2Cpp + EIEOFOGDINH_LOMOLOPHJOP_CTOR_OFFSET))(this, a1);
		}

		::EIEOFOGDINH* BPLPBPMEODA(::PIIOAKOEACN* a1, ::System::UInt32 a2)
		{
			return ((::EIEOFOGDINH*(*)(::PVOID, ::PIIOAKOEACN*, ::System::UInt32))((::PBYTE)hIl2Cpp + EIEOFOGDINH_LOMOLOPHJOP_BPLPBPMEODA_OFFSET))(this, a1, a2);
		}

	};
