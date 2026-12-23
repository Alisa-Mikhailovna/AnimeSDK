#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OCBPJLLLJGO;
class ONMFMINNBEB;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define ONMFMINNBEB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2005F1E0)
#define ONMFMINNBEB_CCTOR_OFFSET UNITYSDK_OFFSET(0x2005F450)
#define ONMFMINNBEB_CLONE_OFFSET UNITYSDK_OFFSET(0x2005EBA0)
#define ONMFMINNBEB_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2005EB20)
#define ONMFMINNBEB_CTOR_OFFSET UNITYSDK_OFFSET(0x2005EB10)
#define ONMFMINNBEB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2005EDC0)
#define ONMFMINNBEB_EQUALS_OFFSET UNITYSDK_OFFSET(0x2005EC50)
#define ONMFMINNBEB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2005F090)
#define ONMFMINNBEB_JDCJMJPNDMM_OFFSET UNITYSDK_OFFSET(0x2005EC30)
#define ONMFMINNBEB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2005EAD0)
#define ONMFMINNBEB_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x2005F2D0)
#define ONMFMINNBEB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2005F240)
#define ONMFMINNBEB_MJKCCPOHMCH_OFFSET UNITYSDK_OFFSET(0x2005EC40)
#define ONMFMINNBEB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2005EB00)
#define ONMFMINNBEB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2005F0F0)
#define ONMFMINNBEB_WRITETO_OFFSET UNITYSDK_OFFSET(0x2005F150)

inline static constexpr unsigned int ONMFMINNBEB_TypeDefinitionIndex = 34870;

	class ONMFMINNBEB : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::OCBPJLLLJGO* NAFMOIEMOAJ; // 0x18
		static ::Google::Protobuf::MessageParser_1<::ONMFMINNBEB*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::ONMFMINNBEB*>**)UnitySDK::FromName("", "ONMFMINNBEB")->GetStaticField(0xA760);
		}

		// static const ::System::Object BDDMMDKHEPK; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFMINNBEB_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::ONMFMINNBEB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ONMFMINNBEB*))((::PBYTE)hIl2Cpp + ONMFMINNBEB_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONMFMINNBEB_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::ONMFMINNBEB*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::ONMFMINNBEB*>*(*)())((::PBYTE)hIl2Cpp + ONMFMINNBEB_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFMINNBEB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::ONMFMINNBEB* Clone()
		{
			return ((::ONMFMINNBEB*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFMINNBEB_CLONE_OFFSET))(this);
		}

		::OCBPJLLLJGO* JDCJMJPNDMM()
		{
			return ((::OCBPJLLLJGO*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFMINNBEB_JDCJMJPNDMM_OFFSET))(this);
		}

		::System::Void MJKCCPOHMCH(::OCBPJLLLJGO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OCBPJLLLJGO*))((::PBYTE)hIl2Cpp + ONMFMINNBEB_MJKCCPOHMCH_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ONMFMINNBEB_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::ONMFMINNBEB* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::ONMFMINNBEB*))((::PBYTE)hIl2Cpp + ONMFMINNBEB_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFMINNBEB_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFMINNBEB_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + ONMFMINNBEB_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFMINNBEB_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::ONMFMINNBEB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ONMFMINNBEB*))((::PBYTE)hIl2Cpp + ONMFMINNBEB_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + ONMFMINNBEB_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
