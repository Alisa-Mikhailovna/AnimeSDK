#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class DCGIDEKLGAJ;
class HDPEJIGDNJB;
class ILEICNLJLEF;
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class SmoothMask; }

#define LKMBOENPIKK_BEDEIMHLHPJ_OFFSET UNITYSDK_OFFSET(0xC75B1C0)
#define LKMBOENPIKK_BNKGMDLBNKF_OFFSET UNITYSDK_OFFSET(0xC75B560)
#define LKMBOENPIKK_CTOR_OFFSET UNITYSDK_OFFSET(0xC75B630)
#define LKMBOENPIKK_HLCBFKOKKMB_OFFSET UNITYSDK_OFFSET(0xC75B3F0)
#define LKMBOENPIKK_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xC75AE40)
#define LKMBOENPIKK_KMALLACLJKM_OFFSET UNITYSDK_OFFSET(0xC75B220)
#define LKMBOENPIKK_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC75B130)
#define LKMBOENPIKK__ONBIND_OFFSET UNITYSDK_OFFSET(0xC75AB00)
#define LKMBOENPIKK__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC75AD60)
#define LKMBOENPIKK__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC75ADF0)

inline static constexpr unsigned int LKMBOENPIKK_TypeDefinitionIndex = 75214;

	class LKMBOENPIKK : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Transform* MACEILOIEKA; // 0x68
		::UnityEngine::UI::SmoothMask* MKEOGDIHACI; // 0x70
		::UnityEngine::Animation* JLEKHHOCICA; // 0x78
		::HDPEJIGDNJB* PNPNGCLCCNP; // 0x80
		::UnityEngine::RectTransform* AOABGBODJJL; // 0x88
		::DCGIDEKLGAJ* DBMOGHNMOKN; // 0x90
		// static const ::System::Object LBBIJJIBEOG; // 0x0
		// static const ::System::Object MPOKBFFPFHE; // 0x0
		// static const ::System::Object LDCPPEPLOIJ; // 0x0
		// static const ::System::Object GMJJKFLKHNK; // 0x0
		// static const ::System::Object OCDMECINKMC; // 0x0
		// static const ::System::String* IALFONPILCN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMBOENPIKK_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMBOENPIKK__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + LKMBOENPIKK__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMBOENPIKK__SETUPVIEW_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMBOENPIKK_NKPPGDENJAE_OFFSET))(this);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMBOENPIKK_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void KMALLACLJKM(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LKMBOENPIKK_KMALLACLJKM_OFFSET))(this, a1, a2);
		}

		::System::Void HLCBFKOKKMB(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LKMBOENPIKK_HLCBFKOKKMB_OFFSET))(this, a1, a2);
		}

		::System::Void BNKGMDLBNKF(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LKMBOENPIKK_BNKGMDLBNKF_OFFSET))(this, a1);
		}

		::ILEICNLJLEF* BEDEIMHLHPJ()
		{
			return ((::ILEICNLJLEF*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMBOENPIKK_BEDEIMHLHPJ_OFFSET))(this);
		}

	};
