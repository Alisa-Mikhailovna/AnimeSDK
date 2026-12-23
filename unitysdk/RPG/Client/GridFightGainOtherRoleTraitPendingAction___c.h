#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class GridFightRole; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE48C400)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION___C_CTOR_OFFSET UNITYSDK_OFFSET(0xE48C440)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION___C___REFRESHCANDIDATEROLES_B__26_0_OFFSET UNITYSDK_OFFSET(0xE48C4F0)
#define RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION___C___REFRESHCANDIDATEROLES_B__26_1_OFFSET UNITYSDK_OFFSET(0xE48C450)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightGainOtherRoleTraitPendingAction___c_TypeDefinitionIndex = 67896;

	class GridFightGainOtherRoleTraitPendingAction___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::RPG::Client::GridFightRole*, ::System::Boolean>** StaticGet___9__26_1()
		{
			return (::System::Func_2<::RPG::Client::GridFightRole*, ::System::Boolean>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x4D30);
		}

		static ::System::Func_2<::RPG::Client::GridFightRole*, ::System::UInt32>** StaticGet___9__26_0()
		{
			return (::System::Func_2<::RPG::Client::GridFightRole*, ::System::UInt32>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x4D38);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x4D40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __RefreshCandidateRoles_b__26_1(::RPG::Client::GridFightRole* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::GridFightRole*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION___C___REFRESHCANDIDATEROLES_B__26_1_OFFSET))(this, a1);
		}

		::System::UInt32 __RefreshCandidateRoles_b__26_0(::RPG::Client::GridFightRole* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::RPG::Client::GridFightRole*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTGAINOTHERROLETRAITPENDINGACTION___C___REFRESHCANDIDATEROLES_B__26_0_OFFSET))(this, a1);
		}

	};
}
