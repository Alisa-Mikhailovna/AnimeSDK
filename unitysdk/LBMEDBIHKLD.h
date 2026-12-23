#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAJJJACIAHJ.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutineTerminationReason.h"
#include "unitysdk/KOFLCFLLLJL.h"
#include "unitysdk/LMINKLCAGBL.h"
class ENGCILFEIDN;
namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define LBMEDBIHKLD_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xC5DF2F0)
#define LBMEDBIHKLD_CTOR_OFFSET UNITYSDK_OFFSET(0xC5DF140)
#define LBMEDBIHKLD_EKDHPFKAJAO_OFFSET UNITYSDK_OFFSET(0xC5DF4D0)

inline static constexpr unsigned int LBMEDBIHKLD_TypeDefinitionIndex = 82669;

	class LBMEDBIHKLD : public ::NAJJJACIAHJ
	{
	public:
		::System::Func_1<::System::Boolean>* KOFFBMHLGFB; // 0x10
		::ENGCILFEIDN* KDKAGOHPOOC; // 0x18
		::System::Action* OJNGDLLPKKH; // 0x20
		::System::Action* DOHBKJLNOPB; // 0x28
		::System::Action* HPPEGNGGFIL; // 0x30
		::System::Single BPAIDCADMDO; // 0x38
		::System::Single GFHFILBELGH; // 0x3C
		::System::Single JEJPGNFIBMF; // 0x40
		::System::Boolean DIPIIOAJFJJ; // 0x44
		::System::Void _ctor(::ENGCILFEIDN* a1, ::System::Single a2, ::System::Single a3, ::System::Action* a4, ::System::Action* a5, ::System::Action* a6, ::System::Func_1<::System::Boolean>* a7)
		{
			return ((::System::Void(*)(::PVOID, ::ENGCILFEIDN*, ::System::Single, ::System::Single, ::System::Action*, ::System::Action*, ::System::Action*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + LBMEDBIHKLD_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL a1)
		{
			return ((::LMINKLCAGBL(*)(::PVOID, ::KOFLCFLLLJL))((::PBYTE)hIl2Cpp + LBMEDBIHKLD_ACGBIOICLEO_OFFSET))(this, a1);
		}

		::System::Void EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason))((::PBYTE)hIl2Cpp + LBMEDBIHKLD_EKDHPFKAJAO_OFFSET))(this, a1);
		}

	};
