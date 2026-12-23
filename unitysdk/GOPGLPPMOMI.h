#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHHMEPILLHL.h"
#include "unitysdk/PKHKEEKIODC_KGNNNFDIBDD.h"
#include "unitysdk/System/Object.h"
class DILNLDDKOCN;
class KNNDMDMHDHO;
class MKJBLEPELNC;
class PKHKEEKIODC;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GOPGLPPMOMI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x175EA0F0)
#define GOPGLPPMOMI_CTOR_OFFSET UNITYSDK_OFFSET(0x175EA070)
#define GOPGLPPMOMI_JDJDCFLAKGP_OFFSET UNITYSDK_OFFSET(0x175EA260)

inline static constexpr unsigned int GOPGLPPMOMI_TypeDefinitionIndex = 70260;

	class GOPGLPPMOMI : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::KNNDMDMHDHO*>* EBADMNICGMM; // 0x10
		::MKJBLEPELNC* NBJGPJHKEFC; // 0x18
		::System::Void _ctor(::MKJBLEPELNC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MKJBLEPELNC*))((::PBYTE)hIl2Cpp + GOPGLPPMOMI_CTOR_OFFSET))(this, a1);
		}

		::DILNLDDKOCN* BPLPBPMEODA(::NHHMEPILLHL a1, ::PKHKEEKIODC* a2)
		{
			return ((::DILNLDDKOCN*(*)(::PVOID, ::NHHMEPILLHL, ::PKHKEEKIODC*))((::PBYTE)hIl2Cpp + GOPGLPPMOMI_BPLPBPMEODA_OFFSET))(this, a1, a2);
		}

		::System::Void JDJDCFLAKGP(::PKHKEEKIODC_KGNNNFDIBDD a1, ::KNNDMDMHDHO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::PKHKEEKIODC_KGNNNFDIBDD, ::KNNDMDMHDHO*))((::PBYTE)hIl2Cpp + GOPGLPPMOMI_JDJDCFLAKGP_OFFSET))(this, a1, a2);
		}

	};
