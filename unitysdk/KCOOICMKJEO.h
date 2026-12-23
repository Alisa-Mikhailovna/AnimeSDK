#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDBHHBCMEFL.h"
class DJBDPNHFCMC;
class KDJNAAOFMMJ;
namespace RPG::GameCore { class TaskContext; }

#define KCOOICMKJEO_CTOR_OFFSET UNITYSDK_OFFSET(0xC2B5D60)
#define KCOOICMKJEO_GBAJHPHDFCC_OFFSET UNITYSDK_OFFSET(0xC2B69C0)
#define KCOOICMKJEO_LNMOCNDILJN_OFFSET UNITYSDK_OFFSET(0xC2B6A20)
#define KCOOICMKJEO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2B68C0)
#define KCOOICMKJEO_TICK_OFFSET UNITYSDK_OFFSET(0xC2B5E10)

inline static constexpr unsigned int KCOOICMKJEO_TypeDefinitionIndex = 55636;

	class KCOOICMKJEO : public ::GDBHHBCMEFL
	{
	public:
		::KDJNAAOFMMJ* MGLGONPDIFK; // 0x28
		::DJBDPNHFCMC* IGHAHBNLIJA; // 0x30
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DJBDPNHFCMC* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::DJBDPNHFCMC*))((::PBYTE)hIl2Cpp + KCOOICMKJEO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KCOOICMKJEO_TICK_OFFSET))(this, a1);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOOICMKJEO_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void GBAJHPHDFCC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOOICMKJEO_GBAJHPHDFCC_OFFSET))(this);
		}

		::System::Void LNMOCNDILJN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOOICMKJEO_LNMOCNDILJN_OFFSET))(this);
		}

	};
