#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JMLCGACAPLP.h"
#include "unitysdk/PLHBGIAIELH.h"
class BNNHFDGMOJI;
class FCOEMCEDLNL;

#define BNNHFDGMOJI_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA17810)
#define BNNHFDGMOJI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA17820)
#define BNNHFDGMOJI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA177E0)

inline static constexpr unsigned int BNNHFDGMOJI_TypeDefinitionIndex = 16747;

	class BNNHFDGMOJI : public ::PLHBGIAIELH
	{
	public:
		::JMLCGACAPLP KFMLHEGOKNO; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNHFDGMOJI_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BNNHFDGMOJI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::BNNHFDGMOJI*))((::PBYTE)hIl2Cpp + BNNHFDGMOJI_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BNNHFDGMOJI* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::BNNHFDGMOJI*))((::PBYTE)hIl2Cpp + BNNHFDGMOJI_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
