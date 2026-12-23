#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MHLHDALAFMJ;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define MHLHDALAFMJ_ADOGJKBPBEE_OFFSET UNITYSDK_OFFSET(0x20C686B0)
#define MHLHDALAFMJ_AKNFECFAJID_OFFSET UNITYSDK_OFFSET(0x20C68690)
#define MHLHDALAFMJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C68B90)
#define MHLHDALAFMJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C68E30)
#define MHLHDALAFMJ_CLONE_OFFSET UNITYSDK_OFFSET(0x20C68630)
#define MHLHDALAFMJ_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20C68590)
#define MHLHDALAFMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20C68540)
#define MHLHDALAFMJ_DNDBBEIIKIC_OFFSET UNITYSDK_OFFSET(0x20C686C0)
#define MHLHDALAFMJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20C68780)
#define MHLHDALAFMJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C686D0)
#define MHLHDALAFMJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C68890)
#define MHLHDALAFMJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C684D0)
#define MHLHDALAFMJ_KOJFBAFKHJJ_OFFSET UNITYSDK_OFFSET(0x20C68680)
#define MHLHDALAFMJ_LMPGMPLLMDL_OFFSET UNITYSDK_OFFSET(0x20C686A0)
#define MHLHDALAFMJ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20C68D20)
#define MHLHDALAFMJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C68CC0)
#define MHLHDALAFMJ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C68530)
#define MHLHDALAFMJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C68990)
#define MHLHDALAFMJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C689F0)

inline static constexpr unsigned int MHLHDALAFMJ_TypeDefinitionIndex = 29237;

	class MHLHDALAFMJ : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* IELHCBKLKMA; // 0x18
		::System::Boolean NDKDADCOBBN; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 KKCBLGGCIAH; // 0x24
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_CGKPJLDLOPP()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "MHLHDALAFMJ")->GetStaticField(0x36FF0);
		}

		static ::Google::Protobuf::MessageParser_1<::MHLHDALAFMJ*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::MHLHDALAFMJ*>**)UnitySDK::FromName("", "MHLHDALAFMJ")->GetStaticField(0x36FF8);
		}

		// static const ::System::Object LKOPOGHAOKA; // 0x0
		// static const ::System::Object FICOEFCJFFK; // 0x0
		// static const ::System::Object BBEIFJJLDLM; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLHDALAFMJ_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::MHLHDALAFMJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MHLHDALAFMJ*))((::PBYTE)hIl2Cpp + MHLHDALAFMJ_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHLHDALAFMJ_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::MHLHDALAFMJ*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::MHLHDALAFMJ*>*(*)())((::PBYTE)hIl2Cpp + MHLHDALAFMJ_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLHDALAFMJ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::MHLHDALAFMJ* Clone()
		{
			return ((::MHLHDALAFMJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLHDALAFMJ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* KOJFBAFKHJJ()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLHDALAFMJ_KOJFBAFKHJJ_OFFSET))(this);
		}

		::System::Boolean AKNFECFAJID()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLHDALAFMJ_AKNFECFAJID_OFFSET))(this);
		}

		::System::Void LMPGMPLLMDL(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MHLHDALAFMJ_LMPGMPLLMDL_OFFSET))(this, a1);
		}

		::System::UInt32 ADOGJKBPBEE()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLHDALAFMJ_ADOGJKBPBEE_OFFSET))(this);
		}

		::System::Void DNDBBEIIKIC(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MHLHDALAFMJ_DNDBBEIIKIC_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MHLHDALAFMJ_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::MHLHDALAFMJ* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MHLHDALAFMJ*))((::PBYTE)hIl2Cpp + MHLHDALAFMJ_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLHDALAFMJ_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLHDALAFMJ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + MHLHDALAFMJ_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLHDALAFMJ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::MHLHDALAFMJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MHLHDALAFMJ*))((::PBYTE)hIl2Cpp + MHLHDALAFMJ_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + MHLHDALAFMJ_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
