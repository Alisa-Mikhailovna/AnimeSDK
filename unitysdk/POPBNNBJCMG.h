#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class HPHLKKGIDNH;
class MFFOAHKGEGD;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace RPG::AvatarSystem { class IAvatar; }

#define POPBNNBJCMG_CTOR_OFFSET UNITYSDK_OFFSET(0xD4D7560)
#define POPBNNBJCMG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4D76E0)
#define POPBNNBJCMG_EPBCFIHCPPB_OFFSET UNITYSDK_OFFSET(0xD4D7680)
#define POPBNNBJCMG_GET_CLICK_OFFSET UNITYSDK_OFFSET(0xD4D7530)
#define POPBNNBJCMG_GET_OCCUPIEDWRAPPER_OFFSET UNITYSDK_OFFSET(0xD4D7550)
#define POPBNNBJCMG_GET_OCCUPIED_OFFSET UNITYSDK_OFFSET(0xD4D7540)
#define POPBNNBJCMG_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xD4D7610)
#define POPBNNBJCMG___CTOR_B__10_0_OFFSET UNITYSDK_OFFSET(0xD4D7740)

inline static constexpr unsigned int POPBNNBJCMG_TypeDefinitionIndex = 86873;

	class POPBNNBJCMG : public ::System::Object
	{
	public:
		::HPHLKKGIDNH* _OccupiedWrapper_k__BackingField; // 0x10
		::R3::Observable_1<::HPHLKKGIDNH*>* _Occupied_k__BackingField; // 0x18
		::R3::Observer_1<::R3::Unit>* _Click_k__BackingField; // 0x20
		::MFFOAHKGEGD* JKPDKIPDINE; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Void _ctor(::R3::Observable_1<::RPG::AvatarSystem::IAvatar*>* a1, ::R3::Observer_1<::R3::Unit>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::AvatarSystem::IAvatar*>*, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + POPBNNBJCMG_CTOR_OFFSET))(this, a1, a2);
		}

		::R3::Observer_1<::R3::Unit>* get_Click()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POPBNNBJCMG_GET_CLICK_OFFSET))(this);
		}

		::R3::Observable_1<::HPHLKKGIDNH*>* get_Occupied()
		{
			return ((::R3::Observable_1<::HPHLKKGIDNH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POPBNNBJCMG_GET_OCCUPIED_OFFSET))(this);
		}

		::HPHLKKGIDNH* get_OccupiedWrapper()
		{
			return ((::HPHLKKGIDNH*(*)(::PVOID))((::PBYTE)hIl2Cpp + POPBNNBJCMG_GET_OCCUPIEDWRAPPER_OFFSET))(this);
		}

		::System::Void KOHOGMCJHBH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POPBNNBJCMG_KOHOGMCJHBH_OFFSET))(this);
		}

		::System::Void EPBCFIHCPPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POPBNNBJCMG_EPBCFIHCPPB_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POPBNNBJCMG_DISPOSE_OFFSET))(this);
		}

		::HPHLKKGIDNH* __ctor_b__10_0(::RPG::AvatarSystem::IAvatar* a1)
		{
			return ((::HPHLKKGIDNH*(*)(::PVOID, ::RPG::AvatarSystem::IAvatar*))((::PBYTE)hIl2Cpp + POPBNNBJCMG___CTOR_B__10_0_OFFSET))(this, a1);
		}

	};
