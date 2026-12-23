#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class SwordTrainingPowerRankData; }
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF61ABB0)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO___C_CTOR_OFFSET UNITYSDK_OFFSET(0xF61ABF0)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO___C__FETCHSORTEDSAMEGROUPPOWERRANK_B__10_1_OFFSET UNITYSDK_OFFSET(0xF61AC00)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO___C__FETCHSORTEDSAMEGROUPPOWERRANK_B__10_2_OFFSET UNITYSDK_OFFSET(0xF61AC50)
#define RPG_CLIENT_SWORDTRAININGPOWERRANKINFO___C___INITALLPOWERRANK_B__11_0_OFFSET UNITYSDK_OFFSET(0xF61ACF0)

namespace RPG::Client
{
	inline static constexpr unsigned int SwordTrainingPowerRankInfo___c_TypeDefinitionIndex = 64555;

	class SwordTrainingPowerRankInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x1D9E0);
		}

		static ::System::Comparison_1<::RPG::Client::SwordTrainingPowerRankData*>** StaticGet___9__10_1()
		{
			return (::System::Comparison_1<::RPG::Client::SwordTrainingPowerRankData*>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x1D9E8);
		}

		static ::System::Comparison_1<::System::Collections::Generic::List_1<::RPG::Client::SwordTrainingPowerRankData*>*>** StaticGet___9__10_2()
		{
			return (::System::Comparison_1<::System::Collections::Generic::List_1<::RPG::Client::SwordTrainingPowerRankData*>*>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x1D9F0);
		}

		static ::System::Comparison_1<::RPG::Client::SwordTrainingPowerRankData*>** StaticGet___9__11_0()
		{
			return (::System::Comparison_1<::RPG::Client::SwordTrainingPowerRankData*>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x1D9F8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO___C_CTOR_OFFSET))(this);
		}

		::System::Int32 _FetchSortedSameGroupPowerRank_b__10_1(::RPG::Client::SwordTrainingPowerRankData* a1, ::RPG::Client::SwordTrainingPowerRankData* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::SwordTrainingPowerRankData*, ::RPG::Client::SwordTrainingPowerRankData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO___C__FETCHSORTEDSAMEGROUPPOWERRANK_B__10_1_OFFSET))(this, a1, a2);
		}

		::System::Int32 _FetchSortedSameGroupPowerRank_b__10_2(::System::Collections::Generic::List_1<::RPG::Client::SwordTrainingPowerRankData*>* a1, ::System::Collections::Generic::List_1<::RPG::Client::SwordTrainingPowerRankData*>* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::Client::SwordTrainingPowerRankData*>*, ::System::Collections::Generic::List_1<::RPG::Client::SwordTrainingPowerRankData*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO___C__FETCHSORTEDSAMEGROUPPOWERRANK_B__10_2_OFFSET))(this, a1, a2);
		}

		::System::Int32 __InitAllPowerRank_b__11_0(::RPG::Client::SwordTrainingPowerRankData* a1, ::RPG::Client::SwordTrainingPowerRankData* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::SwordTrainingPowerRankData*, ::RPG::Client::SwordTrainingPowerRankData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SWORDTRAININGPOWERRANKINFO___C___INITALLPOWERRANK_B__11_0_OFFSET))(this, a1, a2);
		}

	};
}
