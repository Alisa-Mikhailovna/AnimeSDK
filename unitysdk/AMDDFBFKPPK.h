#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BABNOKHOBCF;
class DDKPJAGBNCK;
class MNCOPNHONHO;
namespace RPG::Client { class RPGProfilerMarker; }
namespace RPG::Client::LittleGame::FourRotateVoxel { class FourRotateVoxelGlobalData; }

#define AMDDFBFKPPK_AHFLCAJKFEN_OFFSET UNITYSDK_OFFSET(0x17093840)
#define AMDDFBFKPPK_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0x17091E40)
#define AMDDFBFKPPK_CCTOR_OFFSET UNITYSDK_OFFSET(0x170948D0)
#define AMDDFBFKPPK_CKNGJJDOEDA_OFFSET UNITYSDK_OFFSET(0x170933E0)
#define AMDDFBFKPPK_CTOR_OFFSET UNITYSDK_OFFSET(0x17091E30)
#define AMDDFBFKPPK_EFKMPINKCJJ_OFFSET UNITYSDK_OFFSET(0x17092580)
#define AMDDFBFKPPK_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17093980)
#define AMDDFBFKPPK_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17091EA0)
#define AMDDFBFKPPK_JCOIGCGPMDJ_OFFSET UNITYSDK_OFFSET(0x170941B0)
#define AMDDFBFKPPK_JLOGBMOCILO_OFFSET UNITYSDK_OFFSET(0x170938C0)
#define AMDDFBFKPPK_KDAPOLAMFDD_OFFSET UNITYSDK_OFFSET(0x17092D20)
#define AMDDFBFKPPK_LATEEXECUTE_OFFSET UNITYSDK_OFFSET(0x170940D0)
#define AMDDFBFKPPK_MBCGGLPAEEO_OFFSET UNITYSDK_OFFSET(0x170945B0)
#define AMDDFBFKPPK_NOKBMFGHMJG_OFFSET UNITYSDK_OFFSET(0x17092A50)
#define AMDDFBFKPPK_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x17093520)
#define AMDDFBFKPPK___PLAYERTELEPORTFADEINEFFECT_B__7_0_OFFSET UNITYSDK_OFFSET(0x17094910)

inline static constexpr unsigned int AMDDFBFKPPK_TypeDefinitionIndex = 80360;

	class AMDDFBFKPPK : public ::System::Object
	{
	public:
		::BABNOKHOBCF* FKINCGODJEP; // 0x10
		::MNCOPNHONHO* PDENFEFCAGN; // 0x18
		::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGlobalData* FDFBDBKGIHH; // 0x20
		::DDKPJAGBNCK* EABEGANEMOP; // 0x28
		::System::Single LLEBIHLMPHK; // 0x30
		::System::Boolean EBHJLEAFMFE; // 0x34
		static ::RPG::Client::RPGProfilerMarker** StaticGet_CPDIIIHICON()
		{
			return (::RPG::Client::RPGProfilerMarker**)UnitySDK::FromName("", "AMDDFBFKPPK")->GetStaticField(0x38100);
		}

		static ::RPG::Client::RPGProfilerMarker** StaticGet_JLCGJKBAJHO()
		{
			return (::RPG::Client::RPGProfilerMarker**)UnitySDK::FromName("", "AMDDFBFKPPK")->GetStaticField(0x38108);
		}

		static ::RPG::Client::RPGProfilerMarker** StaticGet_BBOOFCKLJOK()
		{
			return (::RPG::Client::RPGProfilerMarker**)UnitySDK::FromName("", "AMDDFBFKPPK")->GetStaticField(0x38110);
		}

		static ::RPG::Client::RPGProfilerMarker** StaticGet_JPKLLJIAEAI()
		{
			return (::RPG::Client::RPGProfilerMarker**)UnitySDK::FromName("", "AMDDFBFKPPK")->GetStaticField(0x38118);
		}

		::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BABNOKHOBCF*, ::MNCOPNHONHO*))((::PBYTE)hIl2Cpp + AMDDFBFKPPK_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMDDFBFKPPK_CCTOR_OFFSET))();
		}

		::System::Boolean BBLMMNLCMGM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDDFBFKPPK_BBLMMNLCMGM_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDDFBFKPPK_INITIALIZE_OFFSET))(this);
		}

		::System::Void CKNGJJDOEDA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDDFBFKPPK_CKNGJJDOEDA_OFFSET))(this);
		}

		::System::Void TearDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDDFBFKPPK_TEARDOWN_OFFSET))(this);
		}

		::System::Void KDAPOLAMFDD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDDFBFKPPK_KDAPOLAMFDD_OFFSET))(this);
		}

		::System::Boolean JLOGBMOCILO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDDFBFKPPK_JLOGBMOCILO_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDDFBFKPPK_EXECUTE_OFFSET))(this);
		}

		::System::Void LateExecute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDDFBFKPPK_LATEEXECUTE_OFFSET))(this);
		}

		::System::Void JCOIGCGPMDJ(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AMDDFBFKPPK_JCOIGCGPMDJ_OFFSET))(this, a1);
		}

		::System::Void MBCGGLPAEEO(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AMDDFBFKPPK_MBCGGLPAEEO_OFFSET))(this, a1);
		}

		::System::Void EFKMPINKCJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDDFBFKPPK_EFKMPINKCJJ_OFFSET))(this);
		}

		::System::Void NOKBMFGHMJG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDDFBFKPPK_NOKBMFGHMJG_OFFSET))(this);
		}

		::System::Void AHFLCAJKFEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDDFBFKPPK_AHFLCAJKFEN_OFFSET))(this);
		}

		::System::Void __PlayerTeleportFadeInEffect_b__7_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDDFBFKPPK___PLAYERTELEPORTFADEINEFFECT_B__7_0_OFFSET))(this);
		}

	};
