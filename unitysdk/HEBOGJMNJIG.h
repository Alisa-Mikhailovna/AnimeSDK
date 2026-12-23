#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
#include "unitysdk/RPG/MVector2.h"
class FCOEMCEDLNL;
class HEBOGJMNJIG;
namespace RPG::GameCore { class TargetEvaluator; }
namespace System { class String; }

#define HEBOGJMNJIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEF9B40)
#define HEBOGJMNJIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEF9B50)
#define HEBOGJMNJIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEF9B10)

inline static constexpr unsigned int HEBOGJMNJIG_TypeDefinitionIndex = 23654;

	class HEBOGJMNJIG : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::String* IKPJNBBOILP; // 0x18
		::System::String* GDGJDFJKGIH; // 0x20
		::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
		::System::Single DANNPGBGOJA; // 0x30
		::System::Boolean CLLHKLONBFN; // 0x34
		::System::Byte _padding0[0x3];
		::System::Single LJPDKMHJFMM; // 0x38
		::RPG::MVector2 FOGKIKPKHAE; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEBOGJMNJIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HEBOGJMNJIG* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::HEBOGJMNJIG*))((::PBYTE)hIl2Cpp + HEBOGJMNJIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HEBOGJMNJIG* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::HEBOGJMNJIG*))((::PBYTE)hIl2Cpp + HEBOGJMNJIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
