#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }
namespace System { class Object; }

#define JCDJJEDDIMP_OOKGKNAAHEN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF9CBB0)
#define JCDJJEDDIMP_OOKGKNAAHEN___C_CTOR_OFFSET UNITYSDK_OFFSET(0xBF9CBF0)
#define JCDJJEDDIMP_OOKGKNAAHEN___C__ONENTER_B__0_0_OFFSET UNITYSDK_OFFSET(0xBF9CC00)

inline static constexpr unsigned int JCDJJEDDIMP_OOKGKNAAHEN___c_TypeDefinitionIndex = 67319;

	class JCDJJEDDIMP_OOKGKNAAHEN___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__0_0()
		{
			return (::System::Action**)UnitySDK::FromName("", "<>c")->GetStaticField(0x783F0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x783F8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCDJJEDDIMP_OOKGKNAAHEN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_OOKGKNAAHEN___C_CTOR_OFFSET))(this);
		}

		::System::Void _OnEnter_b__0_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_OOKGKNAAHEN___C__ONENTER_B__0_0_OFFSET))(this);
		}

	};
