#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }
namespace System { class Object; }

#define FCAIGPNHFFB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x170E4880)
#define FCAIGPNHFFB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x170E48C0)
#define FCAIGPNHFFB___C___SHOWFADEINEFFECTS_B__2_0_OFFSET UNITYSDK_OFFSET(0x170E48D0)

inline static constexpr unsigned int FCAIGPNHFFB___c_TypeDefinitionIndex = 60614;

	class FCAIGPNHFFB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1FE70);
		}

		static ::System::Action** StaticGet___9__2_0()
		{
			return (::System::Action**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1FE78);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCAIGPNHFFB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCAIGPNHFFB___C_CTOR_OFFSET))(this);
		}

		::System::Void __ShowFadeInEffects_b__2_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCAIGPNHFFB___C___SHOWFADEINEFFECTS_B__2_0_OFFSET))(this);
		}

	};
