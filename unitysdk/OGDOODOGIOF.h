#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OGDOODOGIOF;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define OGDOODOGIOF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FFBBAB0)
#define OGDOODOGIOF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FFBBD40)
#define OGDOODOGIOF_CLONE_OFFSET UNITYSDK_OFFSET(0x1FFBB5D0)
#define OGDOODOGIOF_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1FFBB590)
#define OGDOODOGIOF_CTOR_OFFSET UNITYSDK_OFFSET(0x1FFBB580)
#define OGDOODOGIOF_ECLJEIOLMND_OFFSET UNITYSDK_OFFSET(0x1FFBB6B0)
#define OGDOODOGIOF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1FFBB760)
#define OGDOODOGIOF_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FFBB6D0)
#define OGDOODOGIOF_FCGDNIEHHAM_OFFSET UNITYSDK_OFFSET(0x1FFBB670)
#define OGDOODOGIOF_FFPAHEBJIKK_OFFSET UNITYSDK_OFFSET(0x1FFBB690)
#define OGDOODOGIOF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FFBB850)
#define OGDOODOGIOF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FFBB510)
#define OGDOODOGIOF_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0x1FFBB650)
#define OGDOODOGIOF_MEKMCDHEANF_OFFSET UNITYSDK_OFFSET(0x1FFBB680)
#define OGDOODOGIOF_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x1FFBBCA0)
#define OGDOODOGIOF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FFBBC50)
#define OGDOODOGIOF_MKBLEILBPHI_OFFSET UNITYSDK_OFFSET(0x1FFBB660)
#define OGDOODOGIOF_OHEBFCPLMGF_OFFSET UNITYSDK_OFFSET(0x1FFBB6A0)
#define OGDOODOGIOF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FFBB570)
#define OGDOODOGIOF_PDJIOGFEPLI_OFFSET UNITYSDK_OFFSET(0x1FFBB6C0)
#define OGDOODOGIOF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FFBB880)
#define OGDOODOGIOF_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FFBB8E0)

inline static constexpr unsigned int OGDOODOGIOF_TypeDefinitionIndex = 29241;

	class OGDOODOGIOF : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 OPPNMFMNMGC; // 0x18
		::System::Boolean CDFDONPAJCP; // 0x1C
		::System::Byte _padding0[0x3];
		::System::UInt32 NNLJKKAEICI; // 0x20
		::System::UInt32 KCNLBGOIPOM; // 0x24
		static ::Google::Protobuf::MessageParser_1<::OGDOODOGIOF*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::OGDOODOGIOF*>**)UnitySDK::FromName("", "OGDOODOGIOF")->GetStaticField(0x12C40);
		}

		// static const ::System::Object HBGMNBBBJDO; // 0x0
		// static const ::System::Object BMAGIOCABAO; // 0x0
		// static const ::System::Object BOIGPPCIPFF; // 0x0
		// static const ::System::Object BFMLFALLFGN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDOODOGIOF_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::OGDOODOGIOF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OGDOODOGIOF*))((::PBYTE)hIl2Cpp + OGDOODOGIOF_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGDOODOGIOF_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::OGDOODOGIOF*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::OGDOODOGIOF*>*(*)())((::PBYTE)hIl2Cpp + OGDOODOGIOF_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDOODOGIOF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::OGDOODOGIOF* Clone()
		{
			return ((::OGDOODOGIOF*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDOODOGIOF_CLONE_OFFSET))(this);
		}

		::System::Boolean LDKMIKEMHFO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDOODOGIOF_LDKMIKEMHFO_OFFSET))(this);
		}

		::System::Void MKBLEILBPHI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OGDOODOGIOF_MKBLEILBPHI_OFFSET))(this, a1);
		}

		::System::UInt32 FCGDNIEHHAM()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDOODOGIOF_FCGDNIEHHAM_OFFSET))(this);
		}

		::System::Void MEKMCDHEANF(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OGDOODOGIOF_MEKMCDHEANF_OFFSET))(this, a1);
		}

		::System::UInt32 FFPAHEBJIKK()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDOODOGIOF_FFPAHEBJIKK_OFFSET))(this);
		}

		::System::Void OHEBFCPLMGF(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OGDOODOGIOF_OHEBFCPLMGF_OFFSET))(this, a1);
		}

		::System::UInt32 ECLJEIOLMND()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDOODOGIOF_ECLJEIOLMND_OFFSET))(this);
		}

		::System::Void PDJIOGFEPLI(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OGDOODOGIOF_PDJIOGFEPLI_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OGDOODOGIOF_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::OGDOODOGIOF* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OGDOODOGIOF*))((::PBYTE)hIl2Cpp + OGDOODOGIOF_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDOODOGIOF_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDOODOGIOF_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + OGDOODOGIOF_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGDOODOGIOF_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::OGDOODOGIOF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OGDOODOGIOF*))((::PBYTE)hIl2Cpp + OGDOODOGIOF_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + OGDOODOGIOF_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
