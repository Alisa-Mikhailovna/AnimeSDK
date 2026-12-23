#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class DOBGLENDOMB;
class FCOEMCEDLNL;
namespace RPG::GameCore { class FiveDimBubbleTalkInfo; }
namespace System { class String; }

#define DOBGLENDOMB_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED9BF80)
#define DOBGLENDOMB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED9BF90)
#define DOBGLENDOMB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED9BF40)

inline static constexpr unsigned int DOBGLENDOMB_TypeDefinitionIndex = 22473;

	class DOBGLENDOMB : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::String* JBPHDACHHDG; // 0x18
		::Il2CppArray<::System::Int16>* JMHBBPPIELM; // 0x20
		::Il2CppArray<::RPG::GameCore::FiveDimBubbleTalkInfo*>* GPGOMMAGIBD; // 0x28
		::System::UInt32 AHGIENEMKFI; // 0x30
		::System::Boolean PDFFNPLKFMH; // 0x34
		::System::Boolean BNIMJJNOLAI; // 0x35
		::System::Boolean LHPMNOHBIMI; // 0x36
		::System::Byte _padding0[0x1];
		::System::Single OKILLMNGPGB; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOBGLENDOMB_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DOBGLENDOMB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::DOBGLENDOMB*))((::PBYTE)hIl2Cpp + DOBGLENDOMB_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DOBGLENDOMB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::DOBGLENDOMB*))((::PBYTE)hIl2Cpp + DOBGLENDOMB_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
