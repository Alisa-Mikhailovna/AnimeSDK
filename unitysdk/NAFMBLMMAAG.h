#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NAFMBLMMAAG;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StrongChallengeAvatar; }
namespace System { class Object; }
namespace System { class String; }

#define NAFMBLMMAAG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20CE1F20)
#define NAFMBLMMAAG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CE22D0)
#define NAFMBLMMAAG_CLONE_OFFSET UNITYSDK_OFFSET(0x20CE1A80)
#define NAFMBLMMAAG_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20CE1950)
#define NAFMBLMMAAG_CTOR_OFFSET UNITYSDK_OFFSET(0x20CE18C0)
#define NAFMBLMMAAG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20CE1B50)
#define NAFMBLMMAAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20CE1AF0)
#define NAFMBLMMAAG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20CE1CA0)
#define NAFMBLMMAAG_JHEFPOGNBND_OFFSET UNITYSDK_OFFSET(0x20CE1AD0)
#define NAFMBLMMAAG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20CE1850)
#define NAFMBLMMAAG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20CE20B0)
#define NAFMBLMMAAG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20CE2000)
#define NAFMBLMMAAG_MJOEMBBMBON_OFFSET UNITYSDK_OFFSET(0x20CE1AE0)
#define NAFMBLMMAAG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20CE18B0)
#define NAFMBLMMAAG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20CE1DE0)
#define NAFMBLMMAAG_WRITETO_OFFSET UNITYSDK_OFFSET(0x20CE1E40)

inline static constexpr unsigned int NAFMBLMMAAG_TypeDefinitionIndex = 35982;

	class NAFMBLMMAAG : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* JLFDMJMJDND; // 0x10
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StrongChallengeAvatar*>* CBFGBDBJHID; // 0x18
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
		static ::Google::Protobuf::FieldCodec_1<::Proto::StrongChallengeAvatar*>** StaticGet_DDFODHOFBIP()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StrongChallengeAvatar*>**)UnitySDK::FromName("", "NAFMBLMMAAG")->GetStaticField(0x437F0);
		}

		static ::Google::Protobuf::MessageParser_1<::NAFMBLMMAAG*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::NAFMBLMMAAG*>**)UnitySDK::FromName("", "NAFMBLMMAAG")->GetStaticField(0x437F8);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_JKBHDLODNOE()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "NAFMBLMMAAG")->GetStaticField(0x43800);
		}

		// static const ::System::Object CPBPPPJBFGH; // 0x0
		// static const ::System::Object IMGDAOEBONP; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFMBLMMAAG_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::NAFMBLMMAAG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NAFMBLMMAAG*))((::PBYTE)hIl2Cpp + NAFMBLMMAAG_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAFMBLMMAAG_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::NAFMBLMMAAG*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::NAFMBLMMAAG*>*(*)())((::PBYTE)hIl2Cpp + NAFMBLMMAAG_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFMBLMMAAG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::NAFMBLMMAAG* Clone()
		{
			return ((::NAFMBLMMAAG*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFMBLMMAAG_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* JHEFPOGNBND()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFMBLMMAAG_JHEFPOGNBND_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StrongChallengeAvatar*>* MJOEMBBMBON()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StrongChallengeAvatar*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFMBLMMAAG_MJOEMBBMBON_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NAFMBLMMAAG_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::NAFMBLMMAAG* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NAFMBLMMAAG*))((::PBYTE)hIl2Cpp + NAFMBLMMAAG_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFMBLMMAAG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFMBLMMAAG_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + NAFMBLMMAAG_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAFMBLMMAAG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::NAFMBLMMAAG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NAFMBLMMAAG*))((::PBYTE)hIl2Cpp + NAFMBLMMAAG_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + NAFMBLMMAAG_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
