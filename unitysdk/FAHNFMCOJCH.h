#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FAHNFMCOJCH;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define FAHNFMCOJCH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204D6FB0)
#define FAHNFMCOJCH_CCTOR_OFFSET UNITYSDK_OFFSET(0x204D71D0)
#define FAHNFMCOJCH_CLONE_OFFSET UNITYSDK_OFFSET(0x204D6C00)
#define FAHNFMCOJCH_CTOR_1_OFFSET UNITYSDK_OFFSET(0x204D6BD0)
#define FAHNFMCOJCH_CTOR_OFFSET UNITYSDK_OFFSET(0x204D6BC0)
#define FAHNFMCOJCH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x204D6D30)
#define FAHNFMCOJCH_EQUALS_OFFSET UNITYSDK_OFFSET(0x204D6C60)
#define FAHNFMCOJCH_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x204D6C50)
#define FAHNFMCOJCH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204D6EA0)
#define FAHNFMCOJCH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204D6B80)
#define FAHNFMCOJCH_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x204D7070)
#define FAHNFMCOJCH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204D7040)
#define FAHNFMCOJCH_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x204D6C40)
#define FAHNFMCOJCH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204D6BB0)
#define FAHNFMCOJCH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204D6ED0)
#define FAHNFMCOJCH_WRITETO_OFFSET UNITYSDK_OFFSET(0x204D6F30)

inline static constexpr unsigned int FAHNFMCOJCH_TypeDefinitionIndex = 28369;

	class FAHNFMCOJCH : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::System::UInt32 NAEACGPKNNH; // 0x18
		static ::Google::Protobuf::MessageParser_1<::FAHNFMCOJCH*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::FAHNFMCOJCH*>**)UnitySDK::FromName("", "FAHNFMCOJCH")->GetStaticField(0x440E0);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHNFMCOJCH_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::FAHNFMCOJCH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FAHNFMCOJCH*))((::PBYTE)hIl2Cpp + FAHNFMCOJCH_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAHNFMCOJCH_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::FAHNFMCOJCH*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::FAHNFMCOJCH*>*(*)())((::PBYTE)hIl2Cpp + FAHNFMCOJCH_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHNFMCOJCH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::FAHNFMCOJCH* Clone()
		{
			return ((::FAHNFMCOJCH*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHNFMCOJCH_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHNFMCOJCH_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FAHNFMCOJCH_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FAHNFMCOJCH_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::FAHNFMCOJCH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FAHNFMCOJCH*))((::PBYTE)hIl2Cpp + FAHNFMCOJCH_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHNFMCOJCH_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHNFMCOJCH_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + FAHNFMCOJCH_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHNFMCOJCH_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::FAHNFMCOJCH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FAHNFMCOJCH*))((::PBYTE)hIl2Cpp + FAHNFMCOJCH_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + FAHNFMCOJCH_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
