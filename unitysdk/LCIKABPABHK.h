#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HBBPNKMJFBF;
class LCIKABPABHK;
class OGDOODOGIOF;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define LCIKABPABHK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B09200)
#define LCIKABPABHK_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B095D0)
#define LCIKABPABHK_CLONE_OFFSET UNITYSDK_OFFSET(0x20B08B80)
#define LCIKABPABHK_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20B08A60)
#define LCIKABPABHK_CTOR_OFFSET UNITYSDK_OFFSET(0x20B08A10)
#define LCIKABPABHK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20B08E30)
#define LCIKABPABHK_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B08C00)
#define LCIKABPABHK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B09000)
#define LCIKABPABHK_IEFDHCFLLOH_OFFSET UNITYSDK_OFFSET(0x20B08BD0)
#define LCIKABPABHK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B089A0)
#define LCIKABPABHK_KMMFKMOCBHN_OFFSET UNITYSDK_OFFSET(0x20B08BE0)
#define LCIKABPABHK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20B093E0)
#define LCIKABPABHK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B092F0)
#define LCIKABPABHK_ONDPDOLNHCA_OFFSET UNITYSDK_OFFSET(0x20B08BF0)
#define LCIKABPABHK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B08A00)
#define LCIKABPABHK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B09090)
#define LCIKABPABHK_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B090F0)

inline static constexpr unsigned int LCIKABPABHK_TypeDefinitionIndex = 29243;

	class LCIKABPABHK : public ::System::Object
	{
	public:
		::HBBPNKMJFBF* BEBJBEFEKLL; // 0x10
		::Google::Protobuf::Collections::RepeatedField_1<::OGDOODOGIOF*>* DGLOKCIHHNK; // 0x18
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
		static ::Google::Protobuf::FieldCodec_1<::OGDOODOGIOF*>** StaticGet_EKCEJIFFCHD()
		{
			return (::Google::Protobuf::FieldCodec_1<::OGDOODOGIOF*>**)UnitySDK::FromName("", "LCIKABPABHK")->GetStaticField(0xF530);
		}

		static ::Google::Protobuf::MessageParser_1<::LCIKABPABHK*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::LCIKABPABHK*>**)UnitySDK::FromName("", "LCIKABPABHK")->GetStaticField(0xF538);
		}

		// static const ::System::Object DLDNDKFHNHI; // 0x0
		// static const ::System::Object NCOIBGBHEMG; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIKABPABHK_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::LCIKABPABHK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LCIKABPABHK*))((::PBYTE)hIl2Cpp + LCIKABPABHK_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCIKABPABHK_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::LCIKABPABHK*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::LCIKABPABHK*>*(*)())((::PBYTE)hIl2Cpp + LCIKABPABHK_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIKABPABHK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::LCIKABPABHK* Clone()
		{
			return ((::LCIKABPABHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIKABPABHK_CLONE_OFFSET))(this);
		}

		::HBBPNKMJFBF* IEFDHCFLLOH()
		{
			return ((::HBBPNKMJFBF*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIKABPABHK_IEFDHCFLLOH_OFFSET))(this);
		}

		::System::Void KMMFKMOCBHN(::HBBPNKMJFBF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBBPNKMJFBF*))((::PBYTE)hIl2Cpp + LCIKABPABHK_KMMFKMOCBHN_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::OGDOODOGIOF*>* ONDPDOLNHCA()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::OGDOODOGIOF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIKABPABHK_ONDPDOLNHCA_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LCIKABPABHK_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::LCIKABPABHK* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCIKABPABHK*))((::PBYTE)hIl2Cpp + LCIKABPABHK_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIKABPABHK_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIKABPABHK_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LCIKABPABHK_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIKABPABHK_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::LCIKABPABHK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LCIKABPABHK*))((::PBYTE)hIl2Cpp + LCIKABPABHK_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LCIKABPABHK_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
