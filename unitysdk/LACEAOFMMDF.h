#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/BangbooEnemyType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class HHPFFKOMECC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LACEAOFMMDF_BDLJCMOCHDJ_OFFSET UNITYSDK_OFFSET(0xC59F060)
#define LACEAOFMMDF_BHOCANJABKC_OFFSET UNITYSDK_OFFSET(0xC59F010)
#define LACEAOFMMDF_CIOAJDNPGGP_OFFSET UNITYSDK_OFFSET(0xC59F0B0)
#define LACEAOFMMDF_CTOR_OFFSET UNITYSDK_OFFSET(0xC59F120)
#define LACEAOFMMDF_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xC59EFD0)
#define LACEAOFMMDF_GET_ID_OFFSET UNITYSDK_OFFSET(0xC59EF00)
#define LACEAOFMMDF_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC59EF70)
#define LACEAOFMMDF_GET_ISSHOWHEALTHBAR_OFFSET UNITYSDK_OFFSET(0xC59EF50)
#define LACEAOFMMDF_GET_JSONPARAMETERS_OFFSET UNITYSDK_OFFSET(0xC59EFF0)
#define LACEAOFMMDF_GET_JSONPATH_OFFSET UNITYSDK_OFFSET(0xC59EFB0)
#define LACEAOFMMDF_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC59EF10)
#define LACEAOFMMDF_GET_SKILLDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC59EF90)
#define LACEAOFMMDF_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xC59EF30)
#define LACEAOFMMDF_SET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xC59EFE0)
#define LACEAOFMMDF_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC59EF80)
#define LACEAOFMMDF_SET_ISSHOWHEALTHBAR_OFFSET UNITYSDK_OFFSET(0xC59EF60)
#define LACEAOFMMDF_SET_JSONPARAMETERS_OFFSET UNITYSDK_OFFSET(0xC59F000)
#define LACEAOFMMDF_SET_JSONPATH_OFFSET UNITYSDK_OFFSET(0xC59EFC0)
#define LACEAOFMMDF_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC59EF20)
#define LACEAOFMMDF_SET_SKILLDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xC59EFA0)
#define LACEAOFMMDF_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xC59EF40)

inline static constexpr unsigned int LACEAOFMMDF_TypeDefinitionIndex = 87688;

	class LACEAOFMMDF : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* _JsonParameters_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::HHPFFKOMECC*>* _Attributes_k__BackingField; // 0x18
		::System::String* _JsonPath_k__BackingField; // 0x20
		::System::String* _ImagePath_k__BackingField; // 0x28
		::RPG::GameCore::BangbooEnemyType _Type_k__BackingField; // 0x30
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID _Name_k__BackingField; // 0x38
		::RPG::Client::TextID _SkillDescription_k__BackingField; // 0x48
		::System::Boolean _IsShowHealthBar_k__BackingField; // 0x58
		::System::Byte _padding1[0x3];
		::System::UInt32 _ID_k__BackingField; // 0x5C
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LACEAOFMMDF_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LACEAOFMMDF_GET_ID_OFFSET))(this);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + LACEAOFMMDF_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + LACEAOFMMDF_SET_NAME_OFFSET))(this, a1);
		}

		::RPG::GameCore::BangbooEnemyType get_Type()
		{
			return ((::RPG::GameCore::BangbooEnemyType(*)(::PVOID))((::PBYTE)hIl2Cpp + LACEAOFMMDF_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_Type(::RPG::GameCore::BangbooEnemyType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooEnemyType))((::PBYTE)hIl2Cpp + LACEAOFMMDF_SET_TYPE_OFFSET))(this, a1);
		}

		::System::Boolean get_IsShowHealthBar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LACEAOFMMDF_GET_ISSHOWHEALTHBAR_OFFSET))(this);
		}

		::System::Void set_IsShowHealthBar(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LACEAOFMMDF_SET_ISSHOWHEALTHBAR_OFFSET))(this, a1);
		}

		::System::String* get_ImagePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LACEAOFMMDF_GET_IMAGEPATH_OFFSET))(this);
		}

		::System::Void set_ImagePath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LACEAOFMMDF_SET_IMAGEPATH_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_SkillDescription()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + LACEAOFMMDF_GET_SKILLDESCRIPTION_OFFSET))(this);
		}

		::System::Void set_SkillDescription(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + LACEAOFMMDF_SET_SKILLDESCRIPTION_OFFSET))(this, a1);
		}

		::System::String* get_JsonPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LACEAOFMMDF_GET_JSONPATH_OFFSET))(this);
		}

		::System::Void set_JsonPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LACEAOFMMDF_SET_JSONPATH_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::HHPFFKOMECC*>* get_Attributes()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::HHPFFKOMECC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LACEAOFMMDF_GET_ATTRIBUTES_OFFSET))(this);
		}

		::System::Void set_Attributes(::System::Collections::Generic::IReadOnlyList_1<::HHPFFKOMECC*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::HHPFFKOMECC*>*))((::PBYTE)hIl2Cpp + LACEAOFMMDF_SET_ATTRIBUTES_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* get_JsonParameters()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LACEAOFMMDF_GET_JSONPARAMETERS_OFFSET))(this);
		}

		::System::Void set_JsonParameters(::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*))((::PBYTE)hIl2Cpp + LACEAOFMMDF_SET_JSONPARAMETERS_OFFSET))(this, a1);
		}

		::System::Boolean BHOCANJABKC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LACEAOFMMDF_BHOCANJABKC_OFFSET))(this);
		}

		::System::Boolean BDLJCMOCHDJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LACEAOFMMDF_BDLJCMOCHDJ_OFFSET))(this);
		}

		::System::Boolean CIOAJDNPGGP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LACEAOFMMDF_CIOAJDNPGGP_OFFSET))(this);
		}

	};
