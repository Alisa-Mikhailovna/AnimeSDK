#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
namespace RPG::GameCore { class JsonConfig; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Text; }

#define NLLBGAGPPCO_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xCD0A0A0)
#define NLLBGAGPPCO_CTOR_OFFSET UNITYSDK_OFFSET(0xCD0A2B0)
#define NLLBGAGPPCO_FAFJMNNJCNM_OFFSET UNITYSDK_OFFSET(0xCD09EB0)
#define NLLBGAGPPCO_HFIKOLCJEOE_OFFSET UNITYSDK_OFFSET(0xCD0A150)
#define NLLBGAGPPCO_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCD09D10)
#define NLLBGAGPPCO__ONBIND_OFFSET UNITYSDK_OFFSET(0xCD09B20)

inline static constexpr unsigned int NLLBGAGPPCO_TypeDefinitionIndex = 75632;

	class NLLBGAGPPCO : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::UI::Text* KPICPMEANJJ; // 0x68
		::UnityEngine::UI::Image* LKAOENJHMHA; // 0x70
		::UnityEngine::Animation* JPHOOFFIAAH; // 0x78
		::System::Int32 KMEPHECNFDK; // 0x80
		// static const ::System::String* GKJNMLAAGPF; // 0x0
		// static const ::System::String* EHPGJAFDAGI; // 0x0
		// static const ::System::String* NANMNMKDECK; // 0x0
		// static const ::System::Object OOBMAPABAJD; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLLBGAGPPCO_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLLBGAGPPCO__ONBIND_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::RPG::GameCore::JsonConfig* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::GameCore::JsonConfig*))((::PBYTE)hIl2Cpp + NLLBGAGPPCO_NKPPGDENJAE_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void FAFJMNNJCNM(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NLLBGAGPPCO_FAFJMNNJCNM_OFFSET))(this, a1);
		}

		::System::Void BIOBBNGDGDF(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NLLBGAGPPCO_BIOBBNGDGDF_OFFSET))(this, a1);
		}

		::System::Void HFIKOLCJEOE(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NLLBGAGPPCO_HFIKOLCJEOE_OFFSET))(this, a1);
		}

	};
