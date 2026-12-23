#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonFlowOperation.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define CCIIBMDGFIJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD7EC270)
#define CCIIBMDGFIJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD7EC2B0)
#define CCIIBMDGFIJ___C___CTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0xD7EC2C0)

inline static constexpr unsigned int CCIIBMDGFIJ___c_TypeDefinitionIndex = 86057;

	class CCIIBMDGFIJ___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperation, ::System::Boolean>** StaticGet___9__0_0()
		{
			return (::System::Func_2<::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperation, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76450);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x76458);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CCIIBMDGFIJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __ctor_b__0_0(::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperation a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonFlowOperation))((::PBYTE)hIl2Cpp + CCIIBMDGFIJ___C___CTOR_B__0_0_OFFSET))(this, a1);
		}

	};
