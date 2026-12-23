#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooCardBuffKind.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingCardBuffKind.h"
#include "unitysdk/System/Object.h"
class IEIHLLHLGCK;
class MIAELNEJDNJ;
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define BKOEHBNCLCO_CTOR_OFFSET UNITYSDK_OFFSET(0xCACD940)
#define BKOEHBNCLCO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCACE350)
#define BKOEHBNCLCO_FJBPMOJKDKO_OFFSET UNITYSDK_OFFSET(0xCACE300)
#define BKOEHBNCLCO_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xCACD8A0)
#define BKOEHBNCLCO_GET_BUFFKIND_OFFSET UNITYSDK_OFFSET(0xCACD930)
#define BKOEHBNCLCO_GET_COOLDOWNREMAINING_OFFSET UNITYSDK_OFFSET(0xCACD910)
#define BKOEHBNCLCO_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xCACD900)
#define BKOEHBNCLCO_GET_ISPOWERINSUFFICIENT_OFFSET UNITYSDK_OFFSET(0xCACD920)
#define BKOEHBNCLCO_GET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xCACD8F0)
#define BKOEHBNCLCO_NKFHMCMBHAK_OFFSET UNITYSDK_OFFSET(0xCACD8B0)
#define BKOEHBNCLCO_OEBILDMLHJB_OFFSET UNITYSDK_OFFSET(0xCACE280)
#define BKOEHBNCLCO_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCACDAE0)

inline static constexpr unsigned int BKOEHBNCLCO_TypeDefinitionIndex = 87838;

	class BKOEHBNCLCO : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* _IsPowerInsufficient_k__BackingField; // 0x10
		::MIAELNEJDNJ* FGPMFOLDMMI; // 0x18
		::R3::ReactiveProperty_1<::System::UInt32>* _PowerCost_k__BackingField; // 0x20
		::R3::ReactiveProperty_1<::System::Single>* _CoolDownRemaining_k__BackingField; // 0x28
		::R3::ReactiveProperty_1<::RPG::Client::ActivityBangboo::BangbooCardBuffKind>* _BuffKind_k__BackingField; // 0x30
		::R3::ReactiveProperty_1<::System::Single>* _CoolDown_k__BackingField; // 0x38
		::System::Boolean GFAMGLFOMGI; // 0x40
		::System::Byte _padding0[0x3];
		::System::UInt32 _BangbooID_k__BackingField; // 0x44
		::System::Void _ctor(::MIAELNEJDNJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MIAELNEJDNJ*))((::PBYTE)hIl2Cpp + BKOEHBNCLCO_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_BangbooID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOEHBNCLCO_GET_BANGBOOID_OFFSET))(this);
		}

		::MIAELNEJDNJ* NKFHMCMBHAK()
		{
			return ((::MIAELNEJDNJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOEHBNCLCO_NKFHMCMBHAK_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_PowerCost()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOEHBNCLCO_GET_POWERCOST_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Single>* get_CoolDown()
		{
			return ((::R3::ReactiveProperty_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOEHBNCLCO_GET_COOLDOWN_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Single>* get_CoolDownRemaining()
		{
			return ((::R3::ReactiveProperty_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOEHBNCLCO_GET_COOLDOWNREMAINING_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsPowerInsufficient()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOEHBNCLCO_GET_ISPOWERINSUFFICIENT_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::RPG::Client::ActivityBangboo::BangbooCardBuffKind>* get_BuffKind()
		{
			return ((::R3::ReactiveProperty_1<::RPG::Client::ActivityBangboo::BangbooCardBuffKind>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOEHBNCLCO_GET_BUFFKIND_OFFSET))(this);
		}

		::System::Void PAGKOAEOLKA(::IEIHLLHLGCK* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::IEIHLLHLGCK*, ::System::UInt32))((::PBYTE)hIl2Cpp + BKOEHBNCLCO_PAGKOAEOLKA_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOEHBNCLCO_DISPOSE_OFFSET))(this);
		}

		static ::System::Single OEBILDMLHJB(::System::Single a1)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + BKOEHBNCLCO_OEBILDMLHJB_OFFSET))(a1);
		}

		static ::RPG::Client::ActivityBangboo::BangbooCardBuffKind FJBPMOJKDKO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardBuffKind a1)
		{
			return ((::RPG::Client::ActivityBangboo::BangbooCardBuffKind(*)(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardBuffKind))((::PBYTE)hIl2Cpp + BKOEHBNCLCO_FJBPMOJKDKO_OFFSET))(a1);
		}

	};
