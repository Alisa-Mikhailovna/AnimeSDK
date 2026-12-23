#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAJJJACIAHJ.h"
#include "unitysdk/KOFLCFLLLJL.h"
#include "unitysdk/LMINKLCAGBL.h"
class ENGCILFEIDN;
namespace System { class Action; }

#define CGJKCICKNMN_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xE02AC80)
#define CGJKCICKNMN_CTOR_OFFSET UNITYSDK_OFFSET(0xE02ABA0)

inline static constexpr unsigned int CGJKCICKNMN_TypeDefinitionIndex = 82672;

	class CGJKCICKNMN : public ::NAJJJACIAHJ
	{
	public:
		::System::Action* IDIBCFNPHJG; // 0x10
		::ENGCILFEIDN* KDKAGOHPOOC; // 0x18
		::System::Boolean BKHFNKEKHCJ; // 0x20
		::System::Boolean LPOIBOAGIGC; // 0x21
		::System::Byte _padding0[0x2];
		::System::Single BPAIDCADMDO; // 0x24
		::System::Single ADGNBNFICEJ; // 0x28
		::System::Single GOCEPHLLFAH; // 0x2C
		::System::Void _ctor(::ENGCILFEIDN* a1, ::System::Single a2, ::System::Single a3, ::System::Action* a4)
		{
			return ((::System::Void(*)(::PVOID, ::ENGCILFEIDN*, ::System::Single, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + CGJKCICKNMN_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL a1)
		{
			return ((::LMINKLCAGBL(*)(::PVOID, ::KOFLCFLLLJL))((::PBYTE)hIl2Cpp + CGJKCICKNMN_ACGBIOICLEO_OFFSET))(this, a1);
		}

	};
