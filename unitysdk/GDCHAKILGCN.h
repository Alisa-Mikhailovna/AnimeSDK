#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEAMAMLDKFC.h"
#include "unitysdk/RPG/Client/LittleGame/Move/MoveState.h"
#include "unitysdk/HGBCMFANCOE.h"
class HFCPGANBGMI;

#define GDCHAKILGCN_BOLFKCDMPAI_OFFSET UNITYSDK_OFFSET(0x174146C0)
#define GDCHAKILGCN_CTOR_OFFSET UNITYSDK_OFFSET(0x17414890)
#define GDCHAKILGCN_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x174144A0)
#define GDCHAKILGCN_HMBCEEEMCFH_OFFSET UNITYSDK_OFFSET(0x174147A0)
#define GDCHAKILGCN_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0x17414140)
#define GDCHAKILGCN_ILGFPFOPJGD_OFFSET UNITYSDK_OFFSET(0x17414230)
#define GDCHAKILGCN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x174140C0)
#define GDCHAKILGCN_NIOOHGFAKIL_OFFSET UNITYSDK_OFFSET(0x17414840)
#define GDCHAKILGCN_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x174145F0)
#define GDCHAKILGCN_OMMDCKHBDIM_OFFSET UNITYSDK_OFFSET(0x174142A0)
#define GDCHAKILGCN_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x17414360)

inline static constexpr unsigned int GDCHAKILGCN_TypeDefinitionIndex = 80555;

	class GDCHAKILGCN : public ::OEAMAMLDKFC
	{
	public:
		::System::Single MHNPCCJDNBO; // 0xD8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDCHAKILGCN_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HFCPGANBGMI*))((::PBYTE)hIl2Cpp + GDCHAKILGCN_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void ICNEKGBHIHP(::HGBCMFANCOE a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE, ::System::Single))((::PBYTE)hIl2Cpp + GDCHAKILGCN_ICNEKGBHIHP_OFFSET))(this, a1, a2);
		}

		::System::Void PAGKOAEOLKA(::HGBCMFANCOE a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE, ::System::Single))((::PBYTE)hIl2Cpp + GDCHAKILGCN_PAGKOAEOLKA_OFFSET))(this, a1, a2);
		}

		::System::Void FFKBFPKEPEN(::HGBCMFANCOE a1, ::RPG::Client::LittleGame::Move::MoveState a2)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE, ::RPG::Client::LittleGame::Move::MoveState))((::PBYTE)hIl2Cpp + GDCHAKILGCN_FFKBFPKEPEN_OFFSET))(this, a1, a2);
		}

		::System::Void NMPLHCJKEOI(::HGBCMFANCOE a1, ::RPG::Client::LittleGame::Move::MoveState a2)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE, ::RPG::Client::LittleGame::Move::MoveState))((::PBYTE)hIl2Cpp + GDCHAKILGCN_NMPLHCJKEOI_OFFSET))(this, a1, a2);
		}

		::System::Boolean BOLFKCDMPAI(::HGBCMFANCOE a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::HGBCMFANCOE, ::System::Boolean))((::PBYTE)hIl2Cpp + GDCHAKILGCN_BOLFKCDMPAI_OFFSET))(this, a1, a2);
		}

		::System::Void ILGFPFOPJGD(::HGBCMFANCOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + GDCHAKILGCN_ILGFPFOPJGD_OFFSET))(this, a1);
		}

		::System::Void OMMDCKHBDIM(::HGBCMFANCOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + GDCHAKILGCN_OMMDCKHBDIM_OFFSET))(this, a1);
		}

		::System::Void HMBCEEEMCFH(::HGBCMFANCOE a1)
		{
			return ((::System::Void(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + GDCHAKILGCN_HMBCEEEMCFH_OFFSET))(this, a1);
		}

		::System::Boolean NIOOHGFAKIL(::HGBCMFANCOE a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HGBCMFANCOE))((::PBYTE)hIl2Cpp + GDCHAKILGCN_NIOOHGFAKIL_OFFSET))(this, a1);
		}

	};
