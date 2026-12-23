#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/GameComponentBase.h"
namespace RPG::GameCore { class HoyoTag; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EDFBKGOLCNM_CTOR_OFFSET UNITYSDK_OFFSET(0x15CFC0D0)
#define EDFBKGOLCNM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15246B40)
#define EDFBKGOLCNM_EFBBDIPKIBF_OFFSET UNITYSDK_OFFSET(0x15246A10)
#define EDFBKGOLCNM_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x15246920)
#define EDFBKGOLCNM_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0x15246C30)
#define EDFBKGOLCNM_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0x15247090)
#define EDFBKGOLCNM_PGIELCLCMKD_OFFSET UNITYSDK_OFFSET(0x152474F0)

inline static constexpr unsigned int EDFBKGOLCNM_TypeDefinitionIndex = 59656;

	class EDFBKGOLCNM : public ::RPG::GameCore::GameComponentBase
	{
	public:
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::HoyoTag*, ::System::Action*>* JMMOFMIHNMN; // 0x18
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::HoyoTag*, ::System::Action*>* HPGCEEADNDH; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFBKGOLCNM_CTOR_OFFSET))(this);
		}

		::System::Void LMCEDCHJKFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFBKGOLCNM_LMCEDCHJKFF_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFBKGOLCNM_DISPOSE_OFFSET))(this);
		}

		::System::Void OnModelArtLoaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFBKGOLCNM_ONMODELARTLOADED_OFFSET))(this);
		}

		::System::Void OnModelArtUnloaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFBKGOLCNM_ONMODELARTUNLOADED_OFFSET))(this);
		}

		static ::RPG::GameCore::HoyoTag* EFBBDIPKIBF(::System::String* a1)
		{
			return ((::RPG::GameCore::HoyoTag*(*)(::System::String*))((::PBYTE)hIl2Cpp + EDFBKGOLCNM_EFBBDIPKIBF_OFFSET))(a1);
		}

		::System::Void PGIELCLCMKD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFBKGOLCNM_PGIELCLCMKD_OFFSET))(this);
		}

	};
