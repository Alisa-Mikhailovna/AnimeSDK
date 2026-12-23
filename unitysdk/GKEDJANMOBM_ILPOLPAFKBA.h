#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkCallbackType.h"
#include "unitysdk/System/Object.h"
class AkCallbackInfo;
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define GKEDJANMOBM_ILPOLPAFKBA_CBIBKBILMAA_OFFSET UNITYSDK_OFFSET(0x175311E0)
#define GKEDJANMOBM_ILPOLPAFKBA_CTOR_OFFSET UNITYSDK_OFFSET(0x175307E0)
#define GKEDJANMOBM_ILPOLPAFKBA_EGNNJAGKMIH_OFFSET UNITYSDK_OFFSET(0x17531140)
#define GKEDJANMOBM_ILPOLPAFKBA_FFDHICFFNPJ_OFFSET UNITYSDK_OFFSET(0x17530FB0)
#define GKEDJANMOBM_ILPOLPAFKBA_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0x17530DA0)
#define GKEDJANMOBM_ILPOLPAFKBA_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0x175308D0)
#define GKEDJANMOBM_ILPOLPAFKBA_MIIJKHPLOAF_OFFSET UNITYSDK_OFFSET(0x175310F0)
#define GKEDJANMOBM_ILPOLPAFKBA_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x17530AC0)
#define GKEDJANMOBM_ILPOLPAFKBA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17530F10)
#define GKEDJANMOBM_ILPOLPAFKBA_PODBDMJEMJP_OFFSET UNITYSDK_OFFSET(0x175310A0)

inline static constexpr unsigned int GKEDJANMOBM_ILPOLPAFKBA_TypeDefinitionIndex = 62142;

	class GKEDJANMOBM_ILPOLPAFKBA : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* EAFMEEFNGMM; // 0x10
		::System::String* FGMKCOANOOK; // 0x18
		::System::UInt32 KPBMOBEFBCC; // 0x20
		::System::Boolean GOFKAELMOPB; // 0x24
		::System::Byte _padding0[0x3];
		::System::Single NPINECOCALC; // 0x28
		::System::Void _ctor(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GKEDJANMOBM_ILPOLPAFKBA_CTOR_OFFSET))(this, a1);
		}

		::System::Void JDAGFHEPMHF(::UnityEngine::GameObject* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Single))((::PBYTE)hIl2Cpp + GKEDJANMOBM_ILPOLPAFKBA_JDAGFHEPMHF_OFFSET))(this, a1, a2);
		}

		::System::Void OHMHJFANEIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKEDJANMOBM_ILPOLPAFKBA_OHMHJFANEIF_OFFSET))(this);
		}

		::System::Void IECIAPPANHI(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKEDJANMOBM_ILPOLPAFKBA_IECIAPPANHI_OFFSET))(this, a1);
		}

		::System::Void FFDHICFFNPJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKEDJANMOBM_ILPOLPAFKBA_FFDHICFFNPJ_OFFSET))(this);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKEDJANMOBM_ILPOLPAFKBA_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Boolean PODBDMJEMJP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKEDJANMOBM_ILPOLPAFKBA_PODBDMJEMJP_OFFSET))(this);
		}

		::System::Void MIIJKHPLOAF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKEDJANMOBM_ILPOLPAFKBA_MIIJKHPLOAF_OFFSET))(this);
		}

		::System::Void EGNNJAGKMIH(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*))((::PBYTE)hIl2Cpp + GKEDJANMOBM_ILPOLPAFKBA_EGNNJAGKMIH_OFFSET))(this, a1, a2, a3);
		}

		::System::Void CBIBKBILMAA(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GKEDJANMOBM_ILPOLPAFKBA_CBIBKBILMAA_OFFSET))(this, a1);
		}

	};
