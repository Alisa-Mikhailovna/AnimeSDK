#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }
namespace System { class Object; }

#define JCDJJEDDIMP_CPBDBENGMBE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF9B170)
#define JCDJJEDDIMP_CPBDBENGMBE___C_CTOR_OFFSET UNITYSDK_OFFSET(0xBF9B1B0)
#define JCDJJEDDIMP_CPBDBENGMBE___C__ONEVENT_B__2_0_OFFSET UNITYSDK_OFFSET(0xBF9B1C0)

inline static constexpr unsigned int JCDJJEDDIMP_CPBDBENGMBE___c_TypeDefinitionIndex = 67317;

	class JCDJJEDDIMP_CPBDBENGMBE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x783C0);
		}

		static ::System::Action** StaticGet___9__2_0()
		{
			return (::System::Action**)UnitySDK::FromName("", "<>c")->GetStaticField(0x783C8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCDJJEDDIMP_CPBDBENGMBE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_CPBDBENGMBE___C_CTOR_OFFSET))(this);
		}

		::System::Void _OnEvent_b__2_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDJJEDDIMP_CPBDBENGMBE___C__ONEVENT_B__2_0_OFFSET))(this);
		}

	};
