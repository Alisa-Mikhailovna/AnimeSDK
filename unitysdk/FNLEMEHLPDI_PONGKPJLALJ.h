#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FNLEMEHLPDI;

#define FNLEMEHLPDI_PONGKPJLALJ_CTOR_OFFSET UNITYSDK_OFFSET(0x172E9940)
#define FNLEMEHLPDI_PONGKPJLALJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172E9AA0)
#define FNLEMEHLPDI_PONGKPJLALJ_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x172EA230)
#define FNLEMEHLPDI_PONGKPJLALJ_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0x172EA270)

inline static constexpr unsigned int FNLEMEHLPDI_PONGKPJLALJ_TypeDefinitionIndex = 59850;

	class FNLEMEHLPDI_PONGKPJLALJ : public ::System::Object
	{
	public:
		::FNLEMEHLPDI* KCONLBKIGHD; // 0x10
		::System::Void _ctor(::FNLEMEHLPDI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FNLEMEHLPDI*))((::PBYTE)hIl2Cpp + FNLEMEHLPDI_PONGKPJLALJ_CTOR_OFFSET))(this, a1);
		}

		::System::Void KIGBILLGNOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLEMEHLPDI_PONGKPJLALJ_KIGBILLGNOH_OFFSET))(this);
		}

		::System::Void OPCKNBHNBOA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLEMEHLPDI_PONGKPJLALJ_OPCKNBHNBOA_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLEMEHLPDI_PONGKPJLALJ_DISPOSE_OFFSET))(this);
		}

	};
