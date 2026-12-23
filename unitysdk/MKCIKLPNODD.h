#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HANFHCOHGBP;
class MKCIKLPNODD;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define MKCIKLPNODD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C896E0)
#define MKCIKLPNODD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C899E0)
#define MKCIKLPNODD_CLONE_OFFSET UNITYSDK_OFFSET(0x20C89050)
#define MKCIKLPNODD_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20C88FC0)
#define MKCIKLPNODD_CTOR_OFFSET UNITYSDK_OFFSET(0x20C88FB0)
#define MKCIKLPNODD_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20C89280)
#define MKCIKLPNODD_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C89110)
#define MKCIKLPNODD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C89550)
#define MKCIKLPNODD_GNICFMOENOL_OFFSET UNITYSDK_OFFSET(0x20C89100)
#define MKCIKLPNODD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C88F70)
#define MKCIKLPNODD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20C89810)
#define MKCIKLPNODD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C89740)
#define MKCIKLPNODD_OPPDKNHKNEN_OFFSET UNITYSDK_OFFSET(0x20C890F0)
#define MKCIKLPNODD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C88FA0)
#define MKCIKLPNODD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C895F0)
#define MKCIKLPNODD_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C89650)

inline static constexpr unsigned int MKCIKLPNODD_TypeDefinitionIndex = 36374;

	class MKCIKLPNODD : public ::System::Object
	{
	public:
		::HANFHCOHGBP* LCJFJKEMBEM; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		static ::Google::Protobuf::MessageParser_1<::MKCIKLPNODD*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::MKCIKLPNODD*>**)UnitySDK::FromName("", "MKCIKLPNODD")->GetStaticField(0x3A3B0);
		}

		// static const ::System::Object MNHKGFHHJBB; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCIKLPNODD_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::MKCIKLPNODD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MKCIKLPNODD*))((::PBYTE)hIl2Cpp + MKCIKLPNODD_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MKCIKLPNODD_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::MKCIKLPNODD*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::MKCIKLPNODD*>*(*)())((::PBYTE)hIl2Cpp + MKCIKLPNODD_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCIKLPNODD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::MKCIKLPNODD* Clone()
		{
			return ((::MKCIKLPNODD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCIKLPNODD_CLONE_OFFSET))(this);
		}

		::HANFHCOHGBP* OPPDKNHKNEN()
		{
			return ((::HANFHCOHGBP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCIKLPNODD_OPPDKNHKNEN_OFFSET))(this);
		}

		::System::Void GNICFMOENOL(::HANFHCOHGBP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HANFHCOHGBP*))((::PBYTE)hIl2Cpp + MKCIKLPNODD_GNICFMOENOL_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MKCIKLPNODD_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::MKCIKLPNODD* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MKCIKLPNODD*))((::PBYTE)hIl2Cpp + MKCIKLPNODD_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCIKLPNODD_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCIKLPNODD_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + MKCIKLPNODD_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKCIKLPNODD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::MKCIKLPNODD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MKCIKLPNODD*))((::PBYTE)hIl2Cpp + MKCIKLPNODD_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + MKCIKLPNODD_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
