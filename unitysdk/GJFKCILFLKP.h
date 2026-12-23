#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
class EKFMIDBJDIA;
class KGDBHKBCNGJ;
namespace RPG::Client { class MonoInControlTip; }
namespace RPG::GameCore { class BattleInstance; }
namespace RPG::GameCore { class EventManager; }
namespace RPG::GameCore { class TeamDataComponent; }
namespace System { class Object; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI { class Button; }

#define GJFKCILFLKP_ACAOANMOOJI_OFFSET UNITYSDK_OFFSET(0x174FADB0)
#define GJFKCILFLKP_AHGNKLBHFGK_OFFSET UNITYSDK_OFFSET(0x174FB120)
#define GJFKCILFLKP_CTOR_OFFSET UNITYSDK_OFFSET(0x174FB460)
#define GJFKCILFLKP_DOFNOIEDPFN_OFFSET UNITYSDK_OFFSET(0x174FB1B0)
#define GJFKCILFLKP_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0x174FA750)
#define GJFKCILFLKP_EDFDIAKEGIK_OFFSET UNITYSDK_OFFSET(0x174FB030)
#define GJFKCILFLKP_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0x174FB420)
#define GJFKCILFLKP_GHDJIGFHAGK_OFFSET UNITYSDK_OFFSET(0x174FB260)
#define GJFKCILFLKP_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0x174FAC00)
#define GJFKCILFLKP_KGDIPFNECJH_OFFSET UNITYSDK_OFFSET(0x174FAD20)
#define GJFKCILFLKP_MBMEKCOIPOI_OFFSET UNITYSDK_OFFSET(0x174FAB30)
#define GJFKCILFLKP__ONBIND_OFFSET UNITYSDK_OFFSET(0x174FA580)
#define GJFKCILFLKP__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x174FAC60)
#define GJFKCILFLKP__ONTICK_OFFSET UNITYSDK_OFFSET(0x174FAAD0)
#define GJFKCILFLKP__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x174FA870)

inline static constexpr unsigned int GJFKCILFLKP_TypeDefinitionIndex = 74850;

	class GJFKCILFLKP : public ::FMPCODLIOLG
	{
	public:
		::RPG::GameCore::EventManager* DOBLIBIFBBK; // 0x68
		::UnityEngine::Animation* JPHOOFFIAAH; // 0x70
		::RPG::GameCore::TeamDataComponent* OHACPLHFMLK; // 0x78
		::UnityEngine::UI::Button* KJIOINOOIHP; // 0x80
		::RPG::Client::MonoInControlTip* OOBBOFLHLDH; // 0x88
		::KGDBHKBCNGJ* GPBIMKJCJEG; // 0x90
		::RPG::GameCore::TeamDataComponent* DDBFHLLLICJ; // 0x98
		::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0xA0
		::System::Boolean FGFLMPNLGPF; // 0xA8
		// static const ::System::String* IAJEFHLDLCD; // 0x0
		// static const ::System::String* CDFNBCHKFPD; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFKCILFLKP_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFKCILFLKP__ONBIND_OFFSET))(this);
		}

		::System::Void ECOHEIAHIAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFKCILFLKP_ECOHEIAHIAO_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFKCILFLKP__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GJFKCILFLKP__ONTICK_OFFSET))(this, a1);
		}

		::System::Void JIABCJLODJI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GJFKCILFLKP_JIABCJLODJI_OFFSET))(this, a1);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFKCILFLKP__ONDISPOSE_OFFSET))(this);
		}

		::System::Void KGDIPFNECJH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GJFKCILFLKP_KGDIPFNECJH_OFFSET))(this, a1);
		}

		::System::Void ACAOANMOOJI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GJFKCILFLKP_ACAOANMOOJI_OFFSET))(this, a1);
		}

		::System::Void EDFDIAKEGIK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GJFKCILFLKP_EDFDIAKEGIK_OFFSET))(this, a1);
		}

		::System::Void AHGNKLBHFGK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GJFKCILFLKP_AHGNKLBHFGK_OFFSET))(this, a1);
		}

		::System::Void DOFNOIEDPFN(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + GJFKCILFLKP_DOFNOIEDPFN_OFFSET))(this, a1);
		}

		::System::Void GHDJIGFHAGK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GJFKCILFLKP_GHDJIGFHAGK_OFFSET))(this, a1);
		}

		::System::Void MBMEKCOIPOI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFKCILFLKP_MBMEKCOIPOI_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFKCILFLKP_GET_HASTICK_OFFSET))(this);
		}

	};
