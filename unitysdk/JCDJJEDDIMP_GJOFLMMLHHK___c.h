#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }
namespace System { class Object; }

#define JCDJJEDDIMP_GJOFLMMLHHK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF9B890)
#define JCDJJEDDIMP_GJOFLMMLHHK___C_CTOR_OFFSET UNITYSDK_OFFSET(0xBF9B8D0)
#define JCDJJEDDIMP_GJOFLMMLHHK___C__ONENTER_B__0_0_OFFSET UNITYSDK_OFFSET(0xBF9B8E0)

inline static constexpr unsigned int JCDJJEDDIMP_GJOFLMMLHHK___c_TypeDefinitionIndex = 67314;

	class JCDJJEDDIMP_GJOFLMMLHHK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x783D0);
		}

		static ::System::Action** StaticGet___9__0_0()
		{
			return (::System::Action**)UnitySDK::FromName("", "<>c")->GetStaticField(0x783D8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCDJJEDDIMP_GJOFLMMLHHK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_GJOFLMMLHHK___C_CTOR_OFFSET))(this);
		}

		::System::Void _OnEnter_b__0_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_GJOFLMMLHHK___C__ONENTER_B__0_0_OFFSET))(this);
		}

	};
