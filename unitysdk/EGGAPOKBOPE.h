#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/TRFMoveState.h"
#include "unitysdk/RPG/Client/LittleGame/TRFPlayerAnim.h"
#include "unitysdk/System/Object.h"
class ELKFMEKPEMA;

#define EGGAPOKBOPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA84430)

inline static constexpr unsigned int EGGAPOKBOPE_TypeDefinitionIndex = 44073;

	class EGGAPOKBOPE : public ::System::Object
	{
	public:
		::ELKFMEKPEMA* MAIJJNLJJNM; // 0x10
		::RPG::Client::LittleGame::TRFMoveState MEPFOEEGBEA; // 0x18
		::System::UInt32 PMMEOJLCPMD; // 0x1C
		::RPG::Client::LittleGame::TRFPlayerAnim CNHAONDCHBI; // 0x20
		::System::Single NGFAGMJHKJO; // 0x24
		::RPG::Client::LittleGame::TRFPlayerAnim LICCNAHEIOF; // 0x28
		::System::Boolean EGMELAHBFNE; // 0x2C
		::System::Byte _padding0[0x3];
		::System::UInt32 LGIPHLCNMMN; // 0x30
		::System::Boolean PEMJNCFJKNA; // 0x34
		::System::Boolean DMFIBBAJPJD; // 0x35
		::System::Boolean EKGDOELGLFK; // 0x36
		::System::Boolean PCCMHHFHKLB; // 0x37
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGAPOKBOPE_CTOR_OFFSET))(this);
		}

	};
