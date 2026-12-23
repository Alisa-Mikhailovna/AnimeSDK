#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JKLMMFFKNFH;
namespace System::Collections { class IList; }

#define JKLMMFFKNFH_OEJDCJJNIPP_CTOR_OFFSET UNITYSDK_OFFSET(0xC135C60)
#define JKLMMFFKNFH_OEJDCJJNIPP_PALJGILOAND_OFFSET UNITYSDK_OFFSET(0xC135C70)

inline static constexpr unsigned int JKLMMFFKNFH_OEJDCJJNIPP_TypeDefinitionIndex = 76726;

	class JKLMMFFKNFH_OEJDCJJNIPP : public ::System::Object
	{
	public:
		::JKLMMFFKNFH* EEFMDEHLLFI; // 0x10
		::System::Void _ctor(::JKLMMFFKNFH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JKLMMFFKNFH*))((::PBYTE)hIl2Cpp + JKLMMFFKNFH_OEJDCJJNIPP_CTOR_OFFSET))(this, a1);
		}

		::System::Collections::IList* PALJGILOAND()
		{
			return ((::System::Collections::IList*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLMMFFKNFH_OEJDCJJNIPP_PALJGILOAND_OFFSET))(this);
		}

	};
