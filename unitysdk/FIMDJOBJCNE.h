#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class CCJJEJFDBIF;
class JCBMNCANHAP;
namespace RPG::Client { class MonoControllableHand; }
namespace RPG::GameCore { class AdventureCharacterController; }

#define FIMDJOBJCNE_CTOR_OFFSET UNITYSDK_OFFSET(0x172006D0)
#define FIMDJOBJCNE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172004C0)
#define FIMDJOBJCNE_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x17200450)
#define FIMDJOBJCNE_LJBBOGFFKNG_OFFSET UNITYSDK_OFFSET(0x17200590)
#define FIMDJOBJCNE_MILDAIHIGAI_OFFSET UNITYSDK_OFFSET(0x17200580)
#define FIMDJOBJCNE_NGIDAKDKANM_OFFSET UNITYSDK_OFFSET(0x17200570)
#define FIMDJOBJCNE_OBOCFAJELAI_OFFSET UNITYSDK_OFFSET(0x17200640)
#define FIMDJOBJCNE_OPPKPPIPFFO_OFFSET UNITYSDK_OFFSET(0x17200560)
#define FIMDJOBJCNE_PPJPCGIMICH_OFFSET UNITYSDK_OFFSET(0x17200510)

inline static constexpr unsigned int FIMDJOBJCNE_TypeDefinitionIndex = 62736;

	class FIMDJOBJCNE : public ::System::Object
	{
	public:
		::CCJJEJFDBIF* OJMMJIALPON; // 0x10
		::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x18
		::RPG::Client::MonoControllableHand* KNBJLAPEIFJ; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMDJOBJCNE_CTOR_OFFSET))(this);
		}

		::System::Void DLAILGNMFGI(::CCJJEJFDBIF* a1, ::RPG::GameCore::AdventureCharacterController* a2, ::RPG::Client::MonoControllableHand* a3)
		{
			return ((::System::Void(*)(::PVOID, ::CCJJEJFDBIF*, ::RPG::GameCore::AdventureCharacterController*, ::RPG::Client::MonoControllableHand*))((::PBYTE)hIl2Cpp + FIMDJOBJCNE_DLAILGNMFGI_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMDJOBJCNE_DISPOSE_OFFSET))(this);
		}

		::System::Void PPJPCGIMICH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FIMDJOBJCNE_PPJPCGIMICH_OFFSET))(this, a1);
		}

		::System::Boolean OPPKPPIPFFO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMDJOBJCNE_OPPKPPIPFFO_OFFSET))(this);
		}

		::System::Boolean NGIDAKDKANM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMDJOBJCNE_NGIDAKDKANM_OFFSET))(this);
		}

		::JCBMNCANHAP* MILDAIHIGAI()
		{
			return ((::JCBMNCANHAP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMDJOBJCNE_MILDAIHIGAI_OFFSET))(this);
		}

		::UnityEngine::Vector3 LJBBOGFFKNG()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMDJOBJCNE_LJBBOGFFKNG_OFFSET))(this);
		}

		::UnityEngine::Quaternion OBOCFAJELAI()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMDJOBJCNE_OBOCFAJELAI_OFFSET))(this);
		}

	};
