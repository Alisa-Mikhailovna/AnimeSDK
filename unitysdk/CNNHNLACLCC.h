#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CNNHNLACLCC;
class PLPDNKNJBAA;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define CNNHNLACLCC_BECELDMGLPJ_OFFSET UNITYSDK_OFFSET(0x202D2A30)
#define CNNHNLACLCC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x202D2FB0)
#define CNNHNLACLCC_CCTOR_OFFSET UNITYSDK_OFFSET(0x202D33E0)
#define CNNHNLACLCC_CLONE_OFFSET UNITYSDK_OFFSET(0x202D2980)
#define CNNHNLACLCC_CTOR_1_OFFSET UNITYSDK_OFFSET(0x202D28E0)
#define CNNHNLACLCC_CTOR_OFFSET UNITYSDK_OFFSET(0x202D28D0)
#define CNNHNLACLCC_EOGFJHMGJOM_OFFSET UNITYSDK_OFFSET(0x202D2A70)
#define CNNHNLACLCC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x202D2C20)
#define CNNHNLACLCC_EQUALS_OFFSET UNITYSDK_OFFSET(0x202D2A90)
#define CNNHNLACLCC_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x202D2A60)
#define CNNHNLACLCC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x202D2DB0)
#define CNNHNLACLCC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x202D2890)
#define CNNHNLACLCC_LAMNBPOCHBB_OFFSET UNITYSDK_OFFSET(0x202D2A40)
#define CNNHNLACLCC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x202D3210)
#define CNNHNLACLCC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x202D3160)
#define CNNHNLACLCC_NJMLKAKLOLI_OFFSET UNITYSDK_OFFSET(0x202D2A80)
#define CNNHNLACLCC_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x202D2A50)
#define CNNHNLACLCC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x202D28C0)
#define CNNHNLACLCC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x202D2E10)
#define CNNHNLACLCC_WRITETO_OFFSET UNITYSDK_OFFSET(0x202D2E70)

inline static constexpr unsigned int CNNHNLACLCC_TypeDefinitionIndex = 33563;

	class CNNHNLACLCC : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::PLPDNKNJBAA* PONEDNDIGKB; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		::System::Byte _padding0[0x4];
		::System::Int64 LCOKNCEBFPB; // 0x28
		static ::Google::Protobuf::MessageParser_1<::CNNHNLACLCC*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::CNNHNLACLCC*>**)UnitySDK::FromName("", "CNNHNLACLCC")->GetStaticField(0x6E90);
		}

		// static const ::System::Object KJMDDOHBEON; // 0x0
		// static const ::System::Object PLDKENJLKME; // 0x0
		// static const ::System::Object CDKJPKFNIDK; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNHNLACLCC_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::CNNHNLACLCC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CNNHNLACLCC*))((::PBYTE)hIl2Cpp + CNNHNLACLCC_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CNNHNLACLCC_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::CNNHNLACLCC*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::CNNHNLACLCC*>*(*)())((::PBYTE)hIl2Cpp + CNNHNLACLCC_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNHNLACLCC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::CNNHNLACLCC* Clone()
		{
			return ((::CNNHNLACLCC*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNHNLACLCC_CLONE_OFFSET))(this);
		}

		::PLPDNKNJBAA* BECELDMGLPJ()
		{
			return ((::PLPDNKNJBAA*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNHNLACLCC_BECELDMGLPJ_OFFSET))(this);
		}

		::System::Void LAMNBPOCHBB(::PLPDNKNJBAA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PLPDNKNJBAA*))((::PBYTE)hIl2Cpp + CNNHNLACLCC_LAMNBPOCHBB_OFFSET))(this, a1);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNHNLACLCC_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CNNHNLACLCC_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Int64 EOGFJHMGJOM()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNHNLACLCC_EOGFJHMGJOM_OFFSET))(this);
		}

		::System::Void NJMLKAKLOLI(::System::Int64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + CNNHNLACLCC_NJMLKAKLOLI_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CNNHNLACLCC_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::CNNHNLACLCC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CNNHNLACLCC*))((::PBYTE)hIl2Cpp + CNNHNLACLCC_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNHNLACLCC_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNHNLACLCC_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + CNNHNLACLCC_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNHNLACLCC_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::CNNHNLACLCC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CNNHNLACLCC*))((::PBYTE)hIl2Cpp + CNNHNLACLCC_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + CNNHNLACLCC_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
