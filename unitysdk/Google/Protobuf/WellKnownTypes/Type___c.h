#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Google::Protobuf::WellKnownTypes { class Type; }
namespace System { class Object; }

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TYPE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D85A090)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TYPE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1D85A0D0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TYPE___C___CCTOR_B__50_0_OFFSET UNITYSDK_OFFSET(0x1D85A0E0)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int Type___c_TypeDefinitionIndex = 5461;

	class Type___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("Google.Protobuf.WellKnownTypes", "<>c")->GetStaticField(0x1C3C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TYPE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TYPE___C_CTOR_OFFSET))(this);
		}

		::Google::Protobuf::WellKnownTypes::Type* __cctor_b__50_0()
		{
			return ((::Google::Protobuf::WellKnownTypes::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TYPE___C___CCTOR_B__50_0_OFFSET))(this);
		}

	};
}
