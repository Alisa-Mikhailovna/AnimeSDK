#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CrosshairType.h"
#include "unitysdk/System/Object.h"
class BILNKKBKIAN;
namespace System { class String; }

#define IIAAKMCLFMH_ACPOCMMNBNM_OFFSET UNITYSDK_OFFSET(0xBDA2650)
#define IIAAKMCLFMH_CTOR_OFFSET UNITYSDK_OFFSET(0xBDA27C0)
#define IIAAKMCLFMH_EBIIGIGDLNI_OFFSET UNITYSDK_OFFSET(0xBDA25E0)
#define IIAAKMCLFMH_HNDCGHCMIGL_OFFSET UNITYSDK_OFFSET(0xBDA2770)
#define IIAAKMCLFMH_JEDCCPMOJOL_OFFSET UNITYSDK_OFFSET(0xBDA26E0)
#define IIAAKMCLFMH_JIKFIOELFMK_OFFSET UNITYSDK_OFFSET(0xBDA2570)
#define IIAAKMCLFMH_JJIPEOOFHDN_OFFSET UNITYSDK_OFFSET(0xBDA24B0)
#define IIAAKMCLFMH_MNLPJLBAJKJ_OFFSET UNITYSDK_OFFSET(0xBDA2500)

inline static constexpr unsigned int IIAAKMCLFMH_TypeDefinitionIndex = 74780;

	class IIAAKMCLFMH : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIAAKMCLFMH_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::CrosshairType JJIPEOOFHDN()
		{
			return ((::RPG::GameCore::CrosshairType(*)(::PVOID))((::PBYTE)hIl2Cpp + IIAAKMCLFMH_JJIPEOOFHDN_OFFSET))(this);
		}

		::System::String* MNLPJLBAJKJ()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIAAKMCLFMH_MNLPJLBAJKJ_OFFSET))(this);
		}

		::System::String* JIKFIOELFMK()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIAAKMCLFMH_JIKFIOELFMK_OFFSET))(this);
		}

		::System::String* EBIIGIGDLNI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIAAKMCLFMH_EBIIGIGDLNI_OFFSET))(this);
		}

		::System::String* ACPOCMMNBNM()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIAAKMCLFMH_ACPOCMMNBNM_OFFSET))(this);
		}

		::System::String* JEDCCPMOJOL()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIAAKMCLFMH_JEDCCPMOJOL_OFFSET))(this);
		}

		::System::Void HNDCGHCMIGL(::BILNKKBKIAN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BILNKKBKIAN*))((::PBYTE)hIl2Cpp + IIAAKMCLFMH_HNDCGHCMIGL_OFFSET))(this, a1);
		}

	};
