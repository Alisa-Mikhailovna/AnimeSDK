#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BABNOKHOBCF;
class MNCOPNHONHO;
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Coroutine; }

#define CAPEKIODMKH_CTOR_OFFSET UNITYSDK_OFFSET(0xD79F750)
#define CAPEKIODMKH_ECJAEEMMJFE_OFFSET UNITYSDK_OFFSET(0xD7A2360)
#define CAPEKIODMKH_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD7A2180)
#define CAPEKIODMKH_GBJHNBHFPPM_OFFSET UNITYSDK_OFFSET(0xD7A24D0)
#define CAPEKIODMKH_HCLHCCMOFHA_OFFSET UNITYSDK_OFFSET(0xD7A21F0)
#define CAPEKIODMKH_ICDIFELGDHI_OFFSET UNITYSDK_OFFSET(0xD7A1000)
#define CAPEKIODMKH_IJEEHJCEENE_OFFSET UNITYSDK_OFFSET(0xD7A0590)
#define CAPEKIODMKH_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD7A0610)
#define CAPEKIODMKH_LEEEAMMHPFM_OFFSET UNITYSDK_OFFSET(0xD79FA80)
#define CAPEKIODMKH_LKHKCIHPKPD_OFFSET UNITYSDK_OFFSET(0xD7A1050)
#define CAPEKIODMKH_OFBKIOEEMKE_OFFSET UNITYSDK_OFFSET(0xD79F760)
#define CAPEKIODMKH_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xD7A1AE0)

inline static constexpr unsigned int CAPEKIODMKH_TypeDefinitionIndex = 80413;

	class CAPEKIODMKH : public ::System::Object
	{
	public:
		::BABNOKHOBCF* FKINCGODJEP; // 0x10
		::MNCOPNHONHO* PDENFEFCAGN; // 0x18
		::UnityEngine::Coroutine* BEIIDJKKJEG; // 0x20
		::System::Int32 EAGMNCBBOIK; // 0x28
		::System::Single PCOMMLHHNOA; // 0x2C
		::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BABNOKHOBCF*, ::MNCOPNHONHO*))((::PBYTE)hIl2Cpp + CAPEKIODMKH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OFBKIOEEMKE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CAPEKIODMKH_OFBKIOEEMKE_OFFSET))(this, a1);
		}

		::System::Void LEEEAMMHPFM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAPEKIODMKH_LEEEAMMHPFM_OFFSET))(this);
		}

		::System::Void IJEEHJCEENE(::System::UInt32 a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + CAPEKIODMKH_IJEEHJCEENE_OFFSET))(this, a1, a2);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAPEKIODMKH_INITIALIZE_OFFSET))(this);
		}

		::System::Void ICDIFELGDHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAPEKIODMKH_ICDIFELGDHI_OFFSET))(this);
		}

		::System::Void TearDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAPEKIODMKH_TEARDOWN_OFFSET))(this);
		}

		::System::Void LKHKCIHPKPD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAPEKIODMKH_LKHKCIHPKPD_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAPEKIODMKH_EXECUTE_OFFSET))(this);
		}

		::System::Void HCLHCCMOFHA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CAPEKIODMKH_HCLHCCMOFHA_OFFSET))(this, a1);
		}

		::System::Void ECJAEEMMJFE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CAPEKIODMKH_ECJAEEMMJFE_OFFSET))(this, a1);
		}

		::System::Void GBJHNBHFPPM(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CAPEKIODMKH_GBJHNBHFPPM_OFFSET))(this, a1);
		}

	};
