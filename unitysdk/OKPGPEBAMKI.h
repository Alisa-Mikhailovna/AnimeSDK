#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class EKFMIDBJDIA;
class JGPLDAFBAEO;
namespace RPG::Client { class UIController; }
namespace RPG::GameCore { class EvolveBuildGearManager; }
namespace RPG::GameCore { class ShowEvolveBuildCardSelectInBattle; }
namespace RPG::GameCore { class TaskContext; }

#define OKPGPEBAMKI_APNEODBKHAP_OFFSET UNITYSDK_OFFSET(0xCFF0620)
#define OKPGPEBAMKI_CTOR_OFFSET UNITYSDK_OFFSET(0xCFEFFC0)
#define OKPGPEBAMKI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCFF0B30)
#define OKPGPEBAMKI_FPOIHFEKBDP_OFFSET UNITYSDK_OFFSET(0xCFF07D0)
#define OKPGPEBAMKI_GMEMFNGIBAM_OFFSET UNITYSDK_OFFSET(0xCFF04E0)
#define OKPGPEBAMKI_HFFJPMPPBPJ_OFFSET UNITYSDK_OFFSET(0xCFF0D40)
#define OKPGPEBAMKI_IOAEBFCPHCK_OFFSET UNITYSDK_OFFSET(0xCFF09A0)
#define OKPGPEBAMKI_IPKNOCPECCK_OFFSET UNITYSDK_OFFSET(0xCFF1090)
#define OKPGPEBAMKI_LELDBOKPKHE_OFFSET UNITYSDK_OFFSET(0xCFF0E10)
#define OKPGPEBAMKI_NAONDPMGIMJ_OFFSET UNITYSDK_OFFSET(0xCFF10F0)
#define OKPGPEBAMKI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCFF0000)
#define OKPGPEBAMKI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCFF0950)
#define OKPGPEBAMKI_TICK_OFFSET UNITYSDK_OFFSET(0xCFF0B80)

inline static constexpr unsigned int OKPGPEBAMKI_TypeDefinitionIndex = 61043;

	class OKPGPEBAMKI : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
		::JGPLDAFBAEO* PNOEHMMPIKI; // 0x20
		::Il2CppArray<::System::UInt32>* LOJIMEKGPPL; // 0x28
		::RPG::GameCore::ShowEvolveBuildCardSelectInBattle* OFKGLJOAMLD; // 0x30
		::RPG::Client::UIController* FIIHAKDPINK; // 0x38
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowEvolveBuildCardSelectInBattle* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowEvolveBuildCardSelectInBattle*))((::PBYTE)hIl2Cpp + OKPGPEBAMKI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPGPEBAMKI_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPGPEBAMKI_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPGPEBAMKI_DISPOSE_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OKPGPEBAMKI_TICK_OFFSET))(this, a1);
		}

		::System::Void IOAEBFCPHCK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPGPEBAMKI_IOAEBFCPHCK_OFFSET))(this);
		}

		::System::Void FPOIHFEKBDP(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + OKPGPEBAMKI_FPOIHFEKBDP_OFFSET))(this, a1);
		}

		::System::Void LELDBOKPKHE(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + OKPGPEBAMKI_LELDBOKPKHE_OFFSET))(this, a1);
		}

		::System::Void IPKNOCPECCK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPGPEBAMKI_IPKNOCPECCK_OFFSET))(this);
		}

		::System::Void NAONDPMGIMJ(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + OKPGPEBAMKI_NAONDPMGIMJ_OFFSET))(this, a1);
		}

		::System::Void HFFJPMPPBPJ(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OKPGPEBAMKI_HFFJPMPPBPJ_OFFSET))(this, a1);
		}

		::System::Void GMEMFNGIBAM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKPGPEBAMKI_GMEMFNGIBAM_OFFSET))(this);
		}

		::System::Void APNEODBKHAP(::RPG::GameCore::EvolveBuildGearManager* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::EvolveBuildGearManager*))((::PBYTE)hIl2Cpp + OKPGPEBAMKI_APNEODBKHAP_OFFSET))(this, a1);
		}

	};
