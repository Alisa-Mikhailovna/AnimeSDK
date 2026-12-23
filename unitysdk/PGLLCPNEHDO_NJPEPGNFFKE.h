#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class IDisposable; }

#define PGLLCPNEHDO_NJPEPGNFFKE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E35C40)
#define PGLLCPNEHDO_NJPEPGNFFKE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E35C30)
#define PGLLCPNEHDO_NJPEPGNFFKE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E35BF0)

inline static constexpr unsigned int PGLLCPNEHDO_NJPEPGNFFKE_TypeDefinitionIndex = 46032;

	class PGLLCPNEHDO_NJPEPGNFFKE : public ::System::Object
	{
	public:
		static ::System::IDisposable** StaticGet_FMJPMFEDIJL()
		{
			return (::System::IDisposable**)UnitySDK::FromName("", "NJPEPGNFFKE")->GetStaticField(0x3DDE0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_NJPEPGNFFKE_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PGLLCPNEHDO_NJPEPGNFFKE_CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_NJPEPGNFFKE_DISPOSE_OFFSET))(this);
		}

	};
