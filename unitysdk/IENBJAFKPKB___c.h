#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class GridFightEquipItemData; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define IENBJAFKPKB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x179FEEE0)
#define IENBJAFKPKB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x179FEF20)
#define IENBJAFKPKB___C__SATISFY_B__0_0_OFFSET UNITYSDK_OFFSET(0x179FEF30)

inline static constexpr unsigned int IENBJAFKPKB___c_TypeDefinitionIndex = 67664;

	class IENBJAFKPKB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x23990);
		}

		static ::System::Func_2<::RPG::Client::GridFightEquipItemData*, ::System::Boolean>** StaticGet___9__0_0()
		{
			return (::System::Func_2<::RPG::Client::GridFightEquipItemData*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x23998);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IENBJAFKPKB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IENBJAFKPKB___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _Satisfy_b__0_0(::RPG::Client::GridFightEquipItemData* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::GridFightEquipItemData*))((::PBYTE)hIl2Cpp + IENBJAFKPKB___C__SATISFY_B__0_0_OFFSET))(this, a1);
		}

	};
