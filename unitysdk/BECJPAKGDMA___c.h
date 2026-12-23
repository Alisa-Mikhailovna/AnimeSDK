#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }
namespace System { class Object; }

#define BECJPAKGDMA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBEE40A0)
#define BECJPAKGDMA___C_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE40E0)
#define BECJPAKGDMA___C__ONTASKBEGIN_B__6_0_OFFSET UNITYSDK_OFFSET(0xBEE40F0)

inline static constexpr unsigned int BECJPAKGDMA___c_TypeDefinitionIndex = 60547;

	class BECJPAKGDMA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4B010);
		}

		static ::System::Action** StaticGet___9__6_0()
		{
			return (::System::Action**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4B018);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BECJPAKGDMA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BECJPAKGDMA___C_CTOR_OFFSET))(this);
		}

		::System::Void _OnTaskBegin_b__6_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BECJPAKGDMA___C__ONTASKBEGIN_B__6_0_OFFSET))(this);
		}

	};
