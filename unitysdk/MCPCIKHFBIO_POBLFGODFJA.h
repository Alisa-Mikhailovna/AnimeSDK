#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DBPFECFIKOM;
class JBGMFIFOMMG;
class JOOHEPGEHNK;
class MCPCIKHFBIO;

#define MCPCIKHFBIO_POBLFGODFJA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC8BA860)
#define MCPCIKHFBIO_POBLFGODFJA_CTOR_OFFSET UNITYSDK_OFFSET(0xC8BA850)

inline static constexpr unsigned int MCPCIKHFBIO_POBLFGODFJA_TypeDefinitionIndex = 84268;

	class MCPCIKHFBIO_POBLFGODFJA : public ::System::Object
	{
	public:
		::JOOHEPGEHNK* FPNMIGDJBIE; // 0x10
		::JBGMFIFOMMG* MPHBMLDHCHI; // 0x18
		::System::Void _ctor(::JOOHEPGEHNK* a1, ::JBGMFIFOMMG* a2)
		{
			return ((::System::Void(*)(::PVOID, ::JOOHEPGEHNK*, ::JBGMFIFOMMG*))((::PBYTE)hIl2Cpp + MCPCIKHFBIO_POBLFGODFJA_CTOR_OFFSET))(this, a1, a2);
		}

		::MCPCIKHFBIO* BPLPBPMEODA(::DBPFECFIKOM* a1)
		{
			return ((::MCPCIKHFBIO*(*)(::PVOID, ::DBPFECFIKOM*))((::PBYTE)hIl2Cpp + MCPCIKHFBIO_POBLFGODFJA_BPLPBPMEODA_OFFSET))(this, a1);
		}

	};
