#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
class DCEHAGKAHFE;
namespace UnityEngine::UI { class Text; }

#define DCCHHHJHIGP_CTOR_OFFSET UNITYSDK_OFFSET(0xF85CF00)
#define DCCHHHJHIGP_DMKGFDKMPPP_OFFSET UNITYSDK_OFFSET(0xF85CC90)
#define DCCHHHJHIGP_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xF85CEC0)
#define DCCHHHJHIGP_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0xF85CDB0)
#define DCCHHHJHIGP_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xF85CE00)
#define DCCHHHJHIGP__ONBIND_OFFSET UNITYSDK_OFFSET(0xF85CAB0)
#define DCCHHHJHIGP__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xF85CD10)
#define DCCHHHJHIGP__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xF85CB60)
#define DCCHHHJHIGP__ONTICK_OFFSET UNITYSDK_OFFSET(0xF85CD50)
#define DCCHHHJHIGP__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xF85CBF0)

inline static constexpr unsigned int DCCHHHJHIGP_TypeDefinitionIndex = 74815;

	class DCCHHHJHIGP : public ::FMPCODLIOLG
	{
	public:
		::DCEHAGKAHFE* EJCGHJIJMEN; // 0x68
		::UnityEngine::UI::Text* CCIIJPPMHNB; // 0x70
		// static const ::System::String* DJCBDJMACFH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCHHHJHIGP_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCHHHJHIGP__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + DCCHHHJHIGP__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCHHHJHIGP__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCHHHJHIGP__ONDISPOSE_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DCCHHHJHIGP__ONTICK_OFFSET))(this, a1);
		}

		::System::Void JIABCJLODJI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DCCHHHJHIGP_JIABCJLODJI_OFFSET))(this, a1);
		}

		::System::Void NKPPGDENJAE(::DCEHAGKAHFE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DCEHAGKAHFE*))((::PBYTE)hIl2Cpp + DCCHHHJHIGP_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void DMKGFDKMPPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCHHHJHIGP_DMKGFDKMPPP_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCHHHJHIGP_GET_HASTICK_OFFSET))(this);
		}

	};
