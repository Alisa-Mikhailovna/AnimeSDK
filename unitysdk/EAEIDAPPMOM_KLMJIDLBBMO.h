#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAPPLLICPIN.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class AOIDAFNLOHH;
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EAEIDAPPMOM_KLMJIDLBBMO_CTOR_OFFSET UNITYSDK_OFFSET(0x14B01310)
#define EAEIDAPPMOM_KLMJIDLBBMO_GET_ARCHIVE_OFFSET UNITYSDK_OFFSET(0x14B018E0)
#define EAEIDAPPMOM_KLMJIDLBBMO_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x14B01900)
#define EAEIDAPPMOM_KLMJIDLBBMO_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x14B01920)
#define EAEIDAPPMOM_KLMJIDLBBMO_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x14B01950)
#define EAEIDAPPMOM_KLMJIDLBBMO_SET_ARCHIVE_OFFSET UNITYSDK_OFFSET(0x14B018F0)
#define EAEIDAPPMOM_KLMJIDLBBMO_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x14B01910)
#define EAEIDAPPMOM_KLMJIDLBBMO_SET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x14B01940)
#define EAEIDAPPMOM_KLMJIDLBBMO_SET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x14B01960)

inline static constexpr unsigned int EAEIDAPPMOM_KLMJIDLBBMO_TypeDefinitionIndex = 82517;

	class EAEIDAPPMOM_KLMJIDLBBMO : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* _Parameters_k__BackingField; // 0x10
		::RPG::GameCore::BangbooVsChenlingEntityConfig* _Config_k__BackingField; // 0x18
		::DAPPLLICPIN _Identity_k__BackingField; // 0x20
		::AOIDAFNLOHH* _Archive_k__BackingField; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEIDAPPMOM_KLMJIDLBBMO_CTOR_OFFSET))(this);
		}

		::AOIDAFNLOHH* get_Archive()
		{
			return ((::AOIDAFNLOHH*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEIDAPPMOM_KLMJIDLBBMO_GET_ARCHIVE_OFFSET))(this);
		}

		::System::Void set_Archive(::AOIDAFNLOHH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOIDAFNLOHH*))((::PBYTE)hIl2Cpp + EAEIDAPPMOM_KLMJIDLBBMO_SET_ARCHIVE_OFFSET))(this, a1);
		}

		::RPG::GameCore::BangbooVsChenlingEntityConfig* get_Config()
		{
			return ((::RPG::GameCore::BangbooVsChenlingEntityConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEIDAPPMOM_KLMJIDLBBMO_GET_CONFIG_OFFSET))(this);
		}

		::System::Void set_Config(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + EAEIDAPPMOM_KLMJIDLBBMO_SET_CONFIG_OFFSET))(this, a1);
		}

		::DAPPLLICPIN get_Identity()
		{
			return ((::DAPPLLICPIN(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEIDAPPMOM_KLMJIDLBBMO_GET_IDENTITY_OFFSET))(this);
		}

		::System::Void set_Identity(::DAPPLLICPIN a1)
		{
			return ((::System::Void(*)(::PVOID, ::DAPPLLICPIN))((::PBYTE)hIl2Cpp + EAEIDAPPMOM_KLMJIDLBBMO_SET_IDENTITY_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* get_Parameters()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEIDAPPMOM_KLMJIDLBBMO_GET_PARAMETERS_OFFSET))(this);
		}

		::System::Void set_Parameters(::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*))((::PBYTE)hIl2Cpp + EAEIDAPPMOM_KLMJIDLBBMO_SET_PARAMETERS_OFFSET))(this, a1);
		}

	};
