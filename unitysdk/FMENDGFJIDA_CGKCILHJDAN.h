#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Text { class StringBuilder; }

#define FMENDGFJIDA_CGKCILHJDAN_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)
#define FMENDGFJIDA_CGKCILHJDAN_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x100000)
#define FMENDGFJIDA_CGKCILHJDAN_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x3075B20)
#define FMENDGFJIDA_CGKCILHJDAN_EQUALS_OFFSET UNITYSDK_OFFSET(0x3075AB0)
#define FMENDGFJIDA_CGKCILHJDAN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3075AA0)
#define FMENDGFJIDA_CGKCILHJDAN_GET_ASSETTYPE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define FMENDGFJIDA_CGKCILHJDAN_GET_SCOPEDID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define FMENDGFJIDA_CGKCILHJDAN_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x172B97F0)
#define FMENDGFJIDA_CGKCILHJDAN_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x172B97C0)
#define FMENDGFJIDA_CGKCILHJDAN_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x3075A80)
#define FMENDGFJIDA_CGKCILHJDAN_SET_ASSETTYPE_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define FMENDGFJIDA_CGKCILHJDAN_SET_SCOPEDID_OFFSET UNITYSDK_OFFSET(0xB540)
#define FMENDGFJIDA_CGKCILHJDAN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3075A70)

inline static constexpr unsigned int FMENDGFJIDA_CGKCILHJDAN_TypeDefinitionIndex = 51751;

	struct alignas(8) FMENDGFJIDA_CGKCILHJDAN
	{
		::System::Int32 _ScopedID_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::System::Type* _AssetType_k__BackingField; // 0x18
		::System::Void _ctor(::System::Int32 a1, ::System::Type* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Type*))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CGKCILHJDAN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_ScopedID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CGKCILHJDAN_GET_SCOPEDID_OFFSET))(this);
		}

		::System::Void set_ScopedID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CGKCILHJDAN_SET_SCOPEDID_OFFSET))(this, a1);
		}

		::System::Type* get_AssetType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CGKCILHJDAN_GET_ASSETTYPE_OFFSET))(this);
		}

		::System::Void set_AssetType(::System::Type* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CGKCILHJDAN_SET_ASSETTYPE_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CGKCILHJDAN_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CGKCILHJDAN_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::FMENDGFJIDA_CGKCILHJDAN a1, ::FMENDGFJIDA_CGKCILHJDAN a2)
		{
			return ((::System::Boolean(*)(::FMENDGFJIDA_CGKCILHJDAN, ::FMENDGFJIDA_CGKCILHJDAN))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CGKCILHJDAN_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::FMENDGFJIDA_CGKCILHJDAN a1, ::FMENDGFJIDA_CGKCILHJDAN a2)
		{
			return ((::System::Boolean(*)(::FMENDGFJIDA_CGKCILHJDAN, ::FMENDGFJIDA_CGKCILHJDAN))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CGKCILHJDAN_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CGKCILHJDAN_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CGKCILHJDAN_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::FMENDGFJIDA_CGKCILHJDAN a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FMENDGFJIDA_CGKCILHJDAN))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CGKCILHJDAN_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::System::Int32 a1, ::System::Type* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Type*))((::PBYTE)hIl2Cpp + FMENDGFJIDA_CGKCILHJDAN_DECONSTRUCT_OFFSET))(this, a1, a2);
		}

	};
