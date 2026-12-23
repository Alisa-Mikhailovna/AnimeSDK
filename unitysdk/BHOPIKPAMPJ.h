#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BHOPIKPAMPJ;
class FNMEHOIANGN;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define BHOPIKPAMPJ_AABOOKNIJKN_OFFSET UNITYSDK_OFFSET(0x1FEB4630)
#define BHOPIKPAMPJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FEB4B20)
#define BHOPIKPAMPJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEB4E20)
#define BHOPIKPAMPJ_CLONE_OFFSET UNITYSDK_OFFSET(0x1FEB4570)
#define BHOPIKPAMPJ_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1FEB4500)
#define BHOPIKPAMPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEB44F0)
#define BHOPIKPAMPJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1FEB4810)
#define BHOPIKPAMPJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FEB4660)
#define BHOPIKPAMPJ_FEGIMNBKFHN_OFFSET UNITYSDK_OFFSET(0x1FEB4620)
#define BHOPIKPAMPJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FEB4990)
#define BHOPIKPAMPJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FEB4480)
#define BHOPIKPAMPJ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x1FEB4C90)
#define BHOPIKPAMPJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FEB4BF0)
#define BHOPIKPAMPJ_PAGNDFIHEEP_OFFSET UNITYSDK_OFFSET(0x1FEB4650)
#define BHOPIKPAMPJ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FEB44E0)
#define BHOPIKPAMPJ_PDAEKFFJLLA_OFFSET UNITYSDK_OFFSET(0x1FEB4640)
#define BHOPIKPAMPJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FEB49E0)
#define BHOPIKPAMPJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FEB4A40)

inline static constexpr unsigned int BHOPIKPAMPJ_TypeDefinitionIndex = 36520;

	class BHOPIKPAMPJ : public ::System::Object
	{
	public:
		::FNMEHOIANGN* CPLKHNPLOOD; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::System::UInt32 MLCHFINKHHM; // 0x20
		static ::Google::Protobuf::MessageParser_1<::BHOPIKPAMPJ*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::BHOPIKPAMPJ*>**)UnitySDK::FromName("", "BHOPIKPAMPJ")->GetStaticField(0x30AB0);
		}

		// static const ::System::Object HBIJBPKKMNN; // 0x0
		// static const ::System::Object EKHJBFMLCAB; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::BHOPIKPAMPJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BHOPIKPAMPJ*))((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::BHOPIKPAMPJ*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::BHOPIKPAMPJ*>*(*)())((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::BHOPIKPAMPJ* Clone()
		{
			return ((::BHOPIKPAMPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_CLONE_OFFSET))(this);
		}

		::System::UInt32 FEGIMNBKFHN()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_FEGIMNBKFHN_OFFSET))(this);
		}

		::System::Void AABOOKNIJKN(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_AABOOKNIJKN_OFFSET))(this, a1);
		}

		::FNMEHOIANGN* PDAEKFFJLLA()
		{
			return ((::FNMEHOIANGN*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_PDAEKFFJLLA_OFFSET))(this);
		}

		::System::Void PAGNDFIHEEP(::FNMEHOIANGN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FNMEHOIANGN*))((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_PAGNDFIHEEP_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::BHOPIKPAMPJ* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BHOPIKPAMPJ*))((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::BHOPIKPAMPJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BHOPIKPAMPJ*))((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + BHOPIKPAMPJ_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
