#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }
namespace System { class Object; }

#define IFAFFNLNJDK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E0D070)
#define IFAFFNLNJDK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20E0D0B0)
#define IFAFFNLNJDK___C__CREATESTEP_B__7_0_OFFSET UNITYSDK_OFFSET(0x20E0D0C0)

inline static constexpr unsigned int IFAFFNLNJDK___c_TypeDefinitionIndex = 45929;

	class IFAFFNLNJDK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3B320);
		}

		static ::System::Action** StaticGet___9__7_0()
		{
			return (::System::Action**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3B328);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFAFFNLNJDK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAFFNLNJDK___C_CTOR_OFFSET))(this);
		}

		::System::Void _CreateStep_b__7_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAFFNLNJDK___C__CREATESTEP_B__7_0_OFFSET))(this);
		}

	};
