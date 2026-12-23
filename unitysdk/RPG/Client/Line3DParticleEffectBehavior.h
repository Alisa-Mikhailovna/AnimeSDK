#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TABehaviorBase.h"
#include "unitysdk/UnityEngine/ParticleSystem_MainModule.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class Line3DParticleEffectMonoPlugin; }
namespace System { class Object; }
namespace UnityEngine { class ParticleSystem; }

#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE7D3C60)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D4C40)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_ELIHLMKKMDG_OFFSET UNITYSDK_OFFSET(0xE7D44A0)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xE7D3D80)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_FFJJAALOOBH_OFFSET UNITYSDK_OFFSET(0xE7D4AF0)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_GET__OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE7D4420)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_IINKHPOJOGP_OFFSET UNITYSDK_OFFSET(0xE7D3DE0)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE7D3CC0)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE7D3B00)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE7D3C00)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xE7D43C0)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE7D3D20)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE7D3BA0)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xE7D4380)

namespace RPG::Client
{
	inline static constexpr unsigned int Line3DParticleEffectBehavior_TypeDefinitionIndex = 73834;

	class Line3DParticleEffectBehavior : public ::RPG::Client::TABehaviorBase
	{
	public:
		::UnityEngine::ParticleSystem* particleSys; // 0x38
		::UnityEngine::ParticleSystem_MainModule mainModule; // 0x40
		::Il2CppArray<::System::Object*>* particleArray; // 0x48
		::UnityEngine::Vector3 midPoint; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void PCNAKDOLCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_PCNAKDOLCCD_OFFSET))(this);
		}

		::System::Void MFCDKJIHDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_MFCDKJIHDEH_OFFSET))(this);
		}

		::System::Void CGEJMGFOLMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_CGEJMGFOLMP_OFFSET))(this);
		}

		::System::Void JPKHCNDFAEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_JPKHCNDFAEL_OFFSET))(this);
		}

		::System::Void OIBPOPCFDHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_OIBPOPCFDHA_OFFSET))(this);
		}

		::System::Void EndOfLateTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_ENDOFLATETICK_OFFSET))(this, a1);
		}

		::System::Boolean POOKPLGCKFE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_POOKPLGCKFE_OFFSET))(this);
		}

		::System::Void NEKGALPLEOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_NEKGALPLEOH_OFFSET))(this);
		}

		::System::Void IINKHPOJOGP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_IINKHPOJOGP_OFFSET))(this);
		}

		::System::Void ELIHLMKKMDG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_ELIHLMKKMDG_OFFSET))(this);
		}

		::UnityEngine::Vector3 FFJJAALOOBH(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_FFJJAALOOBH_OFFSET))(this, a1, a2, a3, a4);
		}

		::RPG::Client::Line3DParticleEffectMonoPlugin* get__OwnerMonoPlugin()
		{
			return ((::RPG::Client::Line3DParticleEffectMonoPlugin*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_GET__OWNERMONOPLUGIN_OFFSET))(this);
		}

	};
}
