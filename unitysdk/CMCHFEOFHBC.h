#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COOGNFOEJOD.h"
#include "unitysdk/RPG/Client/LittleGame/Move/MoveState.h"
#include "unitysdk/UnityEngine/Vector3.h"
class JAODHHPIKGJ;

#define CMCHFEOFHBC_BFPJNABOKMB_OFFSET UNITYSDK_OFFSET(0xED6E380)
#define CMCHFEOFHBC_BPOLDDMJGCO_OFFSET UNITYSDK_OFFSET(0xED6D800)
#define CMCHFEOFHBC_CTOR_OFFSET UNITYSDK_OFFSET(0xED6EA60)
#define CMCHFEOFHBC_EPCPKKCMPEB_OFFSET UNITYSDK_OFFSET(0xED6E450)
#define CMCHFEOFHBC_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xED6EA50)
#define CMCHFEOFHBC_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xED6D370)
#define CMCHFEOFHBC_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xED6D7A0)
#define CMCHFEOFHBC_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xED6D4F0)
#define CMCHFEOFHBC_OIHADJDBPMH_OFFSET UNITYSDK_OFFSET(0xED6DA80)
#define CMCHFEOFHBC_POKJEABGGBM_OFFSET UNITYSDK_OFFSET(0xED6DF40)

inline static constexpr unsigned int CMCHFEOFHBC_TypeDefinitionIndex = 80380;

	class CMCHFEOFHBC : public ::COOGNFOEJOD
	{
	public:
		::UnityEngine::Vector3 CFJHLILPEHI; // 0xD0
		::System::Boolean APNPKNBACIM; // 0xDC
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 FHLAPNFLBIN; // 0xE0
		::UnityEngine::Vector3 BCMDOLAFMHI; // 0xEC
		::System::Single PGMIOKKLHIE; // 0xF8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCHFEOFHBC_CTOR_OFFSET))(this);
		}

		::System::Void FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState))((::PBYTE)hIl2Cpp + CMCHFEOFHBC_FFKBFPKEPEN_OFFSET))(this, a1, a2);
		}

		::System::Void NMPLHCJKEOI(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState))((::PBYTE)hIl2Cpp + CMCHFEOFHBC_NMPLHCJKEOI_OFFSET))(this, a1, a2);
		}

		::System::Void ICNEKGBHIHP(::JAODHHPIKGJ* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::System::Single))((::PBYTE)hIl2Cpp + CMCHFEOFHBC_ICNEKGBHIHP_OFFSET))(this, a1, a2);
		}

		::System::Void BPOLDDMJGCO(::JAODHHPIKGJ* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::System::Single))((::PBYTE)hIl2Cpp + CMCHFEOFHBC_BPOLDDMJGCO_OFFSET))(this, a1, a2);
		}

		::System::Void OIHADJDBPMH(::JAODHHPIKGJ* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*, ::System::Single))((::PBYTE)hIl2Cpp + CMCHFEOFHBC_OIHADJDBPMH_OFFSET))(this, a1, a2);
		}

		::System::Void BFPJNABOKMB(::JAODHHPIKGJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*))((::PBYTE)hIl2Cpp + CMCHFEOFHBC_BFPJNABOKMB_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 EPCPKKCMPEB(::JAODHHPIKGJ* a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::JAODHHPIKGJ*))((::PBYTE)hIl2Cpp + CMCHFEOFHBC_EPCPKKCMPEB_OFFSET))(this, a1);
		}

		::System::Void POKJEABGGBM(::JAODHHPIKGJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JAODHHPIKGJ*))((::PBYTE)hIl2Cpp + CMCHFEOFHBC_POKJEABGGBM_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH()
		{
			return ((::RPG::Client::LittleGame::Move::MoveState(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCHFEOFHBC_EPPAFNJFCMH_OFFSET))(this);
		}

	};
