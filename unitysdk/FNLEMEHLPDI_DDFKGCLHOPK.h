#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNLEMEHLPDI_PONGKPJLALJ.h"
class FNLEMEHLPDI;

#define FNLEMEHLPDI_DDFKGCLHOPK_CTOR_OFFSET UNITYSDK_OFFSET(0x172E5E10)
#define FNLEMEHLPDI_DDFKGCLHOPK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172E9A30)
#define FNLEMEHLPDI_DDFKGCLHOPK_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x172E9950)
#define FNLEMEHLPDI_DDFKGCLHOPK_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0x172E99F0)

inline static constexpr unsigned int FNLEMEHLPDI_DDFKGCLHOPK_TypeDefinitionIndex = 59852;

	class FNLEMEHLPDI_DDFKGCLHOPK : public ::FNLEMEHLPDI_PONGKPJLALJ
	{
	public:
		::System::Void _ctor(::FNLEMEHLPDI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FNLEMEHLPDI*))((::PBYTE)hIl2Cpp + FNLEMEHLPDI_DDFKGCLHOPK_CTOR_OFFSET))(this, a1);
		}

		::System::Void KIGBILLGNOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLEMEHLPDI_DDFKGCLHOPK_KIGBILLGNOH_OFFSET))(this);
		}

		::System::Void OPCKNBHNBOA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLEMEHLPDI_DDFKGCLHOPK_OPCKNBHNBOA_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLEMEHLPDI_DDFKGCLHOPK_DISPOSE_OFFSET))(this);
		}

	};
