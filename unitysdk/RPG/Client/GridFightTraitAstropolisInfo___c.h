#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class GridFightTraitAstropolisTier; }
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }

#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE668150)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO___C_CTOR_OFFSET UNITYSDK_OFFSET(0xE668190)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO___C__GETALLTIERS_B__19_0_OFFSET UNITYSDK_OFFSET(0xE6681A0)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightTraitAstropolisInfo___c_TypeDefinitionIndex = 68419;

	class GridFightTraitAstropolisInfo___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::RPG::Client::GridFightTraitAstropolisTier*>** StaticGet___9__19_0()
		{
			return (::System::Comparison_1<::RPG::Client::GridFightTraitAstropolisTier*>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x21500);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x21508);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO___C_CTOR_OFFSET))(this);
		}

		::System::Int32 _GetAllTiers_b__19_0(::RPG::Client::GridFightTraitAstropolisTier* a1, ::RPG::Client::GridFightTraitAstropolisTier* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::GridFightTraitAstropolisTier*, ::RPG::Client::GridFightTraitAstropolisTier*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO___C__GETALLTIERS_B__19_0_OFFSET))(this, a1, a2);
		}

	};
}
