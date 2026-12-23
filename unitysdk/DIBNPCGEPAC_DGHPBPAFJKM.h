#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"
class DABGOCJPFBI;
class DIBNPCGEPAC;
class OCOAGBCDNBC;

#define DIBNPCGEPAC_DGHPBPAFJKM_AICKNPCEEOK_OFFSET UNITYSDK_OFFSET(0x1FE52E00)
#define DIBNPCGEPAC_DGHPBPAFJKM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE4CC70)
#define DIBNPCGEPAC_DGHPBPAFJKM_DBHFAFJKHPM_OFFSET UNITYSDK_OFFSET(0x1FE52F30)
#define DIBNPCGEPAC_DGHPBPAFJKM_ENTER_OFFSET UNITYSDK_OFFSET(0x1FE524C0)
#define DIBNPCGEPAC_DGHPBPAFJKM_EXIT_OFFSET UNITYSDK_OFFSET(0x1FE52F20)
#define DIBNPCGEPAC_DGHPBPAFJKM_GJAOHLLJMEJ_OFFSET UNITYSDK_OFFSET(0x1FE52B00)
#define DIBNPCGEPAC_DGHPBPAFJKM_KJEKACNGEPG_OFFSET UNITYSDK_OFFSET(0x1FE526E0)
#define DIBNPCGEPAC_DGHPBPAFJKM_TICK_OFFSET UNITYSDK_OFFSET(0x1FE52710)

inline static constexpr unsigned int DIBNPCGEPAC_DGHPBPAFJKM_TypeDefinitionIndex = 45741;

	class DIBNPCGEPAC_DGHPBPAFJKM : public ::System::Object
	{
	public:
		::DABGOCJPFBI* NODDCAJHNGO; // 0x10
		::System::Boolean NJPAKFCFNHH; // 0x18
		::System::Boolean FFAABGGCMEF; // 0x19
		::System::Byte _padding0[0x2];
		::System::UInt32 DKJJOAODKDD; // 0x1C
		::System::DateTime DKMKJPKFJIA; // 0x20
		::System::Void _ctor(::OCOAGBCDNBC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OCOAGBCDNBC*))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_DGHPBPAFJKM_CTOR_OFFSET))(this, a1);
		}

		::System::Void Enter(::DIBNPCGEPAC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DIBNPCGEPAC*))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_DGHPBPAFJKM_ENTER_OFFSET))(this, a1);
		}

		::System::Void Tick(::DIBNPCGEPAC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DIBNPCGEPAC*))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_DGHPBPAFJKM_TICK_OFFSET))(this, a1);
		}

		::System::Void Exit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_DGHPBPAFJKM_EXIT_OFFSET))(this);
		}

		::System::Void DBHFAFJKHPM(::DIBNPCGEPAC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DIBNPCGEPAC*))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_DGHPBPAFJKM_DBHFAFJKHPM_OFFSET))(this, a1);
		}

		::System::Void KJEKACNGEPG(::DIBNPCGEPAC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DIBNPCGEPAC*))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_DGHPBPAFJKM_KJEKACNGEPG_OFFSET))(this, a1);
		}

		::System::Void GJAOHLLJMEJ(::DIBNPCGEPAC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DIBNPCGEPAC*))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_DGHPBPAFJKM_GJAOHLLJMEJ_OFFSET))(this, a1);
		}

		::System::UInt32 AICKNPCEEOK()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_DGHPBPAFJKM_AICKNPCEEOK_OFFSET))(this);
		}

	};
