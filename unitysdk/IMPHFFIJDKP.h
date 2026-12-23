#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMPHFFIJDKP_EGLGIKDBFJL.h"
#include "unitysdk/System/Object.h"
class IMPHFFIJDKP;
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define IMPHFFIJDKP_AJDGNMOFOBK_OFFSET UNITYSDK_OFFSET(0x2089A8D0)
#define IMPHFFIJDKP_BPNCOOFLDMN_OFFSET UNITYSDK_OFFSET(0x2089A960)
#define IMPHFFIJDKP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2089B1B0)
#define IMPHFFIJDKP_CCTOR_OFFSET UNITYSDK_OFFSET(0x2089B520)
#define IMPHFFIJDKP_CGFNAFJEEKG_OFFSET UNITYSDK_OFFSET(0x2089AA20)
#define IMPHFFIJDKP_CLONE_OFFSET UNITYSDK_OFFSET(0x2089AA50)
#define IMPHFFIJDKP_CTOR_1_OFFSET UNITYSDK_OFFSET(0x2089A770)
#define IMPHFFIJDKP_CTOR_OFFSET UNITYSDK_OFFSET(0x2089A760)
#define IMPHFFIJDKP_DKPHFOGFAGI_OFFSET UNITYSDK_OFFSET(0x2089A990)
#define IMPHFFIJDKP_DMECBANDAPO_OFFSET UNITYSDK_OFFSET(0x2089AA90)
#define IMPHFFIJDKP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2089AAD0)
#define IMPHFFIJDKP_EQUALS_OFFSET UNITYSDK_OFFSET(0x2089AAA0)
#define IMPHFFIJDKP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2089AE10)
#define IMPHFFIJDKP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2089A720)
#define IMPHFFIJDKP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x2089B350)
#define IMPHFFIJDKP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2089B1F0)
#define IMPHFFIJDKP_OKHMBFLEGEF_OFFSET UNITYSDK_OFFSET(0x2089AA80)
#define IMPHFFIJDKP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2089A750)
#define IMPHFFIJDKP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2089AEC0)
#define IMPHFFIJDKP_WRITETO_OFFSET UNITYSDK_OFFSET(0x2089AF20)

inline static constexpr unsigned int IMPHFFIJDKP_TypeDefinitionIndex = 29266;

	class IMPHFFIJDKP : public ::System::Object
	{
	public:
		::System::Object* FCPLAHJIGJB; // 0x10
		::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
		::IMPHFFIJDKP_EGLGIKDBFJL EBGJIBMMOAL; // 0x20
		static ::Google::Protobuf::MessageParser_1<::IMPHFFIJDKP*>** StaticGet_CHLCMCKIGKG()
		{
			return (::Google::Protobuf::MessageParser_1<::IMPHFFIJDKP*>**)UnitySDK::FromName("", "IMPHFFIJDKP")->GetStaticField(0x3C270);
		}

		// static const ::System::Object GCNGGHHGFEK; // 0x0
		// static const ::System::Object CCMJLMIDGGC; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::IMPHFFIJDKP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IMPHFFIJDKP*))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMPHFFIJDKP_CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser_1<::IMPHFFIJDKP*>* JJGHOBBFNJD()
		{
			return ((::Google::Protobuf::MessageParser_1<::IMPHFFIJDKP*>*(*)())((::PBYTE)hIl2Cpp + IMPHFFIJDKP_JJGHOBBFNJD_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::IMPHFFIJDKP* Clone()
		{
			return ((::IMPHFFIJDKP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_CLONE_OFFSET))(this);
		}

		::System::Boolean AJDGNMOFOBK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_AJDGNMOFOBK_OFFSET))(this);
		}

		::System::Void BPNCOOFLDMN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_BPNCOOFLDMN_OFFSET))(this, a1);
		}

		::System::Boolean DKPHFOGFAGI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_DKPHFOGFAGI_OFFSET))(this);
		}

		::System::Void CGFNAFJEEKG(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_CGFNAFJEEKG_OFFSET))(this, a1);
		}

		::IMPHFFIJDKP_EGLGIKDBFJL OKHMBFLEGEF()
		{
			return ((::IMPHFFIJDKP_EGLGIKDBFJL(*)(::PVOID))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_OKHMBFLEGEF_OFFSET))(this);
		}

		::System::Void DMECBANDAPO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_DMECBANDAPO_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::IMPHFFIJDKP* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::IMPHFFIJDKP*))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_WRITETO_OFFSET))(this, a1);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::IMPHFFIJDKP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IMPHFFIJDKP*))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_MERGEFROM_OFFSET))(this, a1);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + IMPHFFIJDKP_MERGEFROM_1_OFFSET))(this, a1);
		}

	};
