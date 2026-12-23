#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BADOONPCDLO;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define BADOONPCDLO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20938740)
#define BADOONPCDLO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20938A50)
#define BADOONPCDLO_CLONE_OFFSET UNITYSDK_OFFSET(0x209382F0)
#define BADOONPCDLO_CTOR_1_OFFSET UNITYSDK_OFFSET(0x209382B0)
#define BADOONPCDLO_CTOR_OFFSET UNITYSDK_OFFSET(0x209382A0)
#define BADOONPCDLO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20938460)
#define BADOONPCDLO_EQUALS_OFFSET UNITYSDK_OFFSET(0x209383D0)
#define BADOONPCDLO_FFPAHEBJIKK_OFFSET UNITYSDK_OFFSET(0x20938370)
#define BADOONPCDLO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20938540)
#define BADOONPCDLO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20938230)
#define BADOONPCDLO_KFFMBNFGJOB_OFFSET UNITYSDK_OFFSET(0x209383A0)
#define BADOONPCDLO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x209388B0)
#define BADOONPCDLO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20938860)
#define BADOONPCDLO_NDEPKGLHIOD_OFFSET UNITYSDK_OFFSET(0x209383C0)
#define BADOONPCDLO_OHEBFCPLMGF_OFFSET UNITYSDK_OFFSET(0x20938380)
#define BADOONPCDLO_OIAHHJKDNLI_OFFSET UNITYSDK_OFFSET(0x209383B0)
#define BADOONPCDLO_OLEJNDFFHPP_OFFSET UNITYSDK_OFFSET(0x20938390)
#define BADOONPCDLO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20938290)
#define BADOONPCDLO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20938570)
#define BADOONPCDLO_WRITETO_OFFSET UNITYSDK_OFFSET(0x209385D0)

inline static constexpr unsigned int BADOONPCDLO_TypeDefinitionIndex = 33142;

	class BADOONPCDLO : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 OPPNMFMNMGC; // 0x18
		::System::Boolean PFPNMIEPLEN; // 0x1C
		::System::Byte _padding0[0x3];
		::System::UInt32 HHCEMNIBHIE; // 0x20
		static ::Google::Protobuf::MessageParser_1<::BADOONPCDLO*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::BADOONPCDLO*>**)UnitySDK::FromName("", "BADOONPCDLO")->GetStaticField(0x363B0);
		}

		// static const ::System::Object BOIGPPCIPFF; // 0x0
		// static const ::System::Object BDDGFOPHBML; // 0x0
		// static const ::System::Object LDCIMLJCFKP; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BADOONPCDLO_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::BADOONPCDLO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BADOONPCDLO*))((::PBYTE)hIl2Cpp + BADOONPCDLO_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BADOONPCDLO_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::BADOONPCDLO*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::BADOONPCDLO*>*(*)())((::PBYTE)hIl2Cpp + BADOONPCDLO_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + BADOONPCDLO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::BADOONPCDLO* Clone()
		{
			return ((::BADOONPCDLO*(*)(::PVOID))((::PBYTE)hIl2Cpp + BADOONPCDLO_CLONE_OFFSET))(this);
		}

		::System::UInt32 FFPAHEBJIKK()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BADOONPCDLO_FFPAHEBJIKK_OFFSET))(this);
		}

		::System::Void OHEBFCPLMGF(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BADOONPCDLO_OHEBFCPLMGF_OFFSET))(this, a1);
		}

		::System::UInt32 OLEJNDFFHPP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BADOONPCDLO_OLEJNDFFHPP_OFFSET))(this);
		}

		::System::Void KFFMBNFGJOB(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BADOONPCDLO_KFFMBNFGJOB_OFFSET))(this, a1);
		}

		::System::Boolean OIAHHJKDNLI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BADOONPCDLO_OIAHHJKDNLI_OFFSET))(this);
		}

		::System::Void NDEPKGLHIOD(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BADOONPCDLO_NDEPKGLHIOD_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BADOONPCDLO_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::BADOONPCDLO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BADOONPCDLO*))((::PBYTE)hIl2Cpp + BADOONPCDLO_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BADOONPCDLO_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BADOONPCDLO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + BADOONPCDLO_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BADOONPCDLO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::BADOONPCDLO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BADOONPCDLO*))((::PBYTE)hIl2Cpp + BADOONPCDLO_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + BADOONPCDLO_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
