#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class CPFFEHHFKGE;
class EKFMIDBJDIA;
namespace RPG::Client { class AdventurePhase; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class PeiPeiChallengeCheckPoint; }
namespace RPG::GameCore { class PeiPeiChallengeControllerInit; }
namespace RPG::GameCore { class RuntimeGroupInfo; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MMBGPMCLKJO_AHKHHIOFACB_OFFSET UNITYSDK_OFFSET(0xCA0BDF0)
#define MMBGPMCLKJO_AONFDEMLFAC_OFFSET UNITYSDK_OFFSET(0xCA0BF60)
#define MMBGPMCLKJO_CTOR_OFFSET UNITYSDK_OFFSET(0xCA0AC70)
#define MMBGPMCLKJO_DGGMOMIOAKO_OFFSET UNITYSDK_OFFSET(0xCA0CAB0)
#define MMBGPMCLKJO_DHKNDMPPJLJ_OFFSET UNITYSDK_OFFSET(0xCA0C280)
#define MMBGPMCLKJO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA0AED0)
#define MMBGPMCLKJO_EHGGEDNFBJO_OFFSET UNITYSDK_OFFSET(0xCA0B4C0)
#define MMBGPMCLKJO_FDDDGDGPIBG_OFFSET UNITYSDK_OFFSET(0xCA0CD10)
#define MMBGPMCLKJO_GFJECHFJGMC_OFFSET UNITYSDK_OFFSET(0xCA0B7B0)
#define MMBGPMCLKJO_GJMEFMDMPGG_OFFSET UNITYSDK_OFFSET(0xCA0C3F0)
#define MMBGPMCLKJO_HJCEALPDAEF_OFFSET UNITYSDK_OFFSET(0xCA0BF10)
#define MMBGPMCLKJO_HMHNPDIFGFC_OFFSET UNITYSDK_OFFSET(0xCA0B3A0)
#define MMBGPMCLKJO_IPEDLNHOEGI_OFFSET UNITYSDK_OFFSET(0xCA0BBB0)
#define MMBGPMCLKJO_MAHCMDJILMG_OFFSET UNITYSDK_OFFSET(0xCA0AF20)
#define MMBGPMCLKJO_MGHCNBHDNFG_OFFSET UNITYSDK_OFFSET(0xCA0C560)
#define MMBGPMCLKJO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCA0B270)
#define MMBGPMCLKJO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCA0C240)
#define MMBGPMCLKJO_PGPIPEFDBLO_OFFSET UNITYSDK_OFFSET(0xCA0C050)
#define MMBGPMCLKJO_TICK_OFFSET UNITYSDK_OFFSET(0xCA0B210)

inline static constexpr unsigned int MMBGPMCLKJO_TypeDefinitionIndex = 55352;

	class MMBGPMCLKJO : public ::GELIALJDFBL
	{
	public:
		::RPG::Client::AdventurePhase* BLAFNEBDBCH; // 0x18
		::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
		::RPG::GameCore::RuntimeGroupInfo* DMIJAIJDKNP; // 0x28
		::System::Collections::Generic::List_1<::CPFFEHHFKGE*>* DAAMLCOEBNG; // 0x30
		::RPG::GameCore::PeiPeiChallengeControllerInit* IGHAHBNLIJA; // 0x38
		::System::Int32 INMLIMFILPE; // 0x40
		::System::UInt32 PEEFHNHDBMF; // 0x44
		::System::Int32 KBDPMBDJIOF; // 0x48
		::System::Boolean EDGCMJOLMHL; // 0x4C
		::System::Boolean BJIMNGNKDGD; // 0x4D
		// static const ::System::String* KOMBLLHAFDC; // 0x0
		// static const ::System::String* LBADBANPMMH; // 0x0
		// static const ::System::String* ACMHCFDKFDH; // 0x0
		// static const ::System::String* DEGKLJADFGL; // 0x0
		// static const ::System::String* DEMBDDHDGME; // 0x0
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PeiPeiChallengeControllerInit* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PeiPeiChallengeControllerInit*))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_DISPOSE_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_TICK_OFFSET))(this, a1);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void GFJECHFJGMC(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_GFJECHFJGMC_OFFSET))(this, a1);
		}

		::System::Void IPEDLNHOEGI(::RPG::GameCore::PeiPeiChallengeCheckPoint* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::PeiPeiChallengeCheckPoint*, ::System::Boolean))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_IPEDLNHOEGI_OFFSET))(this, a1, a2);
		}

		::System::Void HMHNPDIFGFC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_HMHNPDIFGFC_OFFSET))(this);
		}

		::System::Void EHGGEDNFBJO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_EHGGEDNFBJO_OFFSET))(this);
		}

		::System::Void MAHCMDJILMG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_MAHCMDJILMG_OFFSET))(this);
		}

		::System::Void AHKHHIOFACB(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_AHKHHIOFACB_OFFSET))(this, a1);
		}

		::System::Void AONFDEMLFAC(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_AONFDEMLFAC_OFFSET))(this, a1);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_ONTASKRESET_OFFSET))(this);
		}

		::System::Void DHKNDMPPJLJ(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_DHKNDMPPJLJ_OFFSET))(this, a1);
		}

		::System::Void MGHCNBHDNFG(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_MGHCNBHDNFG_OFFSET))(this, a1);
		}

		::System::Void GJMEFMDMPGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_GJMEFMDMPGG_OFFSET))(this);
		}

		::System::Void DGGMOMIOAKO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_DGGMOMIOAKO_OFFSET))(this);
		}

		::System::Void FDDDGDGPIBG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_FDDDGDGPIBG_OFFSET))(this);
		}

		::System::Void PGPIPEFDBLO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_PGPIPEFDBLO_OFFSET))(this, a1);
		}

		::System::Void HJCEALPDAEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMBGPMCLKJO_HJCEALPDAEF_OFFSET))(this);
		}

	};
