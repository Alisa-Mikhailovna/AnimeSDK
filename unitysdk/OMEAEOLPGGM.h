#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FOEPMKFEJMK;
class OMEAEOLPGGM;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define OMEAEOLPGGM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20042040)
#define OMEAEOLPGGM_CCTOR_OFFSET UNITYSDK_OFFSET(0x200423C0)
#define OMEAEOLPGGM_CLONE_OFFSET UNITYSDK_OFFSET(0x20041B10)
#define OMEAEOLPGGM_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20041A80)
#define OMEAEOLPGGM_CTOR_OFFSET UNITYSDK_OFFSET(0x20041A40)
#define OMEAEOLPGGM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20041D30)
#define OMEAEOLPGGM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20041BE0)
#define OMEAEOLPGGM_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20041BC0)
#define OMEAEOLPGGM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20041E60)
#define OMEAEOLPGGM_HNLDLOOFCCF_OFFSET UNITYSDK_OFFSET(0x20041BD0)
#define OMEAEOLPGGM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20041A00)
#define OMEAEOLPGGM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x200421F0)
#define OMEAEOLPGGM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20042150)
#define OMEAEOLPGGM_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20041BB0)
#define OMEAEOLPGGM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20041A30)
#define OMEAEOLPGGM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20041ED0)
#define OMEAEOLPGGM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20041F30)

inline static constexpr unsigned int OMEAEOLPGGM_TypeDefinitionIndex = 27202;

	class OMEAEOLPGGM : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::Google::Protobuf::Collections::RepeatedField_1<::FOEPMKFEJMK*>* MLONOBFFALP; // 0x18
		::System::UInt32 NAEACGPKNNH; // 0x20
		static ::Google::Protobuf::FieldCodec_1<::FOEPMKFEJMK*>** StaticGet_CFBPOAELIAM()
		{
			return (::Google::Protobuf::FieldCodec_1<::FOEPMKFEJMK*>**)UnitySDK::FromName("", "OMEAEOLPGGM")->GetStaticField(0x62E0);
		}

		static ::Google::Protobuf::MessageParser_1<::OMEAEOLPGGM*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::OMEAEOLPGGM*>**)UnitySDK::FromName("", "OMEAEOLPGGM")->GetStaticField(0x62E8);
		}

		// static const ::System::Object PLDKENJLKME; // 0x0
		// static const ::System::Object BKMAIBMPLPC; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMEAEOLPGGM_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::OMEAEOLPGGM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OMEAEOLPGGM*))((::PBYTE)hIl2Cpp + OMEAEOLPGGM_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMEAEOLPGGM_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::OMEAEOLPGGM*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::OMEAEOLPGGM*>*(*)())((::PBYTE)hIl2Cpp + OMEAEOLPGGM_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMEAEOLPGGM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::OMEAEOLPGGM* Clone()
		{
			return ((::OMEAEOLPGGM*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMEAEOLPGGM_CLONE_OFFSET))(this);
		}

		::System::UInt32 OAPIGKOIMJL()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMEAEOLPGGM_OAPIGKOIMJL_OFFSET))(this);
		}

		::System::Void FAEKBILGPCO(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OMEAEOLPGGM_FAEKBILGPCO_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::FOEPMKFEJMK*>* HNLDLOOFCCF()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::FOEPMKFEJMK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMEAEOLPGGM_HNLDLOOFCCF_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OMEAEOLPGGM_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::OMEAEOLPGGM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OMEAEOLPGGM*))((::PBYTE)hIl2Cpp + OMEAEOLPGGM_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMEAEOLPGGM_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMEAEOLPGGM_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + OMEAEOLPGGM_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMEAEOLPGGM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::OMEAEOLPGGM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OMEAEOLPGGM*))((::PBYTE)hIl2Cpp + OMEAEOLPGGM_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + OMEAEOLPGGM_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
