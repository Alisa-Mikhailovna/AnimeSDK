#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }
namespace System { class Object; }

#define JCDJJEDDIMP_PLOGGJPMBGD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF9DB10)
#define JCDJJEDDIMP_PLOGGJPMBGD___C_CTOR_OFFSET UNITYSDK_OFFSET(0xBF9DB50)
#define JCDJJEDDIMP_PLOGGJPMBGD___C__ONENTER_B__0_0_OFFSET UNITYSDK_OFFSET(0xBF9DB60)

inline static constexpr unsigned int JCDJJEDDIMP_PLOGGJPMBGD___c_TypeDefinitionIndex = 67323;

	class JCDJJEDDIMP_PLOGGJPMBGD___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__0_0()
		{
			return (::System::Action**)UnitySDK::FromName("", "<>c")->GetStaticField(0x78400);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x78408);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCDJJEDDIMP_PLOGGJPMBGD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_PLOGGJPMBGD___C_CTOR_OFFSET))(this);
		}

		::System::Void _OnEnter_b__0_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_PLOGGJPMBGD___C__ONENTER_B__0_0_OFFSET))(this);
		}

	};
