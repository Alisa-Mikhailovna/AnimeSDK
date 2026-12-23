#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNLEMEHLPDI_PONGKPJLALJ.h"
class FNLEMEHLPDI;

#define FNLEMEHLPDI_OBJNOFOKEKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x172E5E00)
#define FNLEMEHLPDI_OBJNOFOKEKJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172EA1C0)
#define FNLEMEHLPDI_OBJNOFOKEKJ_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x172EA0E0)
#define FNLEMEHLPDI_OBJNOFOKEKJ_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0x172EA180)

inline static constexpr unsigned int FNLEMEHLPDI_OBJNOFOKEKJ_TypeDefinitionIndex = 59853;

	class FNLEMEHLPDI_OBJNOFOKEKJ : public ::FNLEMEHLPDI_PONGKPJLALJ
	{
	public:
		::System::Void _ctor(::FNLEMEHLPDI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FNLEMEHLPDI*))((::PBYTE)hIl2Cpp + FNLEMEHLPDI_OBJNOFOKEKJ_CTOR_OFFSET))(this, a1);
		}

		::System::Void KIGBILLGNOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLEMEHLPDI_OBJNOFOKEKJ_KIGBILLGNOH_OFFSET))(this);
		}

		::System::Void OPCKNBHNBOA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLEMEHLPDI_OBJNOFOKEKJ_OPCKNBHNBOA_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLEMEHLPDI_OBJNOFOKEKJ_DISPOSE_OFFSET))(this);
		}

	};
