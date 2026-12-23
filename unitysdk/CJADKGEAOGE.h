#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
class ILDNJGBJGPF;
class NHCHDKJLNBJ;
class OBJANKHLNGO;
namespace System { class Object; }

#define CJADKGEAOGE_BNHHPLNNOBO_OFFSET UNITYSDK_OFFSET(0xE564730)
#define CJADKGEAOGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE5645B0)
#define CJADKGEAOGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE564670)
#define CJADKGEAOGE_EGBPKKHNAHE_OFFSET UNITYSDK_OFFSET(0xE564BF0)
#define CJADKGEAOGE_FOCEHMHHAKK_OFFSET UNITYSDK_OFFSET(0xE564B10)
#define CJADKGEAOGE_GBDEENEIOAG_OFFSET UNITYSDK_OFFSET(0xE564B80)
#define CJADKGEAOGE_IKPOENIHNGN_OFFSET UNITYSDK_OFFSET(0xE564CC0)
#define CJADKGEAOGE_JFJDEADGDEI_OFFSET UNITYSDK_OFFSET(0xE564810)
#define CJADKGEAOGE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE5645C0)
#define CJADKGEAOGE___ONHIDELOADINGPAGE_B__8_0_OFFSET UNITYSDK_OFFSET(0xE564D10)

inline static constexpr unsigned int CJADKGEAOGE_TypeDefinitionIndex = 86947;

	class CJADKGEAOGE : public ::System::Object
	{
	public:
		::NHCHDKJLNBJ* LBNAGLIGKIO; // 0x10
		::OBJANKHLNGO* GJALMBBNNOF; // 0x18
		::ILDNJGBJGPF* PFJGDJPMAMM; // 0x20
		::System::Nullable_1<::System::Int32> IJGBJLOLMOE; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Void _ctor(::NHCHDKJLNBJ* a1, ::OBJANKHLNGO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::NHCHDKJLNBJ*, ::OBJANKHLNGO*))((::PBYTE)hIl2Cpp + CJADKGEAOGE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void KPJGDHLENIP(::ILDNJGBJGPF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ILDNJGBJGPF*))((::PBYTE)hIl2Cpp + CJADKGEAOGE_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJADKGEAOGE_DISPOSE_OFFSET))(this);
		}

		::System::Void BNHHPLNNOBO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CJADKGEAOGE_BNHHPLNNOBO_OFFSET))(this, a1);
		}

		::System::Void JFJDEADGDEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJADKGEAOGE_JFJDEADGDEI_OFFSET))(this);
		}

		::System::Boolean EGBPKKHNAHE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CJADKGEAOGE_EGBPKKHNAHE_OFFSET))(this);
		}

		::System::Void FOCEHMHHAKK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJADKGEAOGE_FOCEHMHHAKK_OFFSET))(this);
		}

		::System::Void GBDEENEIOAG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJADKGEAOGE_GBDEENEIOAG_OFFSET))(this);
		}

		::System::Void IKPOENIHNGN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJADKGEAOGE_IKPOENIHNGN_OFFSET))(this);
		}

		::System::Void __OnHideLoadingPage_b__8_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJADKGEAOGE___ONHIDELOADINGPAGE_B__8_0_OFFSET))(this);
		}

	};
