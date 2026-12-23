#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }

#define LKFOPANNOFI_CTOR_OFFSET UNITYSDK_OFFSET(0xC734370)
#define LKFOPANNOFI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC734320)
#define LKFOPANNOFI_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC7342E0)
#define LKFOPANNOFI_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC7342C0)
#define LKFOPANNOFI_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC734300)
#define LKFOPANNOFI_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC7342F0)
#define LKFOPANNOFI_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC7342D0)
#define LKFOPANNOFI_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xC734310)

inline static constexpr unsigned int LKFOPANNOFI_TypeDefinitionIndex = 88129;

	class LKFOPANNOFI : public ::System::Object
	{
	public:
		::R3::Observable_1<::RPG::Client::TextID>* _Name_k__BackingField; // 0x10
		::R3::Observable_1<::System::Single>* _Value_k__BackingField; // 0x18
		::R3::Observable_1<::System::String*>* _IconPath_k__BackingField; // 0x20
		::System::Boolean GFAMGLFOMGI; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFOPANNOFI_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Name()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFOPANNOFI_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + LKFOPANNOFI_SET_NAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_IconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFOPANNOFI_GET_ICONPATH_OFFSET))(this);
		}

		::System::Void set_IconPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + LKFOPANNOFI_SET_ICONPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* get_Value()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFOPANNOFI_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::R3::Observable_1<::System::Single>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Single>*))((::PBYTE)hIl2Cpp + LKFOPANNOFI_SET_VALUE_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFOPANNOFI_DISPOSE_OFFSET))(this);
		}

	};
