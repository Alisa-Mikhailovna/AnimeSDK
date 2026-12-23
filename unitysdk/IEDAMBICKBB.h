#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IEDAMBICKBB_ELOKNCJMGNJ.h"
#include "unitysdk/System/Object.h"
class IEDAMBICKBB;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define IEDAMBICKBB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208299E0)
#define IEDAMBICKBB_CCTOR_OFFSET UNITYSDK_OFFSET(0x20829D80)
#define IEDAMBICKBB_CLONE_OFFSET UNITYSDK_OFFSET(0x208294E0)
#define IEDAMBICKBB_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20829360)
#define IEDAMBICKBB_CTOR_OFFSET UNITYSDK_OFFSET(0x20829350)
#define IEDAMBICKBB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x208295B0)
#define IEDAMBICKBB_EQUALS_OFFSET UNITYSDK_OFFSET(0x20829550)
#define IEDAMBICKBB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208297C0)
#define IEDAMBICKBB_GNCMNBHMIPE_OFFSET UNITYSDK_OFFSET(0x20829540)
#define IEDAMBICKBB_JBOLDKBELMP_OFFSET UNITYSDK_OFFSET(0x20829430)
#define IEDAMBICKBB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208292E0)
#define IEDAMBICKBB_KAKIKFAEEEO_OFFSET UNITYSDK_OFFSET(0x208294B0)
#define IEDAMBICKBB_KFLDFIGDABN_OFFSET UNITYSDK_OFFSET(0x20829530)
#define IEDAMBICKBB_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20829C00)
#define IEDAMBICKBB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20829B40)
#define IEDAMBICKBB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20829340)
#define IEDAMBICKBB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20829870)
#define IEDAMBICKBB_WRITETO_OFFSET UNITYSDK_OFFSET(0x208298D0)

inline static constexpr unsigned int IEDAMBICKBB_TypeDefinitionIndex = 33432;

	class IEDAMBICKBB : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::Object* JEFEMOPFJOP; // 0x18
		::IEDAMBICKBB_ELOKNCJMGNJ NPIBMNININN; // 0x20
		static ::Google::Protobuf::MessageParser_1<::IEDAMBICKBB*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::IEDAMBICKBB*>**)UnitySDK::FromName("", "IEDAMBICKBB")->GetStaticField(0x2DBB0);
		}

		// static const ::System::Object GEBBMPNOOFD; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDAMBICKBB_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::IEDAMBICKBB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IEDAMBICKBB*))((::PBYTE)hIl2Cpp + IEDAMBICKBB_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IEDAMBICKBB_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::IEDAMBICKBB*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::IEDAMBICKBB*>*(*)())((::PBYTE)hIl2Cpp + IEDAMBICKBB_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDAMBICKBB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::IEDAMBICKBB* Clone()
		{
			return ((::IEDAMBICKBB*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDAMBICKBB_CLONE_OFFSET))(this);
		}

		::System::Int64 JBOLDKBELMP()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDAMBICKBB_JBOLDKBELMP_OFFSET))(this);
		}

		::System::Void KAKIKFAEEEO(::System::Int64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + IEDAMBICKBB_KAKIKFAEEEO_OFFSET))(this, a1);
		}

		::IEDAMBICKBB_ELOKNCJMGNJ KFLDFIGDABN()
		{
			return ((::IEDAMBICKBB_ELOKNCJMGNJ(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDAMBICKBB_KFLDFIGDABN_OFFSET))(this);
		}

		::System::Void GNCMNBHMIPE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDAMBICKBB_GNCMNBHMIPE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IEDAMBICKBB_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::IEDAMBICKBB* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::IEDAMBICKBB*))((::PBYTE)hIl2Cpp + IEDAMBICKBB_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDAMBICKBB_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDAMBICKBB_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + IEDAMBICKBB_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEDAMBICKBB_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::IEDAMBICKBB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IEDAMBICKBB*))((::PBYTE)hIl2Cpp + IEDAMBICKBB_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + IEDAMBICKBB_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
