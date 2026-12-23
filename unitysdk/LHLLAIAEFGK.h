#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }

#define LHLLAIAEFGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B3240)
#define LHLLAIAEFGK_GHKIPINMDNE_OFFSET UNITYSDK_OFFSET(0xC6B2DC0)
#define LHLLAIAEFGK_GJKNNAANGFA_OFFSET UNITYSDK_OFFSET(0xC6B2D80)
#define LHLLAIAEFGK_LAHEAEFEFIA_OFFSET UNITYSDK_OFFSET(0xC6B31E0)
#define LHLLAIAEFGK_MCKGCIOFEDI_OFFSET UNITYSDK_OFFSET(0xC6B3140)
#define LHLLAIAEFGK_NNAGLJCMMGD_OFFSET UNITYSDK_OFFSET(0xC6B31A0)
#define LHLLAIAEFGK_NONJDKKDDLE_OFFSET UNITYSDK_OFFSET(0xC6B3080)

inline static constexpr unsigned int LHLLAIAEFGK_TypeDefinitionIndex = 62911;

	class LHLLAIAEFGK : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHLLAIAEFGK_CTOR_OFFSET))(this);
		}

		::System::Boolean GJKNNAANGFA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LHLLAIAEFGK_GJKNNAANGFA_OFFSET))(this);
		}

		::System::Void GHKIPINMDNE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHLLAIAEFGK_GHKIPINMDNE_OFFSET))(this);
		}

		::System::Void NONJDKKDDLE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHLLAIAEFGK_NONJDKKDDLE_OFFSET))(this);
		}

		::System::Void MCKGCIOFEDI(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LHLLAIAEFGK_MCKGCIOFEDI_OFFSET))(this, a1);
		}

		::System::Void NNAGLJCMMGD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHLLAIAEFGK_NNAGLJCMMGD_OFFSET))(this);
		}

		::System::Void LAHEAEFEFIA(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LHLLAIAEFGK_LAHEAEFEFIA_OFFSET))(this, a1);
		}

	};
