#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HIFFJEEAFAA;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define HIFFJEEAFAA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20762C30)
#define HIFFJEEAFAA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20762F20)
#define HIFFJEEAFAA_CLONE_OFFSET UNITYSDK_OFFSET(0x207627A0)
#define HIFFJEEAFAA_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20762710)
#define HIFFJEEAFAA_CTOR_OFFSET UNITYSDK_OFFSET(0x207626C0)
#define HIFFJEEAFAA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20762900)
#define HIFFJEEAFAA_EQUALS_OFFSET UNITYSDK_OFFSET(0x20762800)
#define HIFFJEEAFAA_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x207627F0)
#define HIFFJEEAFAA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207629F0)
#define HIFFJEEAFAA_JALJFGMDLOJ_OFFSET UNITYSDK_OFFSET(0x207627D0)
#define HIFFJEEAFAA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20762680)
#define HIFFJEEAFAA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20762D70)
#define HIFFJEEAFAA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20762D20)
#define HIFFJEEAFAA_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x207627E0)
#define HIFFJEEAFAA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207626B0)
#define HIFFJEEAFAA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20762AF0)
#define HIFFJEEAFAA_WRITETO_OFFSET UNITYSDK_OFFSET(0x20762B50)

inline static constexpr unsigned int HIFFJEEAFAA_TypeDefinitionIndex = 28890;

	class HIFFJEEAFAA : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* IOJLMOKPCGL; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_DIOPCFCBHJJ()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "HIFFJEEAFAA")->GetStaticField(0x1CCA0);
		}

		static ::Google::Protobuf::MessageParser_1<::HIFFJEEAFAA*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::HIFFJEEAFAA*>**)UnitySDK::FromName("", "HIFFJEEAFAA")->GetStaticField(0x1CCA8);
		}

		// static const ::System::Object GNBGDANLDAO; // 0x0
		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFFJEEAFAA_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HIFFJEEAFAA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIFFJEEAFAA*))((::PBYTE)hIl2Cpp + HIFFJEEAFAA_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HIFFJEEAFAA_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::HIFFJEEAFAA*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::HIFFJEEAFAA*>*(*)())((::PBYTE)hIl2Cpp + HIFFJEEAFAA_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFFJEEAFAA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HIFFJEEAFAA* Clone()
		{
			return ((::HIFFJEEAFAA*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFFJEEAFAA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* JALJFGMDLOJ()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFFJEEAFAA_JALJFGMDLOJ_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFFJEEAFAA_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HIFFJEEAFAA_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HIFFJEEAFAA_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::HIFFJEEAFAA* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HIFFJEEAFAA*))((::PBYTE)hIl2Cpp + HIFFJEEAFAA_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFFJEEAFAA_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFFJEEAFAA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HIFFJEEAFAA_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIFFJEEAFAA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HIFFJEEAFAA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIFFJEEAFAA*))((::PBYTE)hIl2Cpp + HIFFJEEAFAA_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HIFFJEEAFAA_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
