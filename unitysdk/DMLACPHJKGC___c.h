#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonLevelProgressNodeState.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define DMLACPHJKGC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x11CC7D10)
#define DMLACPHJKGC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC7D50)
#define DMLACPHJKGC___C__CREATE_B__16_0_OFFSET UNITYSDK_OFFSET(0x11CC7D60)

inline static constexpr unsigned int DMLACPHJKGC___c_TypeDefinitionIndex = 86604;

	class DMLACPHJKGC___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState, ::System::Single>** StaticGet___9__16_0()
		{
			return (::System::Func_2<::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState, ::System::Single>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x46710);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x46718);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMLACPHJKGC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLACPHJKGC___C_CTOR_OFFSET))(this);
		}

		::System::Single _Create_b__16_0(::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState a1)
		{
			return ((::System::Single(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState))((::PBYTE)hIl2Cpp + DMLACPHJKGC___C__CREATE_B__16_0_OFFSET))(this, a1);
		}

	};
