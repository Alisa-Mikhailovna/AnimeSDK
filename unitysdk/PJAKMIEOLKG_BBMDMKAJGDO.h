#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPFKOIIMKBG.h"
#include "unitysdk/IMPNPPMLNPH.h"
class PJAKMIEOLKG;
namespace RPG::GameCore { class FreeStyleController; }
namespace System { class String; }

#define PJAKMIEOLKG_BBMDMKAJGDO_CTOR_OFFSET UNITYSDK_OFFSET(0xD3BD920)
#define PJAKMIEOLKG_BBMDMKAJGDO_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xD3BF170)

inline static constexpr unsigned int PJAKMIEOLKG_BBMDMKAJGDO_TypeDefinitionIndex = 59641;

	class PJAKMIEOLKG_BBMDMKAJGDO : public ::IMPNPPMLNPH
	{
	public:
		::System::String* JFAAAMANCDA; // 0x10
		::BPFKOIIMKBG HMBJNEIEIJK; // 0x18
		::System::Void _ctor(::PJAKMIEOLKG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PJAKMIEOLKG*))((::PBYTE)hIl2Cpp + PJAKMIEOLKG_BBMDMKAJGDO_CTOR_OFFSET))(this, a1);
		}

		::System::Void PKADDEPKJFN(::RPG::GameCore::FreeStyleController* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FreeStyleController*))((::PBYTE)hIl2Cpp + PJAKMIEOLKG_BBMDMKAJGDO_PKADDEPKJFN_OFFSET))(this, a1);
		}

	};
