#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IMNPPGALEHP;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define IMNPPGALEHP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20898D40)
#define IMNPPGALEHP_CCTOR_OFFSET UNITYSDK_OFFSET(0x20898DE0)
#define IMNPPGALEHP_CLONE_OFFSET UNITYSDK_OFFSET(0x20898A30)
#define IMNPPGALEHP_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20898A00)
#define IMNPPGALEHP_CTOR_OFFSET UNITYSDK_OFFSET(0x208989F0)
#define IMNPPGALEHP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20898B40)
#define IMNPPGALEHP_EQUALS_OFFSET UNITYSDK_OFFSET(0x20898A70)
#define IMNPPGALEHP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20898CA0)
#define IMNPPGALEHP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208989B0)
#define IMNPPGALEHP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20898D90)
#define IMNPPGALEHP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20898D60)
#define IMNPPGALEHP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208989E0)
#define IMNPPGALEHP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20898CD0)
#define IMNPPGALEHP_WRITETO_OFFSET UNITYSDK_OFFSET(0x20898D30)

inline static constexpr unsigned int IMNPPGALEHP_TypeDefinitionIndex = 32925;

	class IMNPPGALEHP : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		static ::Google::Protobuf::MessageParser_1<::IMNPPGALEHP*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::IMNPPGALEHP*>**)UnitySDK::FromName("", "IMNPPGALEHP")->GetStaticField(0x3BF70);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNPPGALEHP_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::IMNPPGALEHP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IMNPPGALEHP*))((::PBYTE)hIl2Cpp + IMNPPGALEHP_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMNPPGALEHP_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::IMNPPGALEHP*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::IMNPPGALEHP*>*(*)())((::PBYTE)hIl2Cpp + IMNPPGALEHP_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNPPGALEHP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::IMNPPGALEHP* Clone()
		{
			return ((::IMNPPGALEHP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNPPGALEHP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IMNPPGALEHP_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::IMNPPGALEHP* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::IMNPPGALEHP*))((::PBYTE)hIl2Cpp + IMNPPGALEHP_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNPPGALEHP_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNPPGALEHP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + IMNPPGALEHP_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNPPGALEHP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::IMNPPGALEHP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IMNPPGALEHP*))((::PBYTE)hIl2Cpp + IMNPPGALEHP_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + IMNPPGALEHP_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
