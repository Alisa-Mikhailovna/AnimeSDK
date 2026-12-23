#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFALMOOPPIP.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class JCDIPAECJHB;

#define JCDIPAECJHB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F091520)
#define JCDIPAECJHB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F091260)

inline static constexpr unsigned int JCDIPAECJHB_TypeDefinitionIndex = 11707;

	class JCDIPAECJHB : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* BFKPPONEECE; // 0x10
		::System::UInt32 CPMLJDEHOMG; // 0x18
		::System::UInt32 PHFMCACHFIJ; // 0x1C
		::System::UInt32 OLKODILAAHP; // 0x20
		::System::UInt32 ACCJKGEKHKP; // 0x24
		::RPG::Client::TextID OENAMINOLLF; // 0x28
		::KFALMOOPPIP GMPGDEINODK; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDIPAECJHB_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JCDIPAECJHB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JCDIPAECJHB*))((::PBYTE)hIl2Cpp + JCDIPAECJHB_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
