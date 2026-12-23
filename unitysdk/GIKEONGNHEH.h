#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GIKEONGNHEH;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define GIKEONGNHEH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20660270)
#define GIKEONGNHEH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20660490)
#define GIKEONGNHEH_CLONE_OFFSET UNITYSDK_OFFSET(0x2065FEC0)
#define GIKEONGNHEH_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2065FE90)
#define GIKEONGNHEH_CTOR_OFFSET UNITYSDK_OFFSET(0x2065FE80)
#define GIKEONGNHEH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2065FFF0)
#define GIKEONGNHEH_EQUALS_OFFSET UNITYSDK_OFFSET(0x2065FF20)
#define GIKEONGNHEH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20660160)
#define GIKEONGNHEH_JGKKIODILCO_OFFSET UNITYSDK_OFFSET(0x2065FF00)
#define GIKEONGNHEH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2065FE40)
#define GIKEONGNHEH_KAADEPADNMH_OFFSET UNITYSDK_OFFSET(0x2065FF10)
#define GIKEONGNHEH_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20660330)
#define GIKEONGNHEH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20660300)
#define GIKEONGNHEH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2065FE70)
#define GIKEONGNHEH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20660190)
#define GIKEONGNHEH_WRITETO_OFFSET UNITYSDK_OFFSET(0x206601F0)

inline static constexpr unsigned int GIKEONGNHEH_TypeDefinitionIndex = 27308;

	class GIKEONGNHEH : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 KBBFPCGLDCN; // 0x18
		static ::Google::Protobuf::MessageParser_1<::GIKEONGNHEH*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::GIKEONGNHEH*>**)UnitySDK::FromName("", "GIKEONGNHEH")->GetStaticField(0x6C3A0);
		}

		// static const ::System::Object CLGAAGPCNGI; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIKEONGNHEH_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::GIKEONGNHEH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GIKEONGNHEH*))((::PBYTE)hIl2Cpp + GIKEONGNHEH_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIKEONGNHEH_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::GIKEONGNHEH*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::GIKEONGNHEH*>*(*)())((::PBYTE)hIl2Cpp + GIKEONGNHEH_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIKEONGNHEH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::GIKEONGNHEH* Clone()
		{
			return ((::GIKEONGNHEH*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIKEONGNHEH_CLONE_OFFSET))(this);
		}

		::System::UInt32 JGKKIODILCO()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIKEONGNHEH_JGKKIODILCO_OFFSET))(this);
		}

		::System::Void KAADEPADNMH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GIKEONGNHEH_KAADEPADNMH_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GIKEONGNHEH_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::GIKEONGNHEH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::GIKEONGNHEH*))((::PBYTE)hIl2Cpp + GIKEONGNHEH_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIKEONGNHEH_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIKEONGNHEH_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + GIKEONGNHEH_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIKEONGNHEH_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::GIKEONGNHEH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GIKEONGNHEH*))((::PBYTE)hIl2Cpp + GIKEONGNHEH_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + GIKEONGNHEH_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
