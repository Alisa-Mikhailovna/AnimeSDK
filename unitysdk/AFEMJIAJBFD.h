#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADOJBOKNGMB.h"
#include "unitysdk/FCFLKPABIOM.h"
class DEBEAKKOHLN;
class LAJCPEFEOPN;
namespace System { class String; }

#define AFEMJIAJBFD_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA2E60)
#define AFEMJIAJBFD_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xDAA2E20)
#define AFEMJIAJBFD_GFIJGKKMMIP_OFFSET UNITYSDK_OFFSET(0xDAA2EA0)
#define AFEMJIAJBFD_HHPNEJMBACH_OFFSET UNITYSDK_OFFSET(0xDAA3050)
#define AFEMJIAJBFD_HPIHBILPDJP_1_OFFSET UNITYSDK_OFFSET(0xDAA33E0)
#define AFEMJIAJBFD_HPIHBILPDJP_OFFSET UNITYSDK_OFFSET(0xDAA2F10)
#define AFEMJIAJBFD_JFIIFBJPHPC_OFFSET UNITYSDK_OFFSET(0xDAA3010)
#define AFEMJIAJBFD_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xDAA2FC0)
#define AFEMJIAJBFD_NMBMEBMCJGE_OFFSET UNITYSDK_OFFSET(0xDAA3160)

inline static constexpr unsigned int AFEMJIAJBFD_TypeDefinitionIndex = 72425;

	class AFEMJIAJBFD : public ::FCFLKPABIOM
	{
	public:
		::LAJCPEFEOPN* IGPNICLDPOM; // 0x20
		::DEBEAKKOHLN* OIDAGBPPNBJ; // 0x28
		::ADOJBOKNGMB EABKOHGCHFP; // 0x30
		::System::Boolean AHIPPHLHGCO; // 0x68
		::System::Byte _padding0[0x3];
		::System::Single CKIDJOPJMBP; // 0x6C
		::System::Void _ctor(::LAJCPEFEOPN* a1, ::ADOJBOKNGMB a2)
		{
			return ((::System::Void(*)(::PVOID, ::LAJCPEFEOPN*, ::ADOJBOKNGMB))((::PBYTE)hIl2Cpp + AFEMJIAJBFD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* get_PrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEMJIAJBFD_GET_PREFABPATH_OFFSET))(this);
		}

		::System::Void GFIJGKKMMIP(::System::Single a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + AFEMJIAJBFD_GFIJGKKMMIP_OFFSET))(this, a1, a2);
		}

		::System::Void MHFNJCLKNMG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEMJIAJBFD_MHFNJCLKNMG_OFFSET))(this);
		}

		::System::Void JFIIFBJPHPC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEMJIAJBFD_JFIIFBJPHPC_OFFSET))(this);
		}

		::System::Void HHPNEJMBACH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEMJIAJBFD_HHPNEJMBACH_OFFSET))(this);
		}

		::System::Void NMBMEBMCJGE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEMJIAJBFD_NMBMEBMCJGE_OFFSET))(this);
		}

		::System::Void HPIHBILPDJP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFEMJIAJBFD_HPIHBILPDJP_OFFSET))(this);
		}

		::System::Void HPIHBILPDJP_1(::System::Single a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + AFEMJIAJBFD_HPIHBILPDJP_1_OFFSET))(this, a1, a2);
		}

	};
