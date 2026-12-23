#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GBHAHDBDOIE;
class PFJKHHMEOGH;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PFJKHHMEOGH_AGGPLJDCNOF_OFFSET UNITYSDK_OFFSET(0x200B9E50)
#define PFJKHHMEOGH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200BA340)
#define PFJKHHMEOGH_CCTOR_OFFSET UNITYSDK_OFFSET(0x200BA6E0)
#define PFJKHHMEOGH_CLONE_OFFSET UNITYSDK_OFFSET(0x200B9DA0)
#define PFJKHHMEOGH_CTOR_1_OFFSET UNITYSDK_OFFSET(0x200B9D20)
#define PFJKHHMEOGH_CTOR_OFFSET UNITYSDK_OFFSET(0x200B9D10)
#define PFJKHHMEOGH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x200B9FF0)
#define PFJKHHMEOGH_EQUALS_OFFSET UNITYSDK_OFFSET(0x200B9E70)
#define PFJKHHMEOGH_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x200B9E40)
#define PFJKHHMEOGH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200BA170)
#define PFJKHHMEOGH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200B9CD0)
#define PFJKHHMEOGH_KADIIIFAFEH_OFFSET UNITYSDK_OFFSET(0x200B9E60)
#define PFJKHHMEOGH_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x200BA4F0)
#define PFJKHHMEOGH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200BA410)
#define PFJKHHMEOGH_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x200B9E30)
#define PFJKHHMEOGH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200B9D00)
#define PFJKHHMEOGH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200BA200)
#define PFJKHHMEOGH_WRITETO_OFFSET UNITYSDK_OFFSET(0x200BA260)

inline static constexpr unsigned int PFJKHHMEOGH_TypeDefinitionIndex = 34667;

	class PFJKHHMEOGH : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::GBHAHDBDOIE* ALLCIFOFFGA; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		static ::Google::Protobuf::MessageParser_1<::PFJKHHMEOGH*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::PFJKHHMEOGH*>**)UnitySDK::FromName("", "PFJKHHMEOGH")->GetStaticField(0x19690);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		// static const ::System::Object FEAJJNBCACE; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJKHHMEOGH_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::PFJKHHMEOGH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PFJKHHMEOGH*))((::PBYTE)hIl2Cpp + PFJKHHMEOGH_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFJKHHMEOGH_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::PFJKHHMEOGH*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::PFJKHHMEOGH*>*(*)())((::PBYTE)hIl2Cpp + PFJKHHMEOGH_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJKHHMEOGH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::PFJKHHMEOGH* Clone()
		{
			return ((::PFJKHHMEOGH*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJKHHMEOGH_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJKHHMEOGH_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PFJKHHMEOGH_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::GBHAHDBDOIE* AGGPLJDCNOF()
		{
			return ((::GBHAHDBDOIE*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJKHHMEOGH_AGGPLJDCNOF_OFFSET))(this);
		}

		::System::Void KADIIIFAFEH(::GBHAHDBDOIE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GBHAHDBDOIE*))((::PBYTE)hIl2Cpp + PFJKHHMEOGH_KADIIIFAFEH_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PFJKHHMEOGH_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::PFJKHHMEOGH* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::PFJKHHMEOGH*))((::PBYTE)hIl2Cpp + PFJKHHMEOGH_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJKHHMEOGH_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJKHHMEOGH_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PFJKHHMEOGH_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJKHHMEOGH_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::PFJKHHMEOGH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PFJKHHMEOGH*))((::PBYTE)hIl2Cpp + PFJKHHMEOGH_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PFJKHHMEOGH_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
