#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKDBMPKMNIO.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingEvent.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingStatus.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class ENGCILFEIDN;
namespace RPG::Client::LittleGame::BangbooVsChenling { template <typename T> class BangbooVsChenlingSignal_1; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MHIFPKEHBKL_ANKLIBAJMIA_OFFSET UNITYSDK_OFFSET(0xC978090)
#define MHIFPKEHBKL_BHMBEBGMFFM_OFFSET UNITYSDK_OFFSET(0xC9776A0)
#define MHIFPKEHBKL_CIEDMFPEKEJ_OFFSET UNITYSDK_OFFSET(0xC977D60)
#define MHIFPKEHBKL_CTOR_OFFSET UNITYSDK_OFFSET(0xC9770B0)
#define MHIFPKEHBKL_EADCOKCDNGH_OFFSET UNITYSDK_OFFSET(0xC977BE0)
#define MHIFPKEHBKL_GDLHKBEMBBE_OFFSET UNITYSDK_OFFSET(0xC978570)
#define MHIFPKEHBKL_HDHKMOEDFJC_OFFSET UNITYSDK_OFFSET(0xC977040)
#define MHIFPKEHBKL_HIHCCCDFADJ_OFFSET UNITYSDK_OFFSET(0xC977EB0)
#define MHIFPKEHBKL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC977FE0)
#define MHIFPKEHBKL_KOEEKMMEOAM_OFFSET UNITYSDK_OFFSET(0xC9777F0)
#define MHIFPKEHBKL_LGPIJEAHGLF_OFFSET UNITYSDK_OFFSET(0xC977F20)
#define MHIFPKEHBKL_MHIHEEEIKMJ_OFFSET UNITYSDK_OFFSET(0xC977E60)
#define MHIFPKEHBKL_NKGAJOLMDDO_OFFSET UNITYSDK_OFFSET(0xC9772D0)
#define MHIFPKEHBKL_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC978740)

inline static constexpr unsigned int MHIFPKEHBKL_TypeDefinitionIndex = 82785;

	class MHIFPKEHBKL : public ::System::Object
	{
	public:
		::ENGCILFEIDN* KDKAGOHPOOC; // 0x10
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::BangbooVsChenlingStatus, ::RPG::GameCore::FixPoint>* MCMLJCLENEO; // 0x18
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingSignal_1<::JKDBMPKMNIO>* AAEDJDAIACP; // 0x20
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::BangbooVsChenlingStatus, ::System::UInt64>* ACJJBDPINGH; // 0x28
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::BangbooVsChenlingStatus, ::RPG::GameCore::FixPoint>* HNHKMGCAEJN; // 0x30
		::System::Void _ctor(::ENGCILFEIDN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ENGCILFEIDN*))((::PBYTE)hIl2Cpp + MHIFPKEHBKL_CTOR_OFFSET))(this, a1);
		}

		::System::IDisposable* HDHKMOEDFJC(::System::Object* a1, ::System::Action_1<::JKDBMPKMNIO>* a2)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::System::Object*, ::System::Action_1<::JKDBMPKMNIO>*))((::PBYTE)hIl2Cpp + MHIFPKEHBKL_HDHKMOEDFJC_OFFSET))(this, a1, a2);
		}

		::System::Void NKGAJOLMDDO(::RPG::GameCore::BangbooVsChenlingStatus a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingStatus, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + MHIFPKEHBKL_NKGAJOLMDDO_OFFSET))(this, a1, a2);
		}

		::System::Boolean EADCOKCDNGH(::RPG::GameCore::BangbooVsChenlingStatus a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingStatus))((::PBYTE)hIl2Cpp + MHIFPKEHBKL_EADCOKCDNGH_OFFSET))(this, a1);
		}

		::System::Void CIEDMFPEKEJ(::RPG::GameCore::BangbooVsChenlingStatus a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingStatus))((::PBYTE)hIl2Cpp + MHIFPKEHBKL_CIEDMFPEKEJ_OFFSET))(this, a1);
		}

		static ::System::Boolean MHIHEEEIKMJ(::RPG::GameCore::BangbooVsChenlingStatus a1)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::BangbooVsChenlingStatus))((::PBYTE)hIl2Cpp + MHIFPKEHBKL_MHIHEEEIKMJ_OFFSET))(a1);
		}

		::System::Boolean HIHCCCDFADJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIFPKEHBKL_HIHCCCDFADJ_OFFSET))(this);
		}

		::System::Boolean LGPIJEAHGLF(::RPG::GameCore::BangbooVsChenlingEvent a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEvent))((::PBYTE)hIl2Cpp + MHIFPKEHBKL_LGPIJEAHGLF_OFFSET))(this, a1);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MHIFPKEHBKL_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void ANKLIBAJMIA(::RPG::GameCore::BangbooVsChenlingStatus a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingStatus, ::System::Single))((::PBYTE)hIl2Cpp + MHIFPKEHBKL_ANKLIBAJMIA_OFFSET))(this, a1, a2);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIFPKEHBKL_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void KOEEKMMEOAM(::RPG::GameCore::BangbooVsChenlingStatus a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingStatus, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + MHIFPKEHBKL_KOEEKMMEOAM_OFFSET))(this, a1, a2);
		}

		::System::Void BHMBEBGMFFM(::RPG::GameCore::BangbooVsChenlingStatus a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingStatus, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + MHIFPKEHBKL_BHMBEBGMFFM_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::FixPoint GDLHKBEMBBE(::RPG::GameCore::BangbooVsChenlingStatus a1)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingStatus))((::PBYTE)hIl2Cpp + MHIFPKEHBKL_GDLHKBEMBBE_OFFSET))(this, a1);
		}

	};
