#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class String; }

#define PDKLAPBKOAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD16FD40)
#define PDKLAPBKOAJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD16FC00)
#define PDKLAPBKOAJ_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0xD16FBC0)
#define PDKLAPBKOAJ_GET_ISONLINE_OFFSET UNITYSDK_OFFSET(0xD16FBE0)
#define PDKLAPBKOAJ_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xD16FBF0)
#define PDKLAPBKOAJ_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xD16FBD0)
#define PDKLAPBKOAJ_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD16FBB0)

inline static constexpr unsigned int PDKLAPBKOAJ_TypeDefinitionIndex = 76805;

	class PDKLAPBKOAJ : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* _IsSelected_k__BackingField; // 0x10
		::R3::ReactiveProperty_1<::System::Int32>* _Level_k__BackingField; // 0x18
		::R3::ReactiveProperty_1<::System::String*>* _Avatar_k__BackingField; // 0x20
		::R3::ReactiveProperty_1<::System::String*>* _Name_k__BackingField; // 0x28
		::R3::ReactiveProperty_1<::System::Boolean>* _IsOnline_k__BackingField; // 0x30
		::System::Boolean GFAMGLFOMGI; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKLAPBKOAJ_CTOR_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::String*>* get_Name()
		{
			return ((::R3::ReactiveProperty_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKLAPBKOAJ_GET_NAME_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::String*>* get_Avatar()
		{
			return ((::R3::ReactiveProperty_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKLAPBKOAJ_GET_AVATAR_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Int32>* get_Level()
		{
			return ((::R3::ReactiveProperty_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKLAPBKOAJ_GET_LEVEL_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsOnline()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKLAPBKOAJ_GET_ISONLINE_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsSelected()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKLAPBKOAJ_GET_ISSELECTED_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKLAPBKOAJ_DISPOSE_OFFSET))(this);
		}

	};
