#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POHHCLONHCI.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }

#define IENOIGHMEKO_CTOR_OFFSET UNITYSDK_OFFSET(0x179FFED0)
#define IENOIGHMEKO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179FFE80)
#define IENOIGHMEKO_GET_ISCORE_OFFSET UNITYSDK_OFFSET(0x179FFE20)
#define IENOIGHMEKO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x179FFE00)
#define IENOIGHMEKO_GET_SELECT_OFFSET UNITYSDK_OFFSET(0x179FFE60)
#define IENOIGHMEKO_GET_SHOWCOREMARK_OFFSET UNITYSDK_OFFSET(0x179FFE40)
#define IENOIGHMEKO_GET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0x179FFDC0)
#define IENOIGHMEKO_GET_UPGRADED_OFFSET UNITYSDK_OFFSET(0x179FFDE0)
#define IENOIGHMEKO_SET_ISCORE_OFFSET UNITYSDK_OFFSET(0x179FFE30)
#define IENOIGHMEKO_SET_NAME_OFFSET UNITYSDK_OFFSET(0x179FFE10)
#define IENOIGHMEKO_SET_SELECT_OFFSET UNITYSDK_OFFSET(0x179FFE70)
#define IENOIGHMEKO_SET_SHOWCOREMARK_OFFSET UNITYSDK_OFFSET(0x179FFE50)
#define IENOIGHMEKO_SET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0x179FFDD0)
#define IENOIGHMEKO_SET_UPGRADED_OFFSET UNITYSDK_OFFSET(0x179FFDF0)

inline static constexpr unsigned int IENOIGHMEKO_TypeDefinitionIndex = 86544;

	class IENOIGHMEKO : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _ShowCoreMark_k__BackingField; // 0x10
		::R3::Observer_1<::R3::Unit>* _Select_k__BackingField; // 0x18
		::R3::Observable_1<::System::Boolean>* _Upgraded_k__BackingField; // 0x20
		::R3::Observable_1<::POHHCLONHCI>* _SkillType_k__BackingField; // 0x28
		::R3::Observable_1<::RPG::Client::TextID>* _Name_k__BackingField; // 0x30
		::R3::Observable_1<::System::Boolean>* _IsCore_k__BackingField; // 0x38
		::System::Boolean GFAMGLFOMGI; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IENOIGHMEKO_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::POHHCLONHCI>* get_SkillType()
		{
			return ((::R3::Observable_1<::POHHCLONHCI>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IENOIGHMEKO_GET_SKILLTYPE_OFFSET))(this);
		}

		::System::Void set_SkillType(::R3::Observable_1<::POHHCLONHCI>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::POHHCLONHCI>*))((::PBYTE)hIl2Cpp + IENOIGHMEKO_SET_SKILLTYPE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_Upgraded()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IENOIGHMEKO_GET_UPGRADED_OFFSET))(this);
		}

		::System::Void set_Upgraded(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + IENOIGHMEKO_SET_UPGRADED_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Name()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IENOIGHMEKO_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + IENOIGHMEKO_SET_NAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsCore()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IENOIGHMEKO_GET_ISCORE_OFFSET))(this);
		}

		::System::Void set_IsCore(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + IENOIGHMEKO_SET_ISCORE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_ShowCoreMark()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IENOIGHMEKO_GET_SHOWCOREMARK_OFFSET))(this);
		}

		::System::Void set_ShowCoreMark(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + IENOIGHMEKO_SET_SHOWCOREMARK_OFFSET))(this, a1);
		}

		::R3::Observer_1<::R3::Unit>* get_Select()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IENOIGHMEKO_GET_SELECT_OFFSET))(this);
		}

		::System::Void set_Select(::R3::Observer_1<::R3::Unit>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + IENOIGHMEKO_SET_SELECT_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IENOIGHMEKO_DISPOSE_OFFSET))(this);
		}

	};
