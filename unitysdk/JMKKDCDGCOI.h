#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }

#define JMKKDCDGCOI_CTOR_OFFSET UNITYSDK_OFFSET(0xC189E00)
#define JMKKDCDGCOI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC189DB0)
#define JMKKDCDGCOI_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC189D30)
#define JMKKDCDGCOI_GET_ICON_OFFSET UNITYSDK_OFFSET(0xC189D50)
#define JMKKDCDGCOI_GET_ISCURRENT_OFFSET UNITYSDK_OFFSET(0xC189D70)
#define JMKKDCDGCOI_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC189D10)
#define JMKKDCDGCOI_GET_SHOWDIVIDER_OFFSET UNITYSDK_OFFSET(0xC189D90)
#define JMKKDCDGCOI_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC189D40)
#define JMKKDCDGCOI_SET_ICON_OFFSET UNITYSDK_OFFSET(0xC189D60)
#define JMKKDCDGCOI_SET_ISCURRENT_OFFSET UNITYSDK_OFFSET(0xC189D80)
#define JMKKDCDGCOI_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC189D20)
#define JMKKDCDGCOI_SET_SHOWDIVIDER_OFFSET UNITYSDK_OFFSET(0xC189DA0)

inline static constexpr unsigned int JMKKDCDGCOI_TypeDefinitionIndex = 86569;

	class JMKKDCDGCOI : public ::System::Object
	{
	public:
		::R3::Observable_1<::RPG::Client::TextID>* _Name_k__BackingField; // 0x10
		::R3::Observable_1<::RPG::Client::TextID>* _Description_k__BackingField; // 0x18
		::R3::Observable_1<::System::String*>* _Icon_k__BackingField; // 0x20
		::R3::Observable_1<::System::Boolean>* _ShowDivider_k__BackingField; // 0x28
		::R3::Observable_1<::System::Boolean>* _IsCurrent_k__BackingField; // 0x30
		::System::Boolean GFAMGLFOMGI; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKKDCDGCOI_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Name()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKKDCDGCOI_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + JMKKDCDGCOI_SET_NAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Description()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKKDCDGCOI_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_Description(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + JMKKDCDGCOI_SET_DESCRIPTION_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_Icon()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKKDCDGCOI_GET_ICON_OFFSET))(this);
		}

		::System::Void set_Icon(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + JMKKDCDGCOI_SET_ICON_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsCurrent()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKKDCDGCOI_GET_ISCURRENT_OFFSET))(this);
		}

		::System::Void set_IsCurrent(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + JMKKDCDGCOI_SET_ISCURRENT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_ShowDivider()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKKDCDGCOI_GET_SHOWDIVIDER_OFFSET))(this);
		}

		::System::Void set_ShowDivider(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + JMKKDCDGCOI_SET_SHOWDIVIDER_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMKKDCDGCOI_DISPOSE_OFFSET))(this);
		}

	};
