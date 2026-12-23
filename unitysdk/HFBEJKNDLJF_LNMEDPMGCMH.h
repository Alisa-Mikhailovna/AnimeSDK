#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CCEIJBFAOAI;
class HFBEJKNDLJF;

#define HFBEJKNDLJF_LNMEDPMGCMH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1771EE30)
#define HFBEJKNDLJF_LNMEDPMGCMH_CTOR_OFFSET UNITYSDK_OFFSET(0x1771EEF0)

inline static constexpr unsigned int HFBEJKNDLJF_LNMEDPMGCMH_TypeDefinitionIndex = 84148;

	class HFBEJKNDLJF_LNMEDPMGCMH : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBEJKNDLJF_LNMEDPMGCMH_CTOR_OFFSET))(this);
		}

		::HFBEJKNDLJF* BPLPBPMEODA(::CCEIJBFAOAI* a1, ::System::Int32 a2)
		{
			return ((::HFBEJKNDLJF*(*)(::PVOID, ::CCEIJBFAOAI*, ::System::Int32))((::PBYTE)hIl2Cpp + HFBEJKNDLJF_LNMEDPMGCMH_BPLPBPMEODA_OFFSET))(this, a1, a2);
		}

	};
