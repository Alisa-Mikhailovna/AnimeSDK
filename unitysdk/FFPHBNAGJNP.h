#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FFPHBNAGJNP;
class IHFFJHNEFMF;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define FFPHBNAGJNP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20532760)
#define FFPHBNAGJNP_CCTOR_OFFSET UNITYSDK_OFFSET(0x20532A60)
#define FFPHBNAGJNP_CLONE_OFFSET UNITYSDK_OFFSET(0x20532120)
#define FFPHBNAGJNP_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20532090)
#define FFPHBNAGJNP_CTOR_OFFSET UNITYSDK_OFFSET(0x20532080)
#define FFPHBNAGJNP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20532350)
#define FFPHBNAGJNP_EQUALS_OFFSET UNITYSDK_OFFSET(0x205321E0)
#define FFPHBNAGJNP_GCMKOALOOHE_OFFSET UNITYSDK_OFFSET(0x205321D0)
#define FFPHBNAGJNP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20532620)
#define FFPHBNAGJNP_GHJFPHIGFNE_OFFSET UNITYSDK_OFFSET(0x205321C0)
#define FFPHBNAGJNP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20532040)
#define FFPHBNAGJNP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20532890)
#define FFPHBNAGJNP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205327C0)
#define FFPHBNAGJNP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20532070)
#define FFPHBNAGJNP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20532670)
#define FFPHBNAGJNP_WRITETO_OFFSET UNITYSDK_OFFSET(0x205326D0)

inline static constexpr unsigned int FFPHBNAGJNP_TypeDefinitionIndex = 27730;

	class FFPHBNAGJNP : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::IHFFJHNEFMF* IILIPKCGJGH; // 0x18
		static ::Google::Protobuf::MessageParser_1<::FFPHBNAGJNP*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::FFPHBNAGJNP*>**)UnitySDK::FromName("", "FFPHBNAGJNP")->GetStaticField(0x4E0A0);
		}

		// static const ::System::Object LOFJMEOFOEP; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPHBNAGJNP_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::FFPHBNAGJNP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FFPHBNAGJNP*))((::PBYTE)hIl2Cpp + FFPHBNAGJNP_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFPHBNAGJNP_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::FFPHBNAGJNP*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::FFPHBNAGJNP*>*(*)())((::PBYTE)hIl2Cpp + FFPHBNAGJNP_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPHBNAGJNP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::FFPHBNAGJNP* Clone()
		{
			return ((::FFPHBNAGJNP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPHBNAGJNP_CLONE_OFFSET))(this);
		}

		::IHFFJHNEFMF* GHJFPHIGFNE()
		{
			return ((::IHFFJHNEFMF*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPHBNAGJNP_GHJFPHIGFNE_OFFSET))(this);
		}

		::System::Void GCMKOALOOHE(::IHFFJHNEFMF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IHFFJHNEFMF*))((::PBYTE)hIl2Cpp + FFPHBNAGJNP_GCMKOALOOHE_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FFPHBNAGJNP_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::FFPHBNAGJNP* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FFPHBNAGJNP*))((::PBYTE)hIl2Cpp + FFPHBNAGJNP_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPHBNAGJNP_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPHBNAGJNP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + FFPHBNAGJNP_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPHBNAGJNP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::FFPHBNAGJNP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FFPHBNAGJNP*))((::PBYTE)hIl2Cpp + FFPHBNAGJNP_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + FFPHBNAGJNP_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
