#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEHEPKNJPOA_MKNFEKKEPPD.h"
class ABDOMMLHNBC;
class CFALFIPEHJH;
namespace RPG::Client::ParkourGame { class ParkourSkillConfig_SuperStar; }

#define MEHEPKNJPOA_KDHHBIDLJAN_CCTOR_OFFSET UNITYSDK_OFFSET(0xC903EC0)
#define MEHEPKNJPOA_KDHHBIDLJAN_CTOR_OFFSET UNITYSDK_OFFSET(0xC902B10)
#define MEHEPKNJPOA_KDHHBIDLJAN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9036B0)
#define MEHEPKNJPOA_KDHHBIDLJAN_FFADPIDAGLJ_OFFSET UNITYSDK_OFFSET(0xC903C40)
#define MEHEPKNJPOA_KDHHBIDLJAN_GET_MAXDURATION_OFFSET UNITYSDK_OFFSET(0xC903EB0)
#define MEHEPKNJPOA_KDHHBIDLJAN_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC9039E0)
#define MEHEPKNJPOA_KDHHBIDLJAN_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC902E00)

inline static constexpr unsigned int MEHEPKNJPOA_KDHHBIDLJAN_TypeDefinitionIndex = 77568;

	class MEHEPKNJPOA_KDHHBIDLJAN : public ::MEHEPKNJPOA_MKNFEKKEPPD
	{
	public:
		::RPG::Client::ParkourGame::ParkourSkillConfig_SuperStar* EABKOHGCHFP; // 0x28
		::System::Single _MaxDuration_k__BackingField; // 0x30
		static ::System::Int32* StaticGet_INCFEIDEIBO()
		{
			return (::System::Int32*)UnitySDK::FromName("", "KDHHBIDLJAN")->GetStaticField(0x16420);
		}

		static ::System::Int32* StaticGet_MDONPCCPPII()
		{
			return (::System::Int32*)UnitySDK::FromName("", "KDHHBIDLJAN")->GetStaticField(0x16424);
		}

		::System::Void _ctor(::RPG::Client::ParkourGame::ParkourSkillConfig_SuperStar* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ParkourGame::ParkourSkillConfig_SuperStar*))((::PBYTE)hIl2Cpp + MEHEPKNJPOA_KDHHBIDLJAN_CTOR_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEHEPKNJPOA_KDHHBIDLJAN_CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHEPKNJPOA_KDHHBIDLJAN_DISPOSE_OFFSET))(this);
		}

		::System::Void NPAFMEBNFOB(::CFALFIPEHJH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CFALFIPEHJH*))((::PBYTE)hIl2Cpp + MEHEPKNJPOA_KDHHBIDLJAN_NPAFMEBNFOB_OFFSET))(this, a1);
		}

		::System::Void LJOLGCNKIEH(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MEHEPKNJPOA_KDHHBIDLJAN_LJOLGCNKIEH_OFFSET))(this, a1);
		}

		::System::Void FFADPIDAGLJ(::ABDOMMLHNBC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ABDOMMLHNBC*))((::PBYTE)hIl2Cpp + MEHEPKNJPOA_KDHHBIDLJAN_FFADPIDAGLJ_OFFSET))(this, a1);
		}

		::System::Single get_MaxDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHEPKNJPOA_KDHHBIDLJAN_GET_MAXDURATION_OFFSET))(this);
		}

	};
