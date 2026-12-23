#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkCallbackType.h"
#include "unitysdk/System/Object.h"
class AkCallbackInfo;
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define BLMGKNOOOJD_NCBNBNMIAAL_CBIBKBILMAA_OFFSET UNITYSDK_OFFSET(0xCAE7840)
#define BLMGKNOOOJD_NCBNBNMIAAL_CTOR_OFFSET UNITYSDK_OFFSET(0xCAE69A0)
#define BLMGKNOOOJD_NCBNBNMIAAL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCAE6470)
#define BLMGKNOOOJD_NCBNBNMIAAL_EGNNJAGKMIH_OFFSET UNITYSDK_OFFSET(0xCAE7750)
#define BLMGKNOOOJD_NCBNBNMIAAL_EOHMFMGKAKI_OFFSET UNITYSDK_OFFSET(0xCAE71C0)
#define BLMGKNOOOJD_NCBNBNMIAAL_FFDHICFFNPJ_OFFSET UNITYSDK_OFFSET(0xCAE7100)
#define BLMGKNOOOJD_NCBNBNMIAAL_MIIJKHPLOAF_OFFSET UNITYSDK_OFFSET(0xCAE77F0)

inline static constexpr unsigned int BLMGKNOOOJD_NCBNBNMIAAL_TypeDefinitionIndex = 55668;

	class BLMGKNOOOJD_NCBNBNMIAAL : public ::System::Object
	{
	public:
		::System::String* FGMKCOANOOK; // 0x10
		::System::Func_1<::System::Single>* BIDKAGLCDPP; // 0x18
		::System::UInt32 KPBMOBEFBCC; // 0x20
		::System::Single DDPJNLAFNAN; // 0x24
		::System::Void _ctor(::System::String* a1, ::System::Func_1<::System::Single>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Func_1<::System::Single>*))((::PBYTE)hIl2Cpp + BLMGKNOOOJD_NCBNBNMIAAL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLMGKNOOOJD_NCBNBNMIAAL_DISPOSE_OFFSET))(this);
		}

		::System::Void EOHMFMGKAKI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLMGKNOOOJD_NCBNBNMIAAL_EOHMFMGKAKI_OFFSET))(this);
		}

		::System::Void EGNNJAGKMIH(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*))((::PBYTE)hIl2Cpp + BLMGKNOOOJD_NCBNBNMIAAL_EGNNJAGKMIH_OFFSET))(this, a1, a2, a3);
		}

		::System::Void CBIBKBILMAA(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BLMGKNOOOJD_NCBNBNMIAAL_CBIBKBILMAA_OFFSET))(this, a1);
		}

		::System::Void FFDHICFFNPJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLMGKNOOOJD_NCBNBNMIAAL_FFDHICFFNPJ_OFFSET))(this);
		}

		::System::Void MIIJKHPLOAF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLMGKNOOOJD_NCBNBNMIAAL_MIIJKHPLOAF_OFFSET))(this);
		}

	};
