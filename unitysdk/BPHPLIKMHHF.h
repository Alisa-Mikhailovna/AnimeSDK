#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPHPLIKMHHF_NMKLNFOBOBO.h"
#include "unitysdk/System/Object.h"
class BPHPLIKMHHF;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define BPHPLIKMHHF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201D5930)
#define BPHPLIKMHHF_CBJLPOGLLOG_OFFSET UNITYSDK_OFFSET(0x201D51B0)
#define BPHPLIKMHHF_CCTOR_OFFSET UNITYSDK_OFFSET(0x201D5DC0)
#define BPHPLIKMHHF_CLONE_OFFSET UNITYSDK_OFFSET(0x201D52F0)
#define BPHPLIKMHHF_CTOR_1_OFFSET UNITYSDK_OFFSET(0x201D5080)
#define BPHPLIKMHHF_CTOR_OFFSET UNITYSDK_OFFSET(0x201D5070)
#define BPHPLIKMHHF_ENJGPNBMMLC_OFFSET UNITYSDK_OFFSET(0x201D52C0)
#define BPHPLIKMHHF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x201D5370)
#define BPHPLIKMHHF_EQUALS_OFFSET UNITYSDK_OFFSET(0x201D5340)
#define BPHPLIKMHHF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201D5600)
#define BPHPLIKMHHF_IEJBIJIKDPB_OFFSET UNITYSDK_OFFSET(0x201D5320)
#define BPHPLIKMHHF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x201D5030)
#define BPHPLIKMHHF_LCGFNMHIOGB_OFFSET UNITYSDK_OFFSET(0x201D5330)
#define BPHPLIKMHHF_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x201D5BE0)
#define BPHPLIKMHHF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x201D5AB0)
#define BPHPLIKMHHF_OGLMLLBICMH_OFFSET UNITYSDK_OFFSET(0x201D51F0)
#define BPHPLIKMHHF_OMAMLKNGNHH_OFFSET UNITYSDK_OFFSET(0x201D5240)
#define BPHPLIKMHHF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201D5060)
#define BPHPLIKMHHF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x201D5740)
#define BPHPLIKMHHF_WRITETO_OFFSET UNITYSDK_OFFSET(0x201D57A0)

inline static constexpr unsigned int BPHPLIKMHHF_TypeDefinitionIndex = 31730;

	class BPHPLIKMHHF : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::Object* GAPGOEGADAD; // 0x18
		::BPHPLIKMHHF_NMKLNFOBOBO MGAKGNOKNPH; // 0x20
		static ::Google::Protobuf::MessageParser_1<::BPHPLIKMHHF*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::BPHPLIKMHHF*>**)UnitySDK::FromName("", "BPHPLIKMHHF")->GetStaticField(0x4ABE0);
		}

		// static const ::System::Object PBBIACCKPME; // 0x0
		// static const ::System::Object EIOBELJLGML; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::BPHPLIKMHHF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BPHPLIKMHHF*))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPHPLIKMHHF_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::BPHPLIKMHHF*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::BPHPLIKMHHF*>*(*)())((::PBYTE)hIl2Cpp + BPHPLIKMHHF_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::BPHPLIKMHHF* Clone()
		{
			return ((::BPHPLIKMHHF*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_CLONE_OFFSET))(this);
		}

		::System::String* CBJLPOGLLOG()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_CBJLPOGLLOG_OFFSET))(this);
		}

		::System::Void OGLMLLBICMH(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_OGLMLLBICMH_OFFSET))(this, a1);
		}

		::System::UInt32 OMAMLKNGNHH()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_OMAMLKNGNHH_OFFSET))(this);
		}

		::System::Void ENJGPNBMMLC(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_ENJGPNBMMLC_OFFSET))(this, a1);
		}

		::BPHPLIKMHHF_NMKLNFOBOBO IEJBIJIKDPB()
		{
			return ((::BPHPLIKMHHF_NMKLNFOBOBO(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_IEJBIJIKDPB_OFFSET))(this);
		}

		::System::Void LCGFNMHIOGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_LCGFNMHIOGB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::BPHPLIKMHHF* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BPHPLIKMHHF*))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::BPHPLIKMHHF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BPHPLIKMHHF*))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + BPHPLIKMHHF_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
