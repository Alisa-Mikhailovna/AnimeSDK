#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPNMGDFKAGG.h"
class AOPFJGOELGI;
namespace System { class String; }

#define OICAOFCPPGD_CTOR_OFFSET UNITYSDK_OFFSET(0xCF5BAB0)
#define OICAOFCPPGD_FGHMGELFGKM_OFFSET UNITYSDK_OFFSET(0xCF5BAE0)

inline static constexpr unsigned int OICAOFCPPGD_TypeDefinitionIndex = 82521;

	class OICAOFCPPGD : public ::CPNMGDFKAGG
	{
	public:
		::System::Void _ctor(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OICAOFCPPGD_CTOR_OFFSET))(this, a1);
		}

		::System::Void FGHMGELFGKM(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + OICAOFCPPGD_FGHMGELFGKM_OFFSET))(this, a1);
		}

	};
