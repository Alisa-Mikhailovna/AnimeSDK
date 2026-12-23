#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AHCLMAGAHPN;
namespace System { class Object; }

#define AHCLMAGAHPN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x203EDC20)
#define AHCLMAGAHPN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x203EDC50)
#define AHCLMAGAHPN___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x203EDC60)

inline static constexpr unsigned int AHCLMAGAHPN___c_TypeDefinitionIndex = 33990;

	class AHCLMAGAHPN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x299E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AHCLMAGAHPN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCLMAGAHPN___C_CTOR_OFFSET))(this);
		}

		::AHCLMAGAHPN* __cctor_b__28_0()
		{
			return ((::AHCLMAGAHPN*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCLMAGAHPN___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
