#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FOAGKOAJEMD;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define FOAGKOAJEMD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205B4950)
#define FOAGKOAJEMD_CCTOR_OFFSET UNITYSDK_OFFSET(0x205B49F0)
#define FOAGKOAJEMD_CLONE_OFFSET UNITYSDK_OFFSET(0x205B4640)
#define FOAGKOAJEMD_CTOR_1_OFFSET UNITYSDK_OFFSET(0x205B4610)
#define FOAGKOAJEMD_CTOR_OFFSET UNITYSDK_OFFSET(0x205B4600)
#define FOAGKOAJEMD_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x205B4750)
#define FOAGKOAJEMD_EQUALS_OFFSET UNITYSDK_OFFSET(0x205B4680)
#define FOAGKOAJEMD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205B48B0)
#define FOAGKOAJEMD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205B45C0)
#define FOAGKOAJEMD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x205B49A0)
#define FOAGKOAJEMD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205B4970)
#define FOAGKOAJEMD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205B45F0)
#define FOAGKOAJEMD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205B48E0)
#define FOAGKOAJEMD_WRITETO_OFFSET UNITYSDK_OFFSET(0x205B4940)

inline static constexpr unsigned int FOAGKOAJEMD_TypeDefinitionIndex = 28616;

	class FOAGKOAJEMD : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		static ::Google::Protobuf::MessageParser_1<::FOAGKOAJEMD*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::FOAGKOAJEMD*>**)UnitySDK::FromName("", "FOAGKOAJEMD")->GetStaticField(0x5A5B0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOAGKOAJEMD_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::FOAGKOAJEMD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FOAGKOAJEMD*))((::PBYTE)hIl2Cpp + FOAGKOAJEMD_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOAGKOAJEMD_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::FOAGKOAJEMD*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::FOAGKOAJEMD*>*(*)())((::PBYTE)hIl2Cpp + FOAGKOAJEMD_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOAGKOAJEMD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::FOAGKOAJEMD* Clone()
		{
			return ((::FOAGKOAJEMD*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOAGKOAJEMD_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FOAGKOAJEMD_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::FOAGKOAJEMD* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FOAGKOAJEMD*))((::PBYTE)hIl2Cpp + FOAGKOAJEMD_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOAGKOAJEMD_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOAGKOAJEMD_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + FOAGKOAJEMD_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOAGKOAJEMD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::FOAGKOAJEMD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FOAGKOAJEMD*))((::PBYTE)hIl2Cpp + FOAGKOAJEMD_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + FOAGKOAJEMD_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
