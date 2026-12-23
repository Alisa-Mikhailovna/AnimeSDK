#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class LLIGOHECDLE;
class OPGDIBHJBJE;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }

#define OPGDIBHJBJE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD0B4400)
#define OPGDIBHJBJE_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B47D0)
#define OPGDIBHJBJE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0B47E0)
#define OPGDIBHJBJE_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xD0B43C0)
#define OPGDIBHJBJE_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD0B43A0)
#define OPGDIBHJBJE_GET_INCOMINGAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xD0B43E0)
#define OPGDIBHJBJE_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD0B4380)
#define OPGDIBHJBJE_SET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xD0B43D0)
#define OPGDIBHJBJE_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD0B43B0)
#define OPGDIBHJBJE_SET_INCOMINGAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xD0B43F0)
#define OPGDIBHJBJE_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD0B4390)

inline static constexpr unsigned int OPGDIBHJBJE_TypeDefinitionIndex = 88120;

	class OPGDIBHJBJE : public ::System::Object
	{
	public:
		::R3::Observable_1<::RPG::Client::TextID>* _Description_k__BackingField; // 0x10
		::R3::Observable_1<::System::Boolean>* _IsVisible_k__BackingField; // 0x18
		::R3::Observable_1<::System::String*>* _AvatarIconPath_k__BackingField; // 0x20
		::R3::Observable_1<::System::String*>* _IncomingAvatarIconPath_k__BackingField; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGDIBHJBJE_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsVisible()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGDIBHJBJE_GET_ISVISIBLE_OFFSET))(this);
		}

		::System::Void set_IsVisible(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + OPGDIBHJBJE_SET_ISVISIBLE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Description()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGDIBHJBJE_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_Description(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + OPGDIBHJBJE_SET_DESCRIPTION_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_AvatarIconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGDIBHJBJE_GET_AVATARICONPATH_OFFSET))(this);
		}

		::System::Void set_AvatarIconPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + OPGDIBHJBJE_SET_AVATARICONPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_IncomingAvatarIconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGDIBHJBJE_GET_INCOMINGAVATARICONPATH_OFFSET))(this);
		}

		::System::Void set_IncomingAvatarIconPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + OPGDIBHJBJE_SET_INCOMINGAVATARICONPATH_OFFSET))(this, a1);
		}

		static ::OPGDIBHJBJE* BPLPBPMEODA(::R3::Observable_1<::LLIGOHECDLE*>* a1, ::R3::Observable_1<::LLIGOHECDLE*>* a2, ::R3::Observable_1<::LLIGOHECDLE*>* a3, ::System::Boolean a4)
		{
			return ((::OPGDIBHJBJE*(*)(::R3::Observable_1<::LLIGOHECDLE*>*, ::R3::Observable_1<::LLIGOHECDLE*>*, ::R3::Observable_1<::LLIGOHECDLE*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + OPGDIBHJBJE_BPLPBPMEODA_OFFSET))(a1, a2, a3, a4);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGDIBHJBJE_DISPOSE_OFFSET))(this);
		}

	};
