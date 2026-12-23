#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingFailureCode.h"
#include "unitysdk/System/Object.h"
class BNIDHMGPLNB;
class FCOJPEGEIEI;
class LCFCELMIGKC;
class NLLNJNBHAPJ;

#define CJKLKHJLGCH_AICFGLCLEEN_OFFSET UNITYSDK_OFFSET(0xEA92F00)
#define CJKLKHJLGCH_COKMABFPOFH_OFFSET UNITYSDK_OFFSET(0xEA92BD0)
#define CJKLKHJLGCH_CTOR_OFFSET UNITYSDK_OFFSET(0xEA92AA0)
#define CJKLKHJLGCH_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xEA930D0)
#define CJKLKHJLGCH_MEBBGBKHMLD_OFFSET UNITYSDK_OFFSET(0xEA93070)
#define CJKLKHJLGCH_PHCPHBLGHIO_OFFSET UNITYSDK_OFFSET(0xEA92C80)

inline static constexpr unsigned int CJKLKHJLGCH_TypeDefinitionIndex = 82610;

	class CJKLKHJLGCH : public ::System::Object
	{
	public:
		::FCOJPEGEIEI* EIKEHJPPKFK; // 0x10
		::BNIDHMGPLNB* CJKLEMDPHIB; // 0x18
		::NLLNJNBHAPJ* AHGNIIDECAH; // 0x20
		::LCFCELMIGKC* CFKHOKPGGCA; // 0x28
		::System::Void _ctor(::FCOJPEGEIEI* a1, ::BNIDHMGPLNB* a2, ::NLLNJNBHAPJ* a3, ::LCFCELMIGKC* a4)
		{
			return ((::System::Void(*)(::PVOID, ::FCOJPEGEIEI*, ::BNIDHMGPLNB*, ::NLLNJNBHAPJ*, ::LCFCELMIGKC*))((::PBYTE)hIl2Cpp + CJKLKHJLGCH_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode COKMABFPOFH(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CJKLKHJLGCH_COKMABFPOFH_OFFSET))(this, a1, a2, a3);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode PHCPHBLGHIO(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CJKLKHJLGCH_PHCPHBLGHIO_OFFSET))(this, a1, a2, a3);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode AICFGLCLEEN(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CJKLKHJLGCH_AICFGLCLEEN_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Single MEBBGBKHMLD(::System::UInt32 a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CJKLKHJLGCH_MEBBGBKHMLD_OFFSET))(this, a1);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKLKHJLGCH_KHGIKBFDLFB_OFFSET))(this);
		}

	};
