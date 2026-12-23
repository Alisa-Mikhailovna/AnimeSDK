#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDOFMKMAKBE.h"
#include "unitysdk/OKLPCAANEEC.h"
class BEHIEMGNFOH;

#define BEHIEMGNFOH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBEF7560)
#define BEHIEMGNFOH_CTOR_OFFSET UNITYSDK_OFFSET(0xBEF76C0)
#define BEHIEMGNFOH_GET_BATTLESTARCOUNT_OFFSET UNITYSDK_OFFSET(0xBEF7700)
#define BEHIEMGNFOH_GET_ENEMYBATTLERECORD_OFFSET UNITYSDK_OFFSET(0xBEF76E0)
#define BEHIEMGNFOH_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xBEF7710)
#define BEHIEMGNFOH_KNGFCFEKBOL_OFFSET UNITYSDK_OFFSET(0xBEF7720)

inline static constexpr unsigned int BEHIEMGNFOH_TypeDefinitionIndex = 86029;

	class BEHIEMGNFOH : public ::OKLPCAANEEC
	{
	public:
		::LDOFMKMAKBE _EnemyBattleRecord_k__BackingField; // 0x10
		::System::Int32 _BattleStarCount_k__BackingField; // 0x1C
		::System::Boolean _IsWin_k__BackingField; // 0x20
		::System::Void _ctor(::LDOFMKMAKBE a1, ::System::Boolean a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::LDOFMKMAKBE, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + BEHIEMGNFOH_CTOR_OFFSET))(this, a1, a2, a3);
		}

		static ::BEHIEMGNFOH* BPLPBPMEODA(::LDOFMKMAKBE a1, ::System::Boolean a2)
		{
			return ((::BEHIEMGNFOH*(*)(::LDOFMKMAKBE, ::System::Boolean))((::PBYTE)hIl2Cpp + BEHIEMGNFOH_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		::LDOFMKMAKBE get_EnemyBattleRecord()
		{
			return ((::LDOFMKMAKBE(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHIEMGNFOH_GET_ENEMYBATTLERECORD_OFFSET))(this);
		}

		::System::Int32 get_BattleStarCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHIEMGNFOH_GET_BATTLESTARCOUNT_OFFSET))(this);
		}

		::System::Boolean get_IsWin()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHIEMGNFOH_GET_ISWIN_OFFSET))(this);
		}

		::System::Boolean KNGFCFEKBOL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHIEMGNFOH_KNGFCFEKBOL_OFFSET))(this);
		}

	};
