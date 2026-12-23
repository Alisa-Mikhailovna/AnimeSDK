#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CAOEEDDAPIK.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/IGKFNIEJGLM.h"
class CAOEEDDAPIK_EKKMCPGLFAL;
class GAHPNAEGACM;
namespace RPG::Client { class PrefabLoadMeta; }
namespace RPG::GameCore { class LevelEntityActionDelayChanged; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define ADIMJPJBBFN_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xBAF57D0)
#define ADIMJPJBBFN_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xBAF5A10)
#define ADIMJPJBBFN_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xBAF5620)
#define ADIMJPJBBFN_CTOR_OFFSET UNITYSDK_OFFSET(0xBAF5C10)
#define ADIMJPJBBFN_DOEDECKEMEF_OFFSET UNITYSDK_OFFSET(0xBAF4E30)
#define ADIMJPJBBFN_EJCNNBNHLEA_OFFSET UNITYSDK_OFFSET(0xBAF5400)
#define ADIMJPJBBFN_FPJBHJAKBJL_OFFSET UNITYSDK_OFFSET(0xBAF4FB0)
#define ADIMJPJBBFN_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0xBAF4B30)
#define ADIMJPJBBFN_JKDKFHAPNBJ_OFFSET UNITYSDK_OFFSET(0xBAF5280)
#define ADIMJPJBBFN_JPIABGPFEGD_OFFSET UNITYSDK_OFFSET(0xBAF53B0)
#define ADIMJPJBBFN_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xBAF4A50)
#define ADIMJPJBBFN_KBGNFAKDHEH_OFFSET UNITYSDK_OFFSET(0xBAF55A0)
#define ADIMJPJBBFN_LDMPGIHOACD_OFFSET UNITYSDK_OFFSET(0xBAF5130)
#define ADIMJPJBBFN_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xBAF4BB0)
#define ADIMJPJBBFN_NNEKDONGAHH_OFFSET UNITYSDK_OFFSET(0xBAF5710)
#define ADIMJPJBBFN_ODKDBHMADCD_OFFSET UNITYSDK_OFFSET(0xBAF5320)
#define ADIMJPJBBFN_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0xBAF4C70)
#define ADIMJPJBBFN__ONBIND_OFFSET UNITYSDK_OFFSET(0xBAF4690)
#define ADIMJPJBBFN__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xBAF4910)
#define ADIMJPJBBFN__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBAF49C0)

inline static constexpr unsigned int ADIMJPJBBFN_TypeDefinitionIndex = 75330;

	class ADIMJPJBBFN : public ::CAOEEDDAPIK
	{
	public:
		::UnityEngine::UI::Text* NKNOHHKCBEG; // 0xE8
		::RPG::Client::PrefabLoadMeta* OGJJJANDJMP; // 0xF0
		::CAOEEDDAPIK_EKKMCPGLFAL* APPIHABBCGK; // 0xF8
		::UnityEngine::UI::Text* DFLHDOIPCKA; // 0x100
		::UnityEngine::GameObject* LBNBPMIFDHI; // 0x108
		::UnityEngine::Animation* JPHOOFFIAAH; // 0x110
		::System::String* DIDHOFMKIFH; // 0x118
		::System::Int32 CNICLEDFLFF; // 0x120
		::System::Byte _padding0[0x4];
		::RPG::GameCore::FixPoint PHEJKKEMLBN; // 0x128
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* JLGFFHBGCLL; // 0x0
		// static const ::System::String* LADCKPBPCCL; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIMJPJBBFN_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIMJPJBBFN__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + ADIMJPJBBFN__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIMJPJBBFN__SETUPVIEW_OFFSET))(this);
		}

		::System::Void JIABCJLODJI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADIMJPJBBFN_JIABCJLODJI_OFFSET))(this, a1);
		}

		::System::Void NKPPGDENJAE(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + ADIMJPJBBFN_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void PEGNJCBFPFB(::GAHPNAEGACM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GAHPNAEGACM*))((::PBYTE)hIl2Cpp + ADIMJPJBBFN_PEGNJCBFPFB_OFFSET))(this, a1);
		}

		::System::Void FPJBHJAKBJL(::RPG::GameCore::LevelEntityActionDelayChanged* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelEntityActionDelayChanged*))((::PBYTE)hIl2Cpp + ADIMJPJBBFN_FPJBHJAKBJL_OFFSET))(this, a1);
		}

		::System::Void LDMPGIHOACD(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADIMJPJBBFN_LDMPGIHOACD_OFFSET))(this, a1);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIMJPJBBFN_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void DOEDECKEMEF(::GAHPNAEGACM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GAHPNAEGACM*))((::PBYTE)hIl2Cpp + ADIMJPJBBFN_DOEDECKEMEF_OFFSET))(this, a1);
		}

		::System::Void BIOBBNGDGDF(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ADIMJPJBBFN_BIOBBNGDGDF_OFFSET))(this, a1);
		}

		::System::Void JKDKFHAPNBJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIMJPJBBFN_JKDKFHAPNBJ_OFFSET))(this);
		}

		::System::Void ODKDBHMADCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIMJPJBBFN_ODKDBHMADCD_OFFSET))(this);
		}

		::System::Void EJCNNBNHLEA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIMJPJBBFN_EJCNNBNHLEA_OFFSET))(this);
		}

		::System::Void JPIABGPFEGD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIMJPJBBFN_JPIABGPFEGD_OFFSET))(this);
		}

		::System::Void KBGNFAKDHEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIMJPJBBFN_KBGNFAKDHEH_OFFSET))(this);
		}

		::System::Void NNEKDONGAHH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ADIMJPJBBFN_NNEKDONGAHH_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIMJPJBBFN_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIMJPJBBFN_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
