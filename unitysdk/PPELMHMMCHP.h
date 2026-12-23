#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PPELMHMMCHP;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PPELMHMMCHP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201505C0)
#define PPELMHMMCHP_CBFECAMMLDO_OFFSET UNITYSDK_OFFSET(0x20150250)
#define PPELMHMMCHP_CCTOR_OFFSET UNITYSDK_OFFSET(0x201508F0)
#define PPELMHMMCHP_CLONE_OFFSET UNITYSDK_OFFSET(0x20150200)
#define PPELMHMMCHP_CTOR_1_OFFSET UNITYSDK_OFFSET(0x201501C0)
#define PPELMHMMCHP_CTOR_OFFSET UNITYSDK_OFFSET(0x201501B0)
#define PPELMHMMCHP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20150370)
#define PPELMHMMCHP_EQUALS_OFFSET UNITYSDK_OFFSET(0x20150290)
#define PPELMHMMCHP_GDMIIOBOLIO_OFFSET UNITYSDK_OFFSET(0x20150260)
#define PPELMHMMCHP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20150440)
#define PPELMHMMCHP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20150170)
#define PPELMHMMCHP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20150770)
#define PPELMHMMCHP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20150730)
#define PPELMHMMCHP_OEINJEHEKJH_OFFSET UNITYSDK_OFFSET(0x20150270)
#define PPELMHMMCHP_PAGDMMPIBCI_OFFSET UNITYSDK_OFFSET(0x20150280)
#define PPELMHMMCHP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201501A0)
#define PPELMHMMCHP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20150480)
#define PPELMHMMCHP_WRITETO_OFFSET UNITYSDK_OFFSET(0x201504E0)

inline static constexpr unsigned int PPELMHMMCHP_TypeDefinitionIndex = 27927;

	class PPELMHMMCHP : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 BCJGCBOJACO; // 0x18
		::System::Byte _padding0[0x4];
		::System::UInt64 NNFGFBPNDKK; // 0x20
		static ::Google::Protobuf::MessageParser_1<::PPELMHMMCHP*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::PPELMHMMCHP*>**)UnitySDK::FromName("", "PPELMHMMCHP")->GetStaticField(0x29810);
		}

		// static const ::System::Object BLGECPKIFMC; // 0x0
		// static const ::System::Object AJGBLDHFNMC; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPELMHMMCHP_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::PPELMHMMCHP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PPELMHMMCHP*))((::PBYTE)hIl2Cpp + PPELMHMMCHP_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPELMHMMCHP_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::PPELMHMMCHP*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::PPELMHMMCHP*>*(*)())((::PBYTE)hIl2Cpp + PPELMHMMCHP_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPELMHMMCHP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::PPELMHMMCHP* Clone()
		{
			return ((::PPELMHMMCHP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPELMHMMCHP_CLONE_OFFSET))(this);
		}

		::System::UInt32 CBFECAMMLDO()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPELMHMMCHP_CBFECAMMLDO_OFFSET))(this);
		}

		::System::Void GDMIIOBOLIO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PPELMHMMCHP_GDMIIOBOLIO_OFFSET))(this, a1);
		}

		::System::UInt64 OEINJEHEKJH()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PPELMHMMCHP_OEINJEHEKJH_OFFSET))(this);
		}

		::System::Void PAGDMMPIBCI(::System::UInt64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PPELMHMMCHP_PAGDMMPIBCI_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PPELMHMMCHP_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::PPELMHMMCHP* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::PPELMHMMCHP*))((::PBYTE)hIl2Cpp + PPELMHMMCHP_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPELMHMMCHP_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPELMHMMCHP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PPELMHMMCHP_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPELMHMMCHP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::PPELMHMMCHP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PPELMHMMCHP*))((::PBYTE)hIl2Cpp + PPELMHMMCHP_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PPELMHMMCHP_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
