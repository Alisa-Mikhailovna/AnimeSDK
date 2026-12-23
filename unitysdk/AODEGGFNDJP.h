#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AODEGGFNDJP;
class HGMJFBCFJFN;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define AODEGGFNDJP_BEMEFIJPBKC_OFFSET UNITYSDK_OFFSET(0x207F1810)
#define AODEGGFNDJP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207F1C00)
#define AODEGGFNDJP_CCTOR_OFFSET UNITYSDK_OFFSET(0x207F1F00)
#define AODEGGFNDJP_CLONE_OFFSET UNITYSDK_OFFSET(0x207F17E0)
#define AODEGGFNDJP_CTOR_1_OFFSET UNITYSDK_OFFSET(0x207F1730)
#define AODEGGFNDJP_CTOR_OFFSET UNITYSDK_OFFSET(0x207F16E0)
#define AODEGGFNDJP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x207F1960)
#define AODEGGFNDJP_EQUALS_OFFSET UNITYSDK_OFFSET(0x207F1820)
#define AODEGGFNDJP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207F1A80)
#define AODEGGFNDJP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207F16A0)
#define AODEGGFNDJP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x207F1D40)
#define AODEGGFNDJP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207F1CA0)
#define AODEGGFNDJP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207F16D0)
#define AODEGGFNDJP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207F1AF0)
#define AODEGGFNDJP_WRITETO_OFFSET UNITYSDK_OFFSET(0x207F1B50)

inline static constexpr unsigned int AODEGGFNDJP_TypeDefinitionIndex = 29378;

	class AODEGGFNDJP : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::Google::Protobuf::Collections::RepeatedField_1<::HGMJFBCFJFN*>* BPJNCMFCKBJ; // 0x18
		static ::Google::Protobuf::MessageParser_1<::AODEGGFNDJP*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::AODEGGFNDJP*>**)UnitySDK::FromName("", "AODEGGFNDJP")->GetStaticField(0x32D60);
		}

		static ::Google::Protobuf::FieldCodec_1<::HGMJFBCFJFN*>** StaticGet_JFCIBIJLOCN()
		{
			return (::Google::Protobuf::FieldCodec_1<::HGMJFBCFJFN*>**)UnitySDK::FromName("", "AODEGGFNDJP")->GetStaticField(0x32D68);
		}

		// static const ::System::Object GNPGDFMNEDM; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AODEGGFNDJP_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::AODEGGFNDJP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AODEGGFNDJP*))((::PBYTE)hIl2Cpp + AODEGGFNDJP_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AODEGGFNDJP_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::AODEGGFNDJP*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::AODEGGFNDJP*>*(*)())((::PBYTE)hIl2Cpp + AODEGGFNDJP_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + AODEGGFNDJP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::AODEGGFNDJP* Clone()
		{
			return ((::AODEGGFNDJP*(*)(::PVOID))((::PBYTE)hIl2Cpp + AODEGGFNDJP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HGMJFBCFJFN*>* BEMEFIJPBKC()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HGMJFBCFJFN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AODEGGFNDJP_BEMEFIJPBKC_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AODEGGFNDJP_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::AODEGGFNDJP* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AODEGGFNDJP*))((::PBYTE)hIl2Cpp + AODEGGFNDJP_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AODEGGFNDJP_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AODEGGFNDJP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + AODEGGFNDJP_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AODEGGFNDJP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::AODEGGFNDJP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AODEGGFNDJP*))((::PBYTE)hIl2Cpp + AODEGGFNDJP_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + AODEGGFNDJP_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
