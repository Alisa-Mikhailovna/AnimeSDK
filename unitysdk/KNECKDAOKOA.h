#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FMKMEFMOJGJ;
class KNECKDAOKOA;
class NCFKHDIKCNI;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define KNECKDAOKOA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20AB8B40)
#define KNECKDAOKOA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AB9120)
#define KNECKDAOKOA_CLONE_OFFSET UNITYSDK_OFFSET(0x20AB8380)
#define KNECKDAOKOA_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20AB8210)
#define KNECKDAOKOA_CTOR_OFFSET UNITYSDK_OFFSET(0x20AB81C0)
#define KNECKDAOKOA_DKFFLPJIKPC_OFFSET UNITYSDK_OFFSET(0x20AB83E0)
#define KNECKDAOKOA_EMOIAMBEBOM_OFFSET UNITYSDK_OFFSET(0x20AB8400)
#define KNECKDAOKOA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20AB8480)
#define KNECKDAOKOA_EQUALS_OFFSET UNITYSDK_OFFSET(0x20AB8420)
#define KNECKDAOKOA_FCMIJGACIDK_OFFSET UNITYSDK_OFFSET(0x20AB8410)
#define KNECKDAOKOA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20AB86F0)
#define KNECKDAOKOA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20AB8150)
#define KNECKDAOKOA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20AB8E70)
#define KNECKDAOKOA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20AB8C70)
#define KNECKDAOKOA_MKMAMKNLJGM_OFFSET UNITYSDK_OFFSET(0x20AB83F0)
#define KNECKDAOKOA_MNNAAHJGIDE_OFFSET UNITYSDK_OFFSET(0x20AB83D0)
#define KNECKDAOKOA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20AB81B0)
#define KNECKDAOKOA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20AB8970)
#define KNECKDAOKOA_WRITETO_OFFSET UNITYSDK_OFFSET(0x20AB89D0)

inline static constexpr unsigned int KNECKDAOKOA_TypeDefinitionIndex = 33426;

	class KNECKDAOKOA : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::NCFKHDIKCNI* NOMDEJJPCMH; // 0x18
		::Google::Protobuf::Collections::RepeatedField_1<::FMKMEFMOJGJ*>* DALKEINMPBH; // 0x20
		::NCFKHDIKCNI* OIDDMGKMANP; // 0x28
		static ::Google::Protobuf::MessageParser_1<::KNECKDAOKOA*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::KNECKDAOKOA*>**)UnitySDK::FromName("", "KNECKDAOKOA")->GetStaticField(0x3EC0);
		}

		static ::Google::Protobuf::FieldCodec_1<::FMKMEFMOJGJ*>** StaticGet_KHPCDHPFCHE()
		{
			return (::Google::Protobuf::FieldCodec_1<::FMKMEFMOJGJ*>**)UnitySDK::FromName("", "KNECKDAOKOA")->GetStaticField(0x3EC8);
		}

		// static const ::System::Object NBKDCDABHMP; // 0x0
		// static const ::System::Object DPPAFBAHEFH; // 0x0
		// static const ::System::Object GCDEHDAKDHL; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNECKDAOKOA_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::KNECKDAOKOA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KNECKDAOKOA*))((::PBYTE)hIl2Cpp + KNECKDAOKOA_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNECKDAOKOA_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::KNECKDAOKOA*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::KNECKDAOKOA*>*(*)())((::PBYTE)hIl2Cpp + KNECKDAOKOA_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNECKDAOKOA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::KNECKDAOKOA* Clone()
		{
			return ((::KNECKDAOKOA*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNECKDAOKOA_CLONE_OFFSET))(this);
		}

		::NCFKHDIKCNI* MNNAAHJGIDE()
		{
			return ((::NCFKHDIKCNI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNECKDAOKOA_MNNAAHJGIDE_OFFSET))(this);
		}

		::System::Void DKFFLPJIKPC(::NCFKHDIKCNI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NCFKHDIKCNI*))((::PBYTE)hIl2Cpp + KNECKDAOKOA_DKFFLPJIKPC_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::FMKMEFMOJGJ*>* MKMAMKNLJGM()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::FMKMEFMOJGJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNECKDAOKOA_MKMAMKNLJGM_OFFSET))(this);
		}

		::NCFKHDIKCNI* EMOIAMBEBOM()
		{
			return ((::NCFKHDIKCNI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNECKDAOKOA_EMOIAMBEBOM_OFFSET))(this);
		}

		::System::Void FCMIJGACIDK(::NCFKHDIKCNI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NCFKHDIKCNI*))((::PBYTE)hIl2Cpp + KNECKDAOKOA_FCMIJGACIDK_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KNECKDAOKOA_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::KNECKDAOKOA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::KNECKDAOKOA*))((::PBYTE)hIl2Cpp + KNECKDAOKOA_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNECKDAOKOA_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNECKDAOKOA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + KNECKDAOKOA_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNECKDAOKOA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::KNECKDAOKOA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KNECKDAOKOA*))((::PBYTE)hIl2Cpp + KNECKDAOKOA_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + KNECKDAOKOA_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
