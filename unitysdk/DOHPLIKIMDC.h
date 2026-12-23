#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCLHMGFGEFK.h"
#include "unitysdk/RPG/GameCore/EnviromentControlPriority.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class KEGBGDCJHDH;
class KLEFGGIHGMI;
namespace RPG::Client { class FMSystem; }
namespace RPG::Client { class LevelStageVisableController; }
namespace RPG::Client { class MonoEffect; }
namespace RPG::GameCore { class AudioStateConfig; }
namespace RPG::GameCore { class DistrictAudioRTPCConfig; }
namespace RPG::GameCore { class LevelBattleAreaInfo; }
namespace RPG::GameCore { class StageGrassOverrideConfig; }
namespace RPG::GameCore { class UnifiedBattleAreaConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DOHPLIKIMDC_CGDCDLPKIJG_OFFSET UNITYSDK_OFFSET(0x13E99E80)
#define DOHPLIKIMDC_CTOR_OFFSET UNITYSDK_OFFSET(0x13E99EC0)
#define DOHPLIKIMDC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13E99F90)
#define DOHPLIKIMDC_FONJPMMINEF_OFFSET UNITYSDK_OFFSET(0x13E9A160)
#define DOHPLIKIMDC_GDGAFFCFHCF_OFFSET UNITYSDK_OFFSET(0x13E99E40)
#define DOHPLIKIMDC_GET_BLOCKREFS_OFFSET UNITYSDK_OFFSET(0x13E9A170)
#define DOHPLIKIMDC_IKKHJCGECGP_OFFSET UNITYSDK_OFFSET(0x13E9A180)
#define DOHPLIKIMDC_LAAIMCOJJJK_1_OFFSET UNITYSDK_OFFSET(0x13E9A070)
#define DOHPLIKIMDC_LAAIMCOJJJK_OFFSET UNITYSDK_OFFSET(0x13E99FF0)

inline static constexpr unsigned int DOHPLIKIMDC_TypeDefinitionIndex = 77224;

	class DOHPLIKIMDC : public ::System::Object
	{
	public:
		::System::String* KPHGMBFAKDB; // 0x10
		::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* EADCDAIMHOE; // 0x18
		::System::String* OINEOFGIPAA; // 0x20
		::RPG::Client::FMSystem* JONFOGGAKHC; // 0x28
		::Il2CppArray<::System::String*>* PLHEFECGEGO; // 0x30
		::RPG::Client::MonoEffect* OLLHLFNKOLH; // 0x38
		::System::Collections::Generic::List_1<::KEGBGDCJHDH*>* _BlockRefs_k__BackingField; // 0x40
		::System::String* GNNLGGOLNIC; // 0x48
		::RPG::GameCore::StageGrassOverrideConfig* IGAEFMFMKOM; // 0x50
		::RPG::GameCore::UnifiedBattleAreaConfig* IHKIPAGFBGB; // 0x58
		::MCLHMGFGEFK BFLIFKBEOPJ; // 0x60
		::System::Collections::Generic::List_1<::KLEFGGIHGMI*>* GLELOFCFBCO; // 0x78
		::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>* PHLOALPKEFC; // 0x80
		::System::Boolean LJNIEOADLEI; // 0x88
		::System::Boolean FBAHPEIIGNL; // 0x89
		::System::Byte _padding0[0x2];
		::RPG::GameCore::EnviromentControlPriority JJCGJLGGEJL; // 0x8C
		::UnityEngine::Vector3 NPNKJAPMINI; // 0x90
		::UnityEngine::Quaternion BLLHKAPFLLO; // 0x9C
		::System::UInt32 ALPOBFGOLOL; // 0xAC
		::System::Void _ctor(::MCLHMGFGEFK a1)
		{
			return ((::System::Void(*)(::PVOID, ::MCLHMGFGEFK))((::PBYTE)hIl2Cpp + DOHPLIKIMDC_CTOR_OFFSET))(this, a1);
		}

		::System::String* GDGAFFCFHCF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOHPLIKIMDC_GDGAFFCFHCF_OFFSET))(this);
		}

		::System::String* CGDCDLPKIJG()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOHPLIKIMDC_CGDCDLPKIJG_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOHPLIKIMDC_DISPOSE_OFFSET))(this);
		}

		::System::Void LAAIMCOJJJK(::RPG::GameCore::LevelBattleAreaInfo* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelBattleAreaInfo*))((::PBYTE)hIl2Cpp + DOHPLIKIMDC_LAAIMCOJJJK_OFFSET))(this, a1);
		}

		::System::Void LAAIMCOJJJK_1(::RPG::GameCore::UnifiedBattleAreaConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::UnifiedBattleAreaConfig*))((::PBYTE)hIl2Cpp + DOHPLIKIMDC_LAAIMCOJJJK_1_OFFSET))(this, a1);
		}

		::System::Boolean FONJPMMINEF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOHPLIKIMDC_FONJPMMINEF_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::KEGBGDCJHDH*>* get_BlockRefs()
		{
			return ((::System::Collections::Generic::List_1<::KEGBGDCJHDH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOHPLIKIMDC_GET_BLOCKREFS_OFFSET))(this);
		}

		::RPG::Client::LevelStageVisableController* IKKHJCGECGP()
		{
			return ((::RPG::Client::LevelStageVisableController*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOHPLIKIMDC_IKKHJCGECGP_OFFSET))(this);
		}

	};
