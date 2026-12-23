#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJIFMPGCOOC_ABCGLAJELBJ.h"
#include "unitysdk/System/Object.h"
class CJIFMPGCOOC;
class DLDPJEILCDB;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define CJIFMPGCOOC_AFHPFELJKIP_OFFSET UNITYSDK_OFFSET(0x2027E340)
#define CJIFMPGCOOC_ANFJGJIFKEN_OFFSET UNITYSDK_OFFSET(0x2027E3A0)
#define CJIFMPGCOOC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2027E800)
#define CJIFMPGCOOC_CCTOR_OFFSET UNITYSDK_OFFSET(0x2027ED80)
#define CJIFMPGCOOC_CLONE_OFFSET UNITYSDK_OFFSET(0x2027E3C0)
#define CJIFMPGCOOC_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2027E270)
#define CJIFMPGCOOC_CTOR_OFFSET UNITYSDK_OFFSET(0x2027E260)
#define CJIFMPGCOOC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2027E440)
#define CJIFMPGCOOC_EQUALS_OFFSET UNITYSDK_OFFSET(0x2027E410)
#define CJIFMPGCOOC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2027E650)
#define CJIFMPGCOOC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2027E220)
#define CJIFMPGCOOC_LFOMOHBBOCH_OFFSET UNITYSDK_OFFSET(0x2027E3F0)
#define CJIFMPGCOOC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x2027EAC0)
#define CJIFMPGCOOC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2027E8A0)
#define CJIFMPGCOOC_OLHNDOAIGLI_OFFSET UNITYSDK_OFFSET(0x2027E400)
#define CJIFMPGCOOC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2027E250)
#define CJIFMPGCOOC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2027E6D0)
#define CJIFMPGCOOC_WRITETO_OFFSET UNITYSDK_OFFSET(0x2027E730)

inline static constexpr unsigned int CJIFMPGCOOC_TypeDefinitionIndex = 28939;

	class CJIFMPGCOOC : public ::System::Object
	{
	public:
		::System::Object* DMJBDCECMBD; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::CJIFMPGCOOC_ABCGLAJELBJ APJLDAAFFPM; // 0x20
		static ::Google::Protobuf::MessageParser_1<::CJIFMPGCOOC*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::CJIFMPGCOOC*>**)UnitySDK::FromName("", "CJIFMPGCOOC")->GetStaticField(0x60440);
		}

		// static const ::System::Object AALLJKILLKM; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIFMPGCOOC_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::CJIFMPGCOOC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CJIFMPGCOOC*))((::PBYTE)hIl2Cpp + CJIFMPGCOOC_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CJIFMPGCOOC_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::CJIFMPGCOOC*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::CJIFMPGCOOC*>*(*)())((::PBYTE)hIl2Cpp + CJIFMPGCOOC_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIFMPGCOOC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::CJIFMPGCOOC* Clone()
		{
			return ((::CJIFMPGCOOC*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIFMPGCOOC_CLONE_OFFSET))(this);
		}

		::DLDPJEILCDB* AFHPFELJKIP()
		{
			return ((::DLDPJEILCDB*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIFMPGCOOC_AFHPFELJKIP_OFFSET))(this);
		}

		::System::Void ANFJGJIFKEN(::DLDPJEILCDB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DLDPJEILCDB*))((::PBYTE)hIl2Cpp + CJIFMPGCOOC_ANFJGJIFKEN_OFFSET))(this, a1);
		}

		::CJIFMPGCOOC_ABCGLAJELBJ LFOMOHBBOCH()
		{
			return ((::CJIFMPGCOOC_ABCGLAJELBJ(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIFMPGCOOC_LFOMOHBBOCH_OFFSET))(this);
		}

		::System::Void OLHNDOAIGLI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIFMPGCOOC_OLHNDOAIGLI_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CJIFMPGCOOC_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::CJIFMPGCOOC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CJIFMPGCOOC*))((::PBYTE)hIl2Cpp + CJIFMPGCOOC_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIFMPGCOOC_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIFMPGCOOC_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + CJIFMPGCOOC_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIFMPGCOOC_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::CJIFMPGCOOC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CJIFMPGCOOC*))((::PBYTE)hIl2Cpp + CJIFMPGCOOC_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + CJIFMPGCOOC_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
