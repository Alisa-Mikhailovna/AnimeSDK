#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class HHPFFKOMECC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OLKJBFBOMBI_CTOR_OFFSET UNITYSDK_OFFSET(0xD008FF0)
#define OLKJBFBOMBI_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD008FD0)
#define OLKJBFBOMBI_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xD008F30)
#define OLKJBFBOMBI_GET_JSONPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD008FB0)
#define OLKJBFBOMBI_GET_JSONPATH_OFFSET UNITYSDK_OFFSET(0xD008F90)
#define OLKJBFBOMBI_GET_SKILLDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD008F70)
#define OLKJBFBOMBI_GET_SKILLVIDEO_OFFSET UNITYSDK_OFFSET(0xD008F50)
#define OLKJBFBOMBI_GET_STAR_OFFSET UNITYSDK_OFFSET(0xD008F40)
#define OLKJBFBOMBI_SET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD008FE0)
#define OLKJBFBOMBI_SET_JSONPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD008FC0)
#define OLKJBFBOMBI_SET_JSONPATH_OFFSET UNITYSDK_OFFSET(0xD008FA0)
#define OLKJBFBOMBI_SET_SKILLDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD008F80)
#define OLKJBFBOMBI_SET_SKILLVIDEO_OFFSET UNITYSDK_OFFSET(0xD008F60)

inline static constexpr unsigned int OLKJBFBOMBI_TypeDefinitionIndex = 87663;

	class OLKJBFBOMBI : public ::System::Object
	{
	public:
		::System::String* _JsonPath_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* _JsonParameters_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::HHPFFKOMECC*>* _Attributes_k__BackingField; // 0x20
		::RPG::Client::TextID _SkillDescription_k__BackingField; // 0x28
		::System::UInt32 _BangbooID_k__BackingField; // 0x38
		::System::UInt32 _SkillVideo_k__BackingField; // 0x3C
		::System::UInt32 _Star_k__BackingField; // 0x40
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + OLKJBFBOMBI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_BangbooID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKJBFBOMBI_GET_BANGBOOID_OFFSET))(this);
		}

		::System::UInt32 get_Star()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKJBFBOMBI_GET_STAR_OFFSET))(this);
		}

		::System::UInt32 get_SkillVideo()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKJBFBOMBI_GET_SKILLVIDEO_OFFSET))(this);
		}

		::System::Void set_SkillVideo(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OLKJBFBOMBI_SET_SKILLVIDEO_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_SkillDescription()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKJBFBOMBI_GET_SKILLDESCRIPTION_OFFSET))(this);
		}

		::System::Void set_SkillDescription(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + OLKJBFBOMBI_SET_SKILLDESCRIPTION_OFFSET))(this, a1);
		}

		::System::String* get_JsonPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKJBFBOMBI_GET_JSONPATH_OFFSET))(this);
		}

		::System::Void set_JsonPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OLKJBFBOMBI_SET_JSONPATH_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* get_JsonParameters()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKJBFBOMBI_GET_JSONPARAMETERS_OFFSET))(this);
		}

		::System::Void set_JsonParameters(::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::FixPoint>*))((::PBYTE)hIl2Cpp + OLKJBFBOMBI_SET_JSONPARAMETERS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::HHPFFKOMECC*>* get_Attributes()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::HHPFFKOMECC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKJBFBOMBI_GET_ATTRIBUTES_OFFSET))(this);
		}

		::System::Void set_Attributes(::System::Collections::Generic::IReadOnlyList_1<::HHPFFKOMECC*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::HHPFFKOMECC*>*))((::PBYTE)hIl2Cpp + OLKJBFBOMBI_SET_ATTRIBUTES_OFFSET))(this, a1);
		}

	};
