#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIIEHEBIBMO.h"
#include "unitysdk/System/Object.h"
class IDBCDHIOKEG;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define IDBCDHIOKEG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20819C70)
#define IDBCDHIOKEG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20819F80)
#define IDBCDHIOKEG_CLONE_OFFSET UNITYSDK_OFFSET(0x208198B0)
#define IDBCDHIOKEG_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20819880)
#define IDBCDHIOKEG_CTOR_OFFSET UNITYSDK_OFFSET(0x20819870)
#define IDBCDHIOKEG_EKPPNLFGKHJ_OFFSET UNITYSDK_OFFSET(0x20819920)
#define IDBCDHIOKEG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20819A20)
#define IDBCDHIOKEG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20819940)
#define IDBCDHIOKEG_GAIKIHDIOBM_OFFSET UNITYSDK_OFFSET(0x20819910)
#define IDBCDHIOKEG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20819AF0)
#define IDBCDHIOKEG_JBENBABCOGB_OFFSET UNITYSDK_OFFSET(0x20819900)
#define IDBCDHIOKEG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20819830)
#define IDBCDHIOKEG_JLELLOJIIPM_OFFSET UNITYSDK_OFFSET(0x20819930)
#define IDBCDHIOKEG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20819E00)
#define IDBCDHIOKEG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20819DC0)
#define IDBCDHIOKEG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20819860)
#define IDBCDHIOKEG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20819B20)
#define IDBCDHIOKEG_WRITETO_OFFSET UNITYSDK_OFFSET(0x20819B80)

inline static constexpr unsigned int IDBCDHIOKEG_TypeDefinitionIndex = 36414;

	class IDBCDHIOKEG : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 PLBOMJNAIPM; // 0x18
		::JIIEHEBIBMO AFHHMCKLLAJ; // 0x1C
		static ::Google::Protobuf::MessageParser_1<::IDBCDHIOKEG*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::IDBCDHIOKEG*>**)UnitySDK::FromName("", "IDBCDHIOKEG")->GetStaticField(0x2BCF0);
		}

		// static const ::System::Object LFMHICIGAPC; // 0x0
		// static const ::System::Object DKPPGPOJLHJ; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBCDHIOKEG_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::IDBCDHIOKEG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IDBCDHIOKEG*))((::PBYTE)hIl2Cpp + IDBCDHIOKEG_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IDBCDHIOKEG_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::IDBCDHIOKEG*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::IDBCDHIOKEG*>*(*)())((::PBYTE)hIl2Cpp + IDBCDHIOKEG_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBCDHIOKEG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::IDBCDHIOKEG* Clone()
		{
			return ((::IDBCDHIOKEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBCDHIOKEG_CLONE_OFFSET))(this);
		}

		::JIIEHEBIBMO JBENBABCOGB()
		{
			return ((::JIIEHEBIBMO(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBCDHIOKEG_JBENBABCOGB_OFFSET))(this);
		}

		::System::Void GAIKIHDIOBM(::JIIEHEBIBMO a1)
		{
			return ((::System::Void(*)(::PVOID, ::JIIEHEBIBMO))((::PBYTE)hIl2Cpp + IDBCDHIOKEG_GAIKIHDIOBM_OFFSET))(this, a1);
		}

		::System::UInt32 EKPPNLFGKHJ()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBCDHIOKEG_EKPPNLFGKHJ_OFFSET))(this);
		}

		::System::Void JLELLOJIIPM(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IDBCDHIOKEG_JLELLOJIIPM_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IDBCDHIOKEG_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::IDBCDHIOKEG* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::IDBCDHIOKEG*))((::PBYTE)hIl2Cpp + IDBCDHIOKEG_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBCDHIOKEG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBCDHIOKEG_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + IDBCDHIOKEG_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBCDHIOKEG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::IDBCDHIOKEG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IDBCDHIOKEG*))((::PBYTE)hIl2Cpp + IDBCDHIOKEG_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + IDBCDHIOKEG_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
