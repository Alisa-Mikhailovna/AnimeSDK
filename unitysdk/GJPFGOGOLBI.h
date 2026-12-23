#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/RtModifierBehaviorLifeBinding.h"
#include "unitysdk/System/Object.h"
class BGMKDGACBNI;
class MNBNFBAMKKI;

#define GJPFGOGOLBI_CHINLBJOLJE_OFFSET UNITYSDK_OFFSET(0x1751E600)
#define GJPFGOGOLBI_CLEAR_OFFSET UNITYSDK_OFFSET(0x1751E7B0)
#define GJPFGOGOLBI_CTOR_OFFSET UNITYSDK_OFFSET(0x1751E960)
#define GJPFGOGOLBI_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x1751E7F0)
#define GJPFGOGOLBI_DOPDFMCCNCO_OFFSET UNITYSDK_OFFSET(0x1751E880)
#define GJPFGOGOLBI_EFKLLLLPAJH_OFFSET UNITYSDK_OFFSET(0x1751E870)
#define GJPFGOGOLBI_JIKPFKJFKIC_OFFSET UNITYSDK_OFFSET(0x1751E6C0)
#define GJPFGOGOLBI_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0x1751E830)
#define GJPFGOGOLBI_PKHHFCJDKHD_OFFSET UNITYSDK_OFFSET(0x1751E890)

inline static constexpr unsigned int GJPFGOGOLBI_TypeDefinitionIndex = 56072;

	class GJPFGOGOLBI : public ::System::Object
	{
	public:
		::MNBNFBAMKKI* PAGEHGAAAFL; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPFGOGOLBI_CTOR_OFFSET))(this);
		}

		::System::Void CHINLBJOLJE(::MNBNFBAMKKI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MNBNFBAMKKI*))((::PBYTE)hIl2Cpp + GJPFGOGOLBI_CHINLBJOLJE_OFFSET))(this, a1);
		}

		::System::Void JIKPFKJFKIC(::MNBNFBAMKKI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MNBNFBAMKKI*))((::PBYTE)hIl2Cpp + GJPFGOGOLBI_JIKPFKJFKIC_OFFSET))(this, a1);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPFGOGOLBI_CLEAR_OFFSET))(this);
		}

		::System::Void DAMDMJJKLON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPFGOGOLBI_DAMDMJJKLON_OFFSET))(this);
		}

		::System::Void NLBNJGKAMII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPFGOGOLBI_NLBNJGKAMII_OFFSET))(this);
		}

		::RPG::GameCore::RtModifierBehaviorLifeBinding EFKLLLLPAJH()
		{
			return ((::RPG::GameCore::RtModifierBehaviorLifeBinding(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPFGOGOLBI_EFKLLLLPAJH_OFFSET))(this);
		}

		::MNBNFBAMKKI* DOPDFMCCNCO()
		{
			return ((::MNBNFBAMKKI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPFGOGOLBI_DOPDFMCCNCO_OFFSET))(this);
		}

		::BGMKDGACBNI* PKHHFCJDKHD()
		{
			return ((::BGMKDGACBNI*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPFGOGOLBI_PKHHFCJDKHD_OFFSET))(this);
		}

	};
