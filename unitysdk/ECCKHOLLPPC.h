#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ECCKHOLLPPC;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define ECCKHOLLPPC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204192A0)
#define ECCKHOLLPPC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20419660)
#define ECCKHOLLPPC_CLONE_OFFSET UNITYSDK_OFFSET(0x20418CE0)
#define ECCKHOLLPPC_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20418C40)
#define ECCKHOLLPPC_CTOR_OFFSET UNITYSDK_OFFSET(0x20418BF0)
#define ECCKHOLLPPC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20418E50)
#define ECCKHOLLPPC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20418DA0)
#define ECCKHOLLPPC_FCOPFGFBJKN_OFFSET UNITYSDK_OFFSET(0x20418D40)
#define ECCKHOLLPPC_FDKDKFFPMBK_OFFSET UNITYSDK_OFFSET(0x20418D30)
#define ECCKHOLLPPC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20418F60)
#define ECCKHOLLPPC_HHLEPFCDNHN_OFFSET UNITYSDK_OFFSET(0x20418D80)
#define ECCKHOLLPPC_HNIGPKEECAE_OFFSET UNITYSDK_OFFSET(0x20418D60)
#define ECCKHOLLPPC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20418B80)
#define ECCKHOLLPPC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20419560)
#define ECCKHOLLPPC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204194F0)
#define ECCKHOLLPPC_MKIDHCDIOCJ_OFFSET UNITYSDK_OFFSET(0x20418D90)
#define ECCKHOLLPPC_ODBCLGDKOFM_OFFSET UNITYSDK_OFFSET(0x20418D50)
#define ECCKHOLLPPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20418BE0)
#define ECCKHOLLPPC_PGGMGJJGBDG_OFFSET UNITYSDK_OFFSET(0x20418D70)
#define ECCKHOLLPPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20419080)
#define ECCKHOLLPPC_WRITETO_OFFSET UNITYSDK_OFFSET(0x204190E0)

inline static constexpr unsigned int ECCKHOLLPPC_TypeDefinitionIndex = 26335;

	class ECCKHOLLPPC : public ::System::Object
	{
	public:
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* HGEJOEKDANK; // 0x18
		::System::UInt32 CIFEGFBGDNB; // 0x20
		::System::UInt32 OCHKJGFHCLC; // 0x24
		::System::UInt64 KOODAEIBNNF; // 0x28
		static ::Google::Protobuf::MessageParser_1<::ECCKHOLLPPC*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::ECCKHOLLPPC*>**)UnitySDK::FromName("", "ECCKHOLLPPC")->GetStaticField(0x2C710);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet_NNFIONJNAPA()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)UnitySDK::FromName("", "ECCKHOLLPPC")->GetStaticField(0x2C718);
		}

		// static const ::System::Object LNLFHMMLCEI; // 0x0
		// static const ::System::Object EPHDHCDELFA; // 0x0
		// static const ::System::Object JICOMNMICGN; // 0x0
		// static const ::System::Object LJILHBMNCAG; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::ECCKHOLLPPC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ECCKHOLLPPC*))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECCKHOLLPPC_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::ECCKHOLLPPC*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::ECCKHOLLPPC*>*(*)())((::PBYTE)hIl2Cpp + ECCKHOLLPPC_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::ECCKHOLLPPC* Clone()
		{
			return ((::ECCKHOLLPPC*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_CLONE_OFFSET))(this);
		}

		::System::UInt64 FDKDKFFPMBK()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_FDKDKFFPMBK_OFFSET))(this);
		}

		::System::Void FCOPFGFBJKN(::System::UInt64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_FCOPFGFBJKN_OFFSET))(this, a1);
		}

		::System::UInt32 ODBCLGDKOFM()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_ODBCLGDKOFM_OFFSET))(this);
		}

		::System::Void HNIGPKEECAE(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_HNIGPKEECAE_OFFSET))(this, a1);
		}

		::System::UInt32 PGGMGJJGBDG()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_PGGMGJJGBDG_OFFSET))(this);
		}

		::System::Void HHLEPFCDNHN(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_HHLEPFCDNHN_OFFSET))(this, a1);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* MKIDHCDIOCJ()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_MKIDHCDIOCJ_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::ECCKHOLLPPC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::ECCKHOLLPPC*))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::ECCKHOLLPPC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ECCKHOLLPPC*))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + ECCKHOLLPPC_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
