#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLKDDLHNNHH.h"
#include "unitysdk/UnityEngine/Vector3.h"
class DLAGHDCPOPJ;
namespace RPG::Client::FateRin::View::Battle { class FateRinEffectController; }
namespace System { class Object; }

#define DLAGHDCPOPJ_AAABFGNHANJ_OFFSET UNITYSDK_OFFSET(0x11663290)
#define DLAGHDCPOPJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x11662F00)
#define DLAGHDCPOPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x116632F0)
#define DLAGHDCPOPJ_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0x116631C0)
#define DLAGHDCPOPJ_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x11663200)
#define DLAGHDCPOPJ_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x11663020)

inline static constexpr unsigned int DLAGHDCPOPJ_TypeDefinitionIndex = 85558;

	class DLAGHDCPOPJ : public ::MLKDDLHNNHH
	{
	public:
		::System::Object* CFKHNPGEAJA; // 0x20
		::RPG::Client::FateRin::View::Battle::FateRinEffectController* CPIIOIPAAKK; // 0x28
		::System::Boolean BEMMCKLJICI; // 0x30
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 IEBJLLHDMAG; // 0x34
		::UnityEngine::Vector3 IMFHNDBKHLI; // 0x40
		::UnityEngine::Vector3 IPBOCIPNDMG; // 0x4C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAGHDCPOPJ_CTOR_OFFSET))(this);
		}

		static ::DLAGHDCPOPJ* BPLPBPMEODA(::RPG::Client::FateRin::View::Battle::FateRinEffectController* a1, ::System::Object* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5)
		{
			return ((::DLAGHDCPOPJ*(*)(::RPG::Client::FateRin::View::Battle::FateRinEffectController*, ::System::Object*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DLAGHDCPOPJ_BPLPBPMEODA_OFFSET))(a1, a2, a3, a4, a5);
		}

		::System::Void OnExecute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAGHDCPOPJ_ONEXECUTE_OFFSET))(this);
		}

		::System::Void EPJFIHHDMAK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAGHDCPOPJ_EPJFIHHDMAK_OFFSET))(this);
		}

		::System::Void OnClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAGHDCPOPJ_ONCLEAR_OFFSET))(this);
		}

		::System::Void AAABFGNHANJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAGHDCPOPJ_AAABFGNHANJ_OFFSET))(this);
		}

	};
