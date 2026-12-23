#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class IJMHEMNAJFP;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }

#define EMACMBHJIPE_CTOR_OFFSET UNITYSDK_OFFSET(0x16F38310)
#define EMACMBHJIPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F382C0)
#define EMACMBHJIPE_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x16F382A0)
#define EMACMBHJIPE_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x16F38280)
#define EMACMBHJIPE_GET_ENEMYID_OFFSET UNITYSDK_OFFSET(0x16F38220)
#define EMACMBHJIPE_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x16F38240)
#define EMACMBHJIPE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x16F38260)
#define EMACMBHJIPE_SET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x16F382B0)
#define EMACMBHJIPE_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x16F38290)
#define EMACMBHJIPE_SET_ENEMYID_OFFSET UNITYSDK_OFFSET(0x16F38230)
#define EMACMBHJIPE_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x16F38250)
#define EMACMBHJIPE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x16F38270)

inline static constexpr unsigned int EMACMBHJIPE_TypeDefinitionIndex = 87996;

	class EMACMBHJIPE : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _IsVisible_k__BackingField; // 0x10
		::R3::Observable_1<::System::UInt32>* _EnemyID_k__BackingField; // 0x18
		::R3::Observable_1<::RPG::Client::TextID>* _Name_k__BackingField; // 0x20
		::R3::Observable_1<::RPG::Client::TextID>* _Description_k__BackingField; // 0x28
		::ObservableCollections::ObservableList_1<::IJMHEMNAJFP*>* _Attributes_k__BackingField; // 0x30
		::System::Boolean GFAMGLFOMGI; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMACMBHJIPE_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* get_EnemyID()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMACMBHJIPE_GET_ENEMYID_OFFSET))(this);
		}

		::System::Void set_EnemyID(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + EMACMBHJIPE_SET_ENEMYID_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsVisible()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMACMBHJIPE_GET_ISVISIBLE_OFFSET))(this);
		}

		::System::Void set_IsVisible(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + EMACMBHJIPE_SET_ISVISIBLE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Name()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMACMBHJIPE_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + EMACMBHJIPE_SET_NAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Description()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMACMBHJIPE_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_Description(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + EMACMBHJIPE_SET_DESCRIPTION_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::IJMHEMNAJFP*>* get_Attributes()
		{
			return ((::ObservableCollections::ObservableList_1<::IJMHEMNAJFP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMACMBHJIPE_GET_ATTRIBUTES_OFFSET))(this);
		}

		::System::Void set_Attributes(::ObservableCollections::ObservableList_1<::IJMHEMNAJFP*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::IJMHEMNAJFP*>*))((::PBYTE)hIl2Cpp + EMACMBHJIPE_SET_ATTRIBUTES_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMACMBHJIPE_DISPOSE_OFFSET))(this);
		}

	};
