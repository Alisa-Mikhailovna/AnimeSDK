#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AAIMICLLCKE;
class NCFKHDIKCNI;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define AAIMICLLCKE_BAHNOLHGCAC_OFFSET UNITYSDK_OFFSET(0x1FE65500)
#define AAIMICLLCKE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FE65AB0)
#define AAIMICLLCKE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE65E80)
#define AAIMICLLCKE_CLONE_OFFSET UNITYSDK_OFFSET(0x1FE65410)
#define AAIMICLLCKE_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1FE65390)
#define AAIMICLLCKE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE65380)
#define AAIMICLLCKE_DOKGDPEPGBM_OFFSET UNITYSDK_OFFSET(0x1FE654E0)
#define AAIMICLLCKE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1FE656C0)
#define AAIMICLLCKE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FE65510)
#define AAIMICLLCKE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FE65840)
#define AAIMICLLCKE_GNBLPHNBPGA_OFFSET UNITYSDK_OFFSET(0x1FE654F0)
#define AAIMICLLCKE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FE65310)
#define AAIMICLLCKE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x1FE65C90)
#define AAIMICLLCKE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FE65B80)
#define AAIMICLLCKE_OCKODBAMFPL_OFFSET UNITYSDK_OFFSET(0x1FE654D0)
#define AAIMICLLCKE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FE65370)
#define AAIMICLLCKE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FE65970)
#define AAIMICLLCKE_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FE659D0)

inline static constexpr unsigned int AAIMICLLCKE_TypeDefinitionIndex = 33461;

	class AAIMICLLCKE : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::NCFKHDIKCNI* INKIPGKALCA; // 0x18
		::System::UInt32 GJPBFGGIPGC; // 0x20
		static ::Google::Protobuf::MessageParser_1<::AAIMICLLCKE*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::AAIMICLLCKE*>**)UnitySDK::FromName("", "AAIMICLLCKE")->GetStaticField(0x1F230);
		}

		// static const ::System::Object PMNOGKAJLKJ; // 0x0
		// static const ::System::Object ICFMEJCOFGI; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIMICLLCKE_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::AAIMICLLCKE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AAIMICLLCKE*))((::PBYTE)hIl2Cpp + AAIMICLLCKE_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AAIMICLLCKE_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::AAIMICLLCKE*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::AAIMICLLCKE*>*(*)())((::PBYTE)hIl2Cpp + AAIMICLLCKE_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIMICLLCKE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::AAIMICLLCKE* Clone()
		{
			return ((::AAIMICLLCKE*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIMICLLCKE_CLONE_OFFSET))(this);
		}

		::System::UInt32 OCKODBAMFPL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIMICLLCKE_OCKODBAMFPL_OFFSET))(this);
		}

		::System::Void DOKGDPEPGBM(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AAIMICLLCKE_DOKGDPEPGBM_OFFSET))(this, a1);
		}

		::NCFKHDIKCNI* GNBLPHNBPGA()
		{
			return ((::NCFKHDIKCNI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIMICLLCKE_GNBLPHNBPGA_OFFSET))(this);
		}

		::System::Void BAHNOLHGCAC(::NCFKHDIKCNI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NCFKHDIKCNI*))((::PBYTE)hIl2Cpp + AAIMICLLCKE_BAHNOLHGCAC_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AAIMICLLCKE_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::AAIMICLLCKE* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AAIMICLLCKE*))((::PBYTE)hIl2Cpp + AAIMICLLCKE_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIMICLLCKE_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIMICLLCKE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + AAIMICLLCKE_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIMICLLCKE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::AAIMICLLCKE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AAIMICLLCKE*))((::PBYTE)hIl2Cpp + AAIMICLLCKE_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + AAIMICLLCKE_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
