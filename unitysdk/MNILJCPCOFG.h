#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MNILJCPCOFG;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define MNILJCPCOFG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20CB6FB0)
#define MNILJCPCOFG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CB71D0)
#define MNILJCPCOFG_CLONE_OFFSET UNITYSDK_OFFSET(0x20CB6C00)
#define MNILJCPCOFG_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20CB6BD0)
#define MNILJCPCOFG_CTOR_OFFSET UNITYSDK_OFFSET(0x20CB6BC0)
#define MNILJCPCOFG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20CB6D30)
#define MNILJCPCOFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x20CB6C60)
#define MNILJCPCOFG_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20CB6C50)
#define MNILJCPCOFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20CB6EA0)
#define MNILJCPCOFG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20CB6B80)
#define MNILJCPCOFG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20CB7070)
#define MNILJCPCOFG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20CB7040)
#define MNILJCPCOFG_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20CB6C40)
#define MNILJCPCOFG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20CB6BB0)
#define MNILJCPCOFG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20CB6ED0)
#define MNILJCPCOFG_WRITETO_OFFSET UNITYSDK_OFFSET(0x20CB6F30)

inline static constexpr unsigned int MNILJCPCOFG_TypeDefinitionIndex = 35537;

	class MNILJCPCOFG : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 NAEACGPKNNH; // 0x18
		static ::Google::Protobuf::MessageParser_1<::MNILJCPCOFG*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::MNILJCPCOFG*>**)UnitySDK::FromName("", "MNILJCPCOFG")->GetStaticField(0x3EA00);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNILJCPCOFG_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::MNILJCPCOFG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MNILJCPCOFG*))((::PBYTE)hIl2Cpp + MNILJCPCOFG_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNILJCPCOFG_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::MNILJCPCOFG*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::MNILJCPCOFG*>*(*)())((::PBYTE)hIl2Cpp + MNILJCPCOFG_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNILJCPCOFG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::MNILJCPCOFG* Clone()
		{
			return ((::MNILJCPCOFG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNILJCPCOFG_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNILJCPCOFG_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MNILJCPCOFG_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MNILJCPCOFG_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::MNILJCPCOFG* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MNILJCPCOFG*))((::PBYTE)hIl2Cpp + MNILJCPCOFG_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNILJCPCOFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNILJCPCOFG_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + MNILJCPCOFG_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNILJCPCOFG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::MNILJCPCOFG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MNILJCPCOFG*))((::PBYTE)hIl2Cpp + MNILJCPCOFG_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + MNILJCPCOFG_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
