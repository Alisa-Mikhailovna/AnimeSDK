#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EHNMDPFKELC;
class KFMPEAOBBDP;
class PBDNOJGABND;

#define HGKJCOJFIMH_CTOR_OFFSET UNITYSDK_OFFSET(0x17769930)
#define HGKJCOJFIMH_EPCCCIKOHJI_OFFSET UNITYSDK_OFFSET(0x17769880)

inline static constexpr unsigned int HGKJCOJFIMH_TypeDefinitionIndex = 83866;

	class HGKJCOJFIMH : public ::System::Object
	{
	public:
		::PBDNOJGABND* GMNJNMGHDKL; // 0x10
		::KFMPEAOBBDP* GEGJFPJPCHJ; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGKJCOJFIMH_CTOR_OFFSET))(this);
		}

		::EHNMDPFKELC* EPCCCIKOHJI(::EHNMDPFKELC* a1)
		{
			return ((::EHNMDPFKELC*(*)(::PVOID, ::EHNMDPFKELC*))((::PBYTE)hIl2Cpp + HGKJCOJFIMH_EPCCCIKOHJI_OFFSET))(this, a1);
		}

	};
