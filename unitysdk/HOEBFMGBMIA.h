#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GHMGGIHEHJE;
class JIJBCGDANLJ;
class KPDKCEAFBHI;
namespace System { class String; }

#define HOEBFMGBMIA_ACFFLBFJEBH_OFFSET UNITYSDK_OFFSET(0x17894AE0)
#define HOEBFMGBMIA_CTOR_OFFSET UNITYSDK_OFFSET(0x17893B60)
#define HOEBFMGBMIA_EPJDKAHOLLJ_OFFSET UNITYSDK_OFFSET(0x17894A00)
#define HOEBFMGBMIA_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17893BB0)
#define HOEBFMGBMIA_IPFDCNMJAJG_OFFSET UNITYSDK_OFFSET(0x17894D80)
#define HOEBFMGBMIA_KOPLNANGIHD_OFFSET UNITYSDK_OFFSET(0x178945B0)
#define HOEBFMGBMIA_NCHBBLFEFNL_OFFSET UNITYSDK_OFFSET(0x17894E60)
#define HOEBFMGBMIA_NELEKBECPMB_OFFSET UNITYSDK_OFFSET(0x17894CA0)
#define HOEBFMGBMIA_NGEIEBPEDGN_OFFSET UNITYSDK_OFFSET(0x17894F30)
#define HOEBFMGBMIA_NJLBBLOJEMO_OFFSET UNITYSDK_OFFSET(0x17894BC0)
#define HOEBFMGBMIA_PACMALCADFN_OFFSET UNITYSDK_OFFSET(0x17894690)
#define HOEBFMGBMIA_POPNLNOJCJL_OFFSET UNITYSDK_OFFSET(0x17894920)
#define HOEBFMGBMIA_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x17893B70)

inline static constexpr unsigned int HOEBFMGBMIA_TypeDefinitionIndex = 79509;

	class HOEBFMGBMIA : public ::System::Object
	{
	public:
		::KPDKCEAFBHI* PDENFEFCAGN; // 0x10
		::JIJBCGDANLJ* EEFMDEHLLFI; // 0x18
		::System::Void _ctor(::JIJBCGDANLJ* a1, ::KPDKCEAFBHI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*))((::PBYTE)hIl2Cpp + HOEBFMGBMIA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void TearDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEBFMGBMIA_TEARDOWN_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEBFMGBMIA_EXECUTE_OFFSET))(this);
		}

		::System::Void KOPLNANGIHD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEBFMGBMIA_KOPLNANGIHD_OFFSET))(this);
		}

		::System::Void PACMALCADFN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEBFMGBMIA_PACMALCADFN_OFFSET))(this);
		}

		::System::Void POPNLNOJCJL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEBFMGBMIA_POPNLNOJCJL_OFFSET))(this);
		}

		::System::Void EPJDKAHOLLJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEBFMGBMIA_EPJDKAHOLLJ_OFFSET))(this);
		}

		::System::Void ACFFLBFJEBH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEBFMGBMIA_ACFFLBFJEBH_OFFSET))(this);
		}

		::System::Void NJLBBLOJEMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEBFMGBMIA_NJLBBLOJEMO_OFFSET))(this);
		}

		::System::Void NELEKBECPMB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEBFMGBMIA_NELEKBECPMB_OFFSET))(this);
		}

		::System::Void IPFDCNMJAJG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEBFMGBMIA_IPFDCNMJAJG_OFFSET))(this);
		}

		::System::Boolean NCHBBLFEFNL(::GHMGGIHEHJE* a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::GHMGGIHEHJE*, ::System::String*))((::PBYTE)hIl2Cpp + HOEBFMGBMIA_NCHBBLFEFNL_OFFSET))(this, a1, a2);
		}

		static ::System::String* NGEIEBPEDGN(::GHMGGIHEHJE* a1)
		{
			return ((::System::String*(*)(::GHMGGIHEHJE*))((::PBYTE)hIl2Cpp + HOEBFMGBMIA_NGEIEBPEDGN_OFFSET))(a1);
		}

	};
