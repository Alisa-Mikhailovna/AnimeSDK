#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooPreparationFailureCode.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define FEMBDJOIHDA_CKKLGBJNNBJ_OFFSET UNITYSDK_OFFSET(0x17167600)
#define FEMBDJOIHDA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x3073640)
#define FEMBDJOIHDA_EQUALS_OFFSET UNITYSDK_OFFSET(0x30735E0)
#define FEMBDJOIHDA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x30735D0)
#define FEMBDJOIHDA_GET_CODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define FEMBDJOIHDA_GET_RELATEDID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define FEMBDJOIHDA_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0x3073550)
#define FEMBDJOIHDA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x17167A10)
#define FEMBDJOIHDA_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x171679F0)
#define FEMBDJOIHDA_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x30735B0)
#define FEMBDJOIHDA_SET_CODE_OFFSET UNITYSDK_OFFSET(0xB540)
#define FEMBDJOIHDA_SET_RELATEDID_OFFSET UNITYSDK_OFFSET(0xFF70)
#define FEMBDJOIHDA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x30735A0)

inline static constexpr unsigned int FEMBDJOIHDA_TypeDefinitionIndex = 87861;

	struct alignas(4) FEMBDJOIHDA
	{
		::RPG::Client::ActivityBangboo::BangbooPreparationFailureCode _Code_k__BackingField; // 0x10
		::System::UInt32 _RelatedID_k__BackingField; // 0x14
		::RPG::Client::ActivityBangboo::BangbooPreparationFailureCode get_Code()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooPreparationFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMBDJOIHDA_GET_CODE_OFFSET))(this);
		}

		::System::Void set_Code(::RPG::Client::ActivityBangboo::BangbooPreparationFailureCode a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooPreparationFailureCode))((::PBYTE)hIl2Cpp + FEMBDJOIHDA_SET_CODE_OFFSET))(this, a1);
		}

		::System::UInt32 get_RelatedID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMBDJOIHDA_GET_RELATEDID_OFFSET))(this);
		}

		::System::Void set_RelatedID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FEMBDJOIHDA_SET_RELATEDID_OFFSET))(this, a1);
		}

		/*
		static ::FEMBDJOIHDA CKKLGBJNNBJ()
		{
			return ((::FEMBDJOIHDA(*)())((::PBYTE)hIl2Cpp + FEMBDJOIHDA_CKKLGBJNNBJ_OFFSET))();
		}
		*/

		::System::Boolean GNNPFBBMFLA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMBDJOIHDA_GNNPFBBMFLA_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMBDJOIHDA_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + FEMBDJOIHDA_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::FEMBDJOIHDA a1, ::FEMBDJOIHDA a2)
		{
			return ((::System::Boolean(*)(::FEMBDJOIHDA, ::FEMBDJOIHDA))((::PBYTE)hIl2Cpp + FEMBDJOIHDA_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::FEMBDJOIHDA a1, ::FEMBDJOIHDA a2)
		{
			return ((::System::Boolean(*)(::FEMBDJOIHDA, ::FEMBDJOIHDA))((::PBYTE)hIl2Cpp + FEMBDJOIHDA_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEMBDJOIHDA_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FEMBDJOIHDA_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::FEMBDJOIHDA a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FEMBDJOIHDA))((::PBYTE)hIl2Cpp + FEMBDJOIHDA_EQUALS_1_OFFSET))(this, a1);
		}
		*/

	};
