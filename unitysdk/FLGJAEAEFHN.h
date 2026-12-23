#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLKDDLHNNHH.h"
class FLGJAEAEFHN;
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define FLGJAEAEFHN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17290700)
#define FLGJAEAEFHN_CTOR_OFFSET UNITYSDK_OFFSET(0x17290BC0)
#define FLGJAEAEFHN_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0x17290AB0)
#define FLGJAEAEFHN_GKMCBGNAJFH_OFFSET UNITYSDK_OFFSET(0x17290B60)
#define FLGJAEAEFHN_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x17290B10)
#define FLGJAEAEFHN_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x172907B0)

inline static constexpr unsigned int FLGJAEAEFHN_TypeDefinitionIndex = 85559;

	class FLGJAEAEFHN : public ::MLKDDLHNNHH
	{
	public:
		::UnityEngine::RectTransform* GKNBCPMJHMN; // 0x20
		::UnityEngine::RectTransform* PJDFEJNBAJH; // 0x28
		::System::String* LDNLKDCNEBJ; // 0x30
		::System::Single HBDJCFFDGDD; // 0x38
		::System::Boolean BEMMCKLJICI; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGJAEAEFHN_CTOR_OFFSET))(this);
		}

		static ::FLGJAEAEFHN* BPLPBPMEODA(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, ::System::Single a3, ::System::String* a4)
		{
			return ((::FLGJAEAEFHN*(*)(::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + FLGJAEAEFHN_BPLPBPMEODA_OFFSET))(a1, a2, a3, a4);
		}

		::System::Void OnExecute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGJAEAEFHN_ONEXECUTE_OFFSET))(this);
		}

		::System::Void EPJFIHHDMAK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGJAEAEFHN_EPJFIHHDMAK_OFFSET))(this);
		}

		::System::Void OnClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGJAEAEFHN_ONCLEAR_OFFSET))(this);
		}

		::System::Void GKMCBGNAJFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGJAEAEFHN_GKMCBGNAJFH_OFFSET))(this);
		}

	};
