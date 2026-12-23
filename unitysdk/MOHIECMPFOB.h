#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class UIController; }
namespace System { class Action; }
namespace System { class String; }

#define MOHIECMPFOB_CTOR_OFFSET UNITYSDK_OFFSET(0xCA87B30)
#define MOHIECMPFOB_GHKIPINMDNE_OFFSET UNITYSDK_OFFSET(0xCA87BB0)
#define MOHIECMPFOB_GJKNNAANGFA_OFFSET UNITYSDK_OFFSET(0xCA87B70)
#define MOHIECMPFOB_LAHEAEFEFIA_OFFSET UNITYSDK_OFFSET(0xCA87EE0)
#define MOHIECMPFOB_MCKGCIOFEDI_OFFSET UNITYSDK_OFFSET(0xCA87E40)
#define MOHIECMPFOB_NNAGLJCMMGD_OFFSET UNITYSDK_OFFSET(0xCA87EA0)
#define MOHIECMPFOB_NONJDKKDDLE_OFFSET UNITYSDK_OFFSET(0xCA87D70)
#define MOHIECMPFOB_OBCCIBDNLML_OFFSET UNITYSDK_OFFSET(0xCA87D20)

inline static constexpr unsigned int MOHIECMPFOB_TypeDefinitionIndex = 62924;

	class MOHIECMPFOB : public ::System::Object
	{
	public:
		::RPG::Client::UIController* JONJFNGDLKI; // 0x10
		::System::String* KBAIDFMELHL; // 0x18
		::System::String* GJELMKNIJCM; // 0x20
		::System::Boolean PLAFGMADPMC; // 0x28
		::System::Void _ctor(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOHIECMPFOB_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean GJKNNAANGFA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOHIECMPFOB_GJKNNAANGFA_OFFSET))(this);
		}

		::System::Void GHKIPINMDNE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOHIECMPFOB_GHKIPINMDNE_OFFSET))(this);
		}

		::System::Void OBCCIBDNLML(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOHIECMPFOB_OBCCIBDNLML_OFFSET))(this, a1);
		}

		::System::Void NONJDKKDDLE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOHIECMPFOB_NONJDKKDDLE_OFFSET))(this);
		}

		::System::Void MCKGCIOFEDI(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOHIECMPFOB_MCKGCIOFEDI_OFFSET))(this, a1);
		}

		::System::Void NNAGLJCMMGD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOHIECMPFOB_NNAGLJCMMGD_OFFSET))(this);
		}

		::System::Void LAHEAEFEFIA(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOHIECMPFOB_LAHEAEFEFIA_OFFSET))(this, a1);
		}

	};
