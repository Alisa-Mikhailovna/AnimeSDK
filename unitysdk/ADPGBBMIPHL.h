#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAJJJACIAHJ.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingRoutineTerminationReason.h"
#include "unitysdk/KOFLCFLLLJL.h"
#include "unitysdk/LMINKLCAGBL.h"
class NAJJJACIAHJ;
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define ADPGBBMIPHL_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xBAFAC50)
#define ADPGBBMIPHL_CTOR_OFFSET UNITYSDK_OFFSET(0xBAFAC40)
#define ADPGBBMIPHL_EKDHPFKAJAO_OFFSET UNITYSDK_OFFSET(0xBAFAF20)

inline static constexpr unsigned int ADPGBBMIPHL_TypeDefinitionIndex = 82693;

	class ADPGBBMIPHL : public ::NAJJJACIAHJ
	{
	public:
		::System::Collections::Generic::Queue_1<::NAJJJACIAHJ*>* NCGOCNADDPM; // 0x10
		::NAJJJACIAHJ* HBDGFLPGFJE; // 0x18
		::System::Void _ctor(::System::Collections::Generic::Queue_1<::NAJJJACIAHJ*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Queue_1<::NAJJJACIAHJ*>*))((::PBYTE)hIl2Cpp + ADPGBBMIPHL_CTOR_OFFSET))(this, a1);
		}

		::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL a1)
		{
			return ((::LMINKLCAGBL(*)(::PVOID, ::KOFLCFLLLJL))((::PBYTE)hIl2Cpp + ADPGBBMIPHL_ACGBIOICLEO_OFFSET))(this, a1);
		}

		::System::Void EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason))((::PBYTE)hIl2Cpp + ADPGBBMIPHL_EKDHPFKAJAO_OFFSET))(this, a1);
		}

	};
