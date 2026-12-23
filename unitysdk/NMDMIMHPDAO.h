#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
namespace RPG::GameCore { class LevelUIComponent; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Button; }

#define NMDMIMHPDAO_CBDJKPPNMDC_OFFSET UNITYSDK_OFFSET(0xCD1E210)
#define NMDMIMHPDAO_CTOR_OFFSET UNITYSDK_OFFSET(0xCD1E2B0)
#define NMDMIMHPDAO_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xCD1DF30)
#define NMDMIMHPDAO_GET_TRANS_OFFSET UNITYSDK_OFFSET(0xCD1DF50)
#define NMDMIMHPDAO_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xCD1DF40)
#define NMDMIMHPDAO__INITVARONCE_OFFSET UNITYSDK_OFFSET(0xCD1DF90)
#define NMDMIMHPDAO__ONBIND_OFFSET UNITYSDK_OFFSET(0xCD1DE90)
#define NMDMIMHPDAO__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCD1E100)

inline static constexpr unsigned int NMDMIMHPDAO_TypeDefinitionIndex = 74586;

	class NMDMIMHPDAO : public ::FMPCODLIOLG
	{
	public:
		::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0x68
		::UnityEngine::UI::Button* KJIOINOOIHP; // 0x70
		::System::Int32 _Index_k__BackingField; // 0x78
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* IHFPNCMKNMA; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMDMIMHPDAO_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMDMIMHPDAO__ONBIND_OFFSET))(this);
		}

		::System::Int32 get_Index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMDMIMHPDAO_GET_INDEX_OFFSET))(this);
		}

		::System::Void set_Index(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMDMIMHPDAO_SET_INDEX_OFFSET))(this, a1);
		}

		::UnityEngine::Transform* get_Trans()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMDMIMHPDAO_GET_TRANS_OFFSET))(this);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMDMIMHPDAO__INITVARONCE_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMDMIMHPDAO__SETUPVIEW_OFFSET))(this);
		}

		::System::Void CBDJKPPNMDC(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NMDMIMHPDAO_CBDJKPPNMDC_OFFSET))(this, a1);
		}

	};
