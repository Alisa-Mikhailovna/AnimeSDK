#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DABIJNBDBBA;
class ONJNHGNCEOE;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define ONJNHGNCEOE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20057EA0)
#define ONJNHGNCEOE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20058220)
#define ONJNHGNCEOE_CLONE_OFFSET UNITYSDK_OFFSET(0x200579F0)
#define ONJNHGNCEOE_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20057930)
#define ONJNHGNCEOE_CTOR_OFFSET UNITYSDK_OFFSET(0x200578E0)
#define ONJNHGNCEOE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20057BA0)
#define ONJNHGNCEOE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20057A50)
#define ONJNHGNCEOE_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20057A30)
#define ONJNHGNCEOE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20057CD0)
#define ONJNHGNCEOE_JCBCKGHAGMJ_OFFSET UNITYSDK_OFFSET(0x20057A40)
#define ONJNHGNCEOE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200578A0)
#define ONJNHGNCEOE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20058050)
#define ONJNHGNCEOE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20057FB0)
#define ONJNHGNCEOE_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20057A20)
#define ONJNHGNCEOE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200578D0)
#define ONJNHGNCEOE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20057D40)
#define ONJNHGNCEOE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20057DA0)

inline static constexpr unsigned int ONJNHGNCEOE_TypeDefinitionIndex = 29328;

	class ONJNHGNCEOE : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::DABIJNBDBBA*>* GEGKDEALGDF; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		static ::Google::Protobuf::FieldCodec_1<::DABIJNBDBBA*>** StaticGet_BHAFPFJMPEH()
		{
			return (::Google::Protobuf::FieldCodec_1<::DABIJNBDBBA*>**)UnitySDK::FromName("", "ONJNHGNCEOE")->GetStaticField(0x9B10);
		}

		static ::Google::Protobuf::MessageParser_1<::ONJNHGNCEOE*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::ONJNHGNCEOE*>**)UnitySDK::FromName("", "ONJNHGNCEOE")->GetStaticField(0x9B18);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		// static const ::System::Object GODKLBDAMJO; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJNHGNCEOE_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::ONJNHGNCEOE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ONJNHGNCEOE*))((::PBYTE)hIl2Cpp + ONJNHGNCEOE_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONJNHGNCEOE_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::ONJNHGNCEOE*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::ONJNHGNCEOE*>*(*)())((::PBYTE)hIl2Cpp + ONJNHGNCEOE_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJNHGNCEOE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::ONJNHGNCEOE* Clone()
		{
			return ((::ONJNHGNCEOE*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJNHGNCEOE_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJNHGNCEOE_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ONJNHGNCEOE_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::DABIJNBDBBA*>* JCBCKGHAGMJ()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::DABIJNBDBBA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJNHGNCEOE_JCBCKGHAGMJ_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ONJNHGNCEOE_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::ONJNHGNCEOE* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::ONJNHGNCEOE*))((::PBYTE)hIl2Cpp + ONJNHGNCEOE_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJNHGNCEOE_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJNHGNCEOE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + ONJNHGNCEOE_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJNHGNCEOE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::ONJNHGNCEOE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ONJNHGNCEOE*))((::PBYTE)hIl2Cpp + ONJNHGNCEOE_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + ONJNHGNCEOE_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
