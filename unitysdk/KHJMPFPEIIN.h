#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HEBIIBBMNKG;
class KHJMPFPEIIN;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define KHJMPFPEIIN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20A3A2B0)
#define KHJMPFPEIIN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A3A520)
#define KHJMPFPEIIN_CLONE_OFFSET UNITYSDK_OFFSET(0x20A39C70)
#define KHJMPFPEIIN_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20A39BF0)
#define KHJMPFPEIIN_CTOR_OFFSET UNITYSDK_OFFSET(0x20A39BE0)
#define KHJMPFPEIIN_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x20A39E90)
#define KHJMPFPEIIN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20A39D20)
#define KHJMPFPEIIN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20A3A160)
#define KHJMPFPEIIN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20A39BA0)
#define KHJMPFPEIIN_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x20A3A3A0)
#define KHJMPFPEIIN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20A3A310)
#define KHJMPFPEIIN_OJKOJFFGNDK_OFFSET UNITYSDK_OFFSET(0x20A39D00)
#define KHJMPFPEIIN_PAEAJNGCDFM_OFFSET UNITYSDK_OFFSET(0x20A39D10)
#define KHJMPFPEIIN_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20A39BD0)
#define KHJMPFPEIIN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20A3A1C0)
#define KHJMPFPEIIN_WRITETO_OFFSET UNITYSDK_OFFSET(0x20A3A220)

inline static constexpr unsigned int KHJMPFPEIIN_TypeDefinitionIndex = 27635;

	class KHJMPFPEIIN : public ::System::Object
	{
	public:
		::HEBIIBBMNKG* FKAOMBKACGA; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		static ::Google::Protobuf::MessageParser_1<::KHJMPFPEIIN*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::KHJMPFPEIIN*>**)UnitySDK::FromName("", "KHJMPFPEIIN")->GetStaticField(0x67990);
		}

		// static const ::System::Object DEIJGADJJIG; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJMPFPEIIN_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::KHJMPFPEIIN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KHJMPFPEIIN*))((::PBYTE)hIl2Cpp + KHJMPFPEIIN_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KHJMPFPEIIN_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::KHJMPFPEIIN*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::KHJMPFPEIIN*>*(*)())((::PBYTE)hIl2Cpp + KHJMPFPEIIN_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJMPFPEIIN_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::KHJMPFPEIIN* Clone()
		{
			return ((::KHJMPFPEIIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJMPFPEIIN_CLONE_OFFSET))(this);
		}

		::HEBIIBBMNKG* OJKOJFFGNDK()
		{
			return ((::HEBIIBBMNKG*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJMPFPEIIN_OJKOJFFGNDK_OFFSET))(this);
		}

		::System::Void PAEAJNGCDFM(::HEBIIBBMNKG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HEBIIBBMNKG*))((::PBYTE)hIl2Cpp + KHJMPFPEIIN_PAEAJNGCDFM_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KHJMPFPEIIN_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::KHJMPFPEIIN* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::KHJMPFPEIIN*))((::PBYTE)hIl2Cpp + KHJMPFPEIIN_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJMPFPEIIN_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJMPFPEIIN_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + KHJMPFPEIIN_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHJMPFPEIIN_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::KHJMPFPEIIN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KHJMPFPEIIN*))((::PBYTE)hIl2Cpp + KHJMPFPEIIN_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + KHJMPFPEIIN_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
