#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DKPNNFMBDEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA62140)
#define DKPNNFMBDEB_LADNBLPENHJ_OFFSET UNITYSDK_OFFSET(0x1EA620F0)

inline static constexpr unsigned int DKPNNFMBDEB_TypeDefinitionIndex = 43720;

	class DKPNNFMBDEB : public ::System::Object
	{
	public:
		::System::Single CNJCEMNOIEB; // 0x10
		::System::Int32 MEPFOEEGBEA; // 0x14
		::System::Single CENECBNFGLD; // 0x18
		::System::Boolean GCIIENDDJLA; // 0x1C
		::System::Boolean LLOIGOPMMHI; // 0x1D
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKPNNFMBDEB_CTOR_OFFSET))(this);
		}

		::System::Void LADNBLPENHJ(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DKPNNFMBDEB_LADNBLPENHJ_OFFSET))(this, a1);
		}

	};
