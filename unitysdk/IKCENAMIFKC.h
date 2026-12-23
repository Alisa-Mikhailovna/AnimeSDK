#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/UIController.h"
class GLMEEAMKILF;
class HAFLBPOIAFO;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Animator; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Slider; }

#define IKCENAMIFKC_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xBE272C0)
#define IKCENAMIFKC_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xBE273E0)
#define IKCENAMIFKC_BGDOCKGPAIN_OFFSET UNITYSDK_OFFSET(0xBE270A0)
#define IKCENAMIFKC_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE274D0)
#define IKCENAMIFKC_CTOR_OFFSET UNITYSDK_OFFSET(0xBE26790)
#define IKCENAMIFKC_DJOAFCLBPEK_OFFSET UNITYSDK_OFFSET(0xBE26FF0)
#define IKCENAMIFKC_HMHPLOPEMMA_OFFSET UNITYSDK_OFFSET(0xBE26F30)
#define IKCENAMIFKC_IDJNDEMFNCG_OFFSET UNITYSDK_OFFSET(0xBE27200)
#define IKCENAMIFKC_JHBJMBHNEAO_OFFSET UNITYSDK_OFFSET(0xBE270F0)
#define IKCENAMIFKC_LEHIPCHCEKB_OFFSET UNITYSDK_OFFSET(0xBE27140)
#define IKCENAMIFKC_MCNNKCIFEEE_OFFSET UNITYSDK_OFFSET(0xBE26DF0)
#define IKCENAMIFKC_PACBDGILPHI_OFFSET UNITYSDK_OFFSET(0xBE269C0)
#define IKCENAMIFKC_PHIMKHKMNOH_OFFSET UNITYSDK_OFFSET(0xBE26900)
#define IKCENAMIFKC_VIEWPREFABPATH_OFFSET UNITYSDK_OFFSET(0xBE26180)
#define IKCENAMIFKC__CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xBE261D0)
#define IKCENAMIFKC__ONSTARTEXIT_OFFSET UNITYSDK_OFFSET(0xBE26D30)
#define IKCENAMIFKC__ONTICK_OFFSET UNITYSDK_OFFSET(0xBE26D90)
#define IKCENAMIFKC__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBE26810)
#define IKCENAMIFKC__UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0xBE26CE0)

inline static constexpr unsigned int IKCENAMIFKC_TypeDefinitionIndex = 75598;

	class IKCENAMIFKC : public ::RPG::Client::UIController
	{
	public:
		::RPG::Client::AnimatorButton* KGMEBNGJNGO; // 0x198
		::RPG::Client::AnimatorButton* KILLCDAMFMF; // 0x1A0
		::UnityEngine::UI::Slider* OJEAOKDJCNP; // 0x1A8
		::HAFLBPOIAFO* GOAGFIODJIO; // 0x1B0
		::UnityEngine::UI::Image* NNBIGGNJLKJ; // 0x1B8
		::GLMEEAMKILF* APPIHABBCGK; // 0x1C0
		::UnityEngine::Animator* HBIMIOMBPBE; // 0x1C8
		::UnityEngine::UI::Slider* DBBAEOGPBEC; // 0x1D0
		::UnityEngine::UI::Image* BDKABNKJEFE; // 0x1D8
		::UnityEngine::Animator* AOMFDANEHJN; // 0x1E0
		::RPG::Client::LocalizedText* IBGJLIKFEOP; // 0x1E8
		static ::System::Int32* StaticGet_FJHNJAFMKLM()
		{
			return (::System::Int32*)UnitySDK::FromName("", "IKCENAMIFKC")->GetStaticField(0x16050);
		}

		::System::Void _ctor(::GLMEEAMKILF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GLMEEAMKILF*))((::PBYTE)hIl2Cpp + IKCENAMIFKC_CTOR_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKCENAMIFKC_CCTOR_OFFSET))();
		}

		::System::String* ViewPrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCENAMIFKC_VIEWPREFABPATH_OFFSET))(this);
		}

		::System::Void _CustomBindView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCENAMIFKC__CUSTOMBINDVIEW_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCENAMIFKC__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _UnBindView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCENAMIFKC__UNBINDVIEW_OFFSET))(this);
		}

		::System::Void _OnStartExit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCENAMIFKC__ONSTARTEXIT_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IKCENAMIFKC__ONTICK_OFFSET))(this, a1);
		}

		::System::Void PHIMKHKMNOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCENAMIFKC_PHIMKHKMNOH_OFFSET))(this);
		}

		::System::Void PACBDGILPHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCENAMIFKC_PACBDGILPHI_OFFSET))(this);
		}

		static ::System::String* MCNNKCIFEEE(::System::Single a1)
		{
			return ((::System::String*(*)(::System::Single))((::PBYTE)hIl2Cpp + IKCENAMIFKC_MCNNKCIFEEE_OFFSET))(a1);
		}

		::System::Void HMHPLOPEMMA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCENAMIFKC_HMHPLOPEMMA_OFFSET))(this);
		}

		::System::Void DJOAFCLBPEK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IKCENAMIFKC_DJOAFCLBPEK_OFFSET))(this, a1);
		}

		::System::Void BGDOCKGPAIN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCENAMIFKC_BGDOCKGPAIN_OFFSET))(this);
		}

		::System::Void JHBJMBHNEAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCENAMIFKC_JHBJMBHNEAO_OFFSET))(this);
		}

		::System::Void LEHIPCHCEKB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IKCENAMIFKC_LEHIPCHCEKB_OFFSET))(this, a1);
		}

		::System::Void IDJNDEMFNCG(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IKCENAMIFKC_IDJNDEMFNCG_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCENAMIFKC_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCENAMIFKC_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
