#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace EnviromentSystem { class EnviromentClip_OnEnvironmentClipLoadDelegate; }
namespace System { class Object; }

#define LJFHKAJPFNE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC70DB70)
#define LJFHKAJPFNE___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC70DBA0)
#define LJFHKAJPFNE___C__ENABLEENVPROFILE_B__77_0_OFFSET UNITYSDK_OFFSET(0xC70DBB0)

inline static constexpr unsigned int LJFHKAJPFNE___c_TypeDefinitionIndex = 77218;

	class LJFHKAJPFNE___c : public ::System::Object
	{
	public:
		static ::EnviromentSystem::EnviromentClip_OnEnvironmentClipLoadDelegate** StaticGet___9__77_0()
		{
			return (::EnviromentSystem::EnviromentClip_OnEnvironmentClipLoadDelegate**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6B4D0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6B4D8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJFHKAJPFNE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJFHKAJPFNE___C_CTOR_OFFSET))(this);
		}

		::System::Void _EnableEnvProfile_b__77_0(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LJFHKAJPFNE___C__ENABLEENVPROFILE_B__77_0_OFFSET))(this, a1);
		}

	};
