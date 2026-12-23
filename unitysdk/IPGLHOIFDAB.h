#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPGLHOIFDAB_BDIPCLBIMKK.h"
#include "unitysdk/System/Object.h"
class IPGLHOIFDAB;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ItemList; }
namespace System { class Object; }
namespace System { class String; }

#define IPGLHOIFDAB_AAEJFKMMOCA_OFFSET UNITYSDK_OFFSET(0x208C34C0)
#define IPGLHOIFDAB_AENLBGLIBJL_OFFSET UNITYSDK_OFFSET(0x208C3300)
#define IPGLHOIFDAB_AIMMOANBDCA_OFFSET UNITYSDK_OFFSET(0x208C3380)
#define IPGLHOIFDAB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208C3C60)
#define IPGLHOIFDAB_CCTOR_OFFSET UNITYSDK_OFFSET(0x208C4280)
#define IPGLHOIFDAB_CLONE_OFFSET UNITYSDK_OFFSET(0x208C3460)
#define IPGLHOIFDAB_CPCEGCCEMIM_OFFSET UNITYSDK_OFFSET(0x208C3490)
#define IPGLHOIFDAB_CTOR_1_OFFSET UNITYSDK_OFFSET(0x208C3160)
#define IPGLHOIFDAB_CTOR_OFFSET UNITYSDK_OFFSET(0x208C3150)
#define IPGLHOIFDAB_EIMIAKEOIOK_OFFSET UNITYSDK_OFFSET(0x208C33B0)
#define IPGLHOIFDAB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x208C3520)
#define IPGLHOIFDAB_EQUALS_OFFSET UNITYSDK_OFFSET(0x208C34F0)
#define IPGLHOIFDAB_FJOCHFMKIKP_OFFSET UNITYSDK_OFFSET(0x208C34A0)
#define IPGLHOIFDAB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208C3820)
#define IPGLHOIFDAB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208C3110)
#define IPGLHOIFDAB_KCNPGKAGHCN_OFFSET UNITYSDK_OFFSET(0x208C34B0)
#define IPGLHOIFDAB_KHMAFELFFFK_OFFSET UNITYSDK_OFFSET(0x208C34E0)
#define IPGLHOIFDAB_LGHDNHFCLDB_OFFSET UNITYSDK_OFFSET(0x208C34D0)
#define IPGLHOIFDAB_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x208C4130)
#define IPGLHOIFDAB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208C3F70)
#define IPGLHOIFDAB_MIKJPMGGJBC_OFFSET UNITYSDK_OFFSET(0x208C3430)
#define IPGLHOIFDAB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208C3140)
#define IPGLHOIFDAB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208C3970)
#define IPGLHOIFDAB_WRITETO_OFFSET UNITYSDK_OFFSET(0x208C39D0)

inline static constexpr unsigned int IPGLHOIFDAB_TypeDefinitionIndex = 29197;

	class IPGLHOIFDAB : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::Object* DEFOHPCHOMF; // 0x18
		::Proto::ItemList* JDAFJANAEBG; // 0x20
		::System::Int64 KMEFIFEHFIB; // 0x28
		::IPGLHOIFDAB_BDIPCLBIMKK EBLFDCJDFIL; // 0x30
		static ::Google::Protobuf::MessageParser_1<::IPGLHOIFDAB*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::IPGLHOIFDAB*>**)UnitySDK::FromName("", "IPGLHOIFDAB")->GetStaticField(0x3FB90);
		}

		// static const ::System::Object KOEOEHIMOEI; // 0x0
		// static const ::System::Object ODLCHHKGJBB; // 0x0
		// static const ::System::Object EBMIJAAKMMH; // 0x0
		// static const ::System::Object PKDGMBAIGBE; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::IPGLHOIFDAB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IPGLHOIFDAB*))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPGLHOIFDAB_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::IPGLHOIFDAB*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::IPGLHOIFDAB*>*(*)())((::PBYTE)hIl2Cpp + IPGLHOIFDAB_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::IPGLHOIFDAB* Clone()
		{
			return ((::IPGLHOIFDAB*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_CLONE_OFFSET))(this);
		}

		::System::UInt32 AENLBGLIBJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_AENLBGLIBJL_OFFSET))(this);
		}

		::System::Void AIMMOANBDCA(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_AIMMOANBDCA_OFFSET))(this, a1);
		}

		::System::UInt32 EIMIAKEOIOK()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_EIMIAKEOIOK_OFFSET))(this);
		}

		::System::Void MIKJPMGGJBC(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_MIKJPMGGJBC_OFFSET))(this, a1);
		}

		::Proto::ItemList* CPCEGCCEMIM()
		{
			return ((::Proto::ItemList*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_CPCEGCCEMIM_OFFSET))(this);
		}

		::System::Void FJOCHFMKIKP(::Proto::ItemList* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemList*))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_FJOCHFMKIKP_OFFSET))(this, a1);
		}

		::System::Int64 KCNPGKAGHCN()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_KCNPGKAGHCN_OFFSET))(this);
		}

		::System::Void AAEJFKMMOCA(::System::Int64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_AAEJFKMMOCA_OFFSET))(this, a1);
		}

		::IPGLHOIFDAB_BDIPCLBIMKK LGHDNHFCLDB()
		{
			return ((::IPGLHOIFDAB_BDIPCLBIMKK(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_LGHDNHFCLDB_OFFSET))(this);
		}

		::System::Void KHMAFELFFFK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_KHMAFELFFFK_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::IPGLHOIFDAB* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::IPGLHOIFDAB*))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::IPGLHOIFDAB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IPGLHOIFDAB*))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + IPGLHOIFDAB_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
