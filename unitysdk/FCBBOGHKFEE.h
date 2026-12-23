#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLGLCHAIDCK.h"
class FCBBOGHKFEE;
class FCOEMCEDLNL;

#define FCBBOGHKFEE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE22DB0)
#define FCBBOGHKFEE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE22DC0)
#define FCBBOGHKFEE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE22D80)

inline static constexpr unsigned int FCBBOGHKFEE_TypeDefinitionIndex = 16762;

	class FCBBOGHKFEE : public ::BLGLCHAIDCK
	{
	public:
		::System::UInt32 LHCLLGNKHCL; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBBOGHKFEE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FCBBOGHKFEE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::FCBBOGHKFEE*))((::PBYTE)hIl2Cpp + FCBBOGHKFEE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FCBBOGHKFEE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::FCBBOGHKFEE*))((::PBYTE)hIl2Cpp + FCBBOGHKFEE_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
