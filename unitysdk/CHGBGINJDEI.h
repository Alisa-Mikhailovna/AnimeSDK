#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BABNOKHOBCF;
class MNCOPNHONHO;
namespace RPG::Client::LittleGame::FourRotateVoxel { class FourRotateVoxelRuntimeInspector; }

#define CHGBGINJDEI_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0xE29D830)
#define CHGBGINJDEI_CTOR_OFFSET UNITYSDK_OFFSET(0xE29D820)
#define CHGBGINJDEI_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE29D930)
#define CHGBGINJDEI_JCOIGCGPMDJ_OFFSET UNITYSDK_OFFSET(0xE29DF00)
#define CHGBGINJDEI_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xE29DDD0)

inline static constexpr unsigned int CHGBGINJDEI_TypeDefinitionIndex = 80391;

	class CHGBGINJDEI : public ::System::Object
	{
	public:
		::MNCOPNHONHO* PDENFEFCAGN; // 0x10
		::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelRuntimeInspector* AJICFFBAAKJ; // 0x18
		::BABNOKHOBCF* FKINCGODJEP; // 0x20
		::System::Boolean MHLHNOLKFNE; // 0x28
		::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BABNOKHOBCF*, ::MNCOPNHONHO*))((::PBYTE)hIl2Cpp + CHGBGINJDEI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean BBLMMNLCMGM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGBGINJDEI_BBLMMNLCMGM_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGBGINJDEI_INITIALIZE_OFFSET))(this);
		}

		::System::Void TearDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGBGINJDEI_TEARDOWN_OFFSET))(this);
		}

		::System::Void JCOIGCGPMDJ(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHGBGINJDEI_JCOIGCGPMDJ_OFFSET))(this, a1);
		}

	};
