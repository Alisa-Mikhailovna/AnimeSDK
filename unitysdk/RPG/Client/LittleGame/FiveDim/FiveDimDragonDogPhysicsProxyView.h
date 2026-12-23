#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/FiveDim/FiveDimPropPhysicsProxyView.h"
class EMJIDLCDFMI;
class HIOEAKHGILF;
namespace Entitas { class IContext; }
namespace Entitas { class IEntity; }
namespace System { class String; }
namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Collision; }

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_BOGNEMMLEBI_OFFSET UNITYSDK_OFFSET(0xE85C060)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE85D9F0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE85C4C0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_JMEJHEOLHII_OFFSET UNITYSDK_OFFSET(0xE85D5C0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_KNBOMLJBMNP_OFFSET UNITYSDK_OFFSET(0xE85D930)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_LJGIBEEKAGP_OFFSET UNITYSDK_OFFSET(0xE85D2F0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_PFKCNLJHLNH_OFFSET UNITYSDK_OFFSET(0xE85D170)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_POPDKFFPMLB_OFFSET UNITYSDK_OFFSET(0xE85D470)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_RELEASE_OFFSET UNITYSDK_OFFSET(0xE85CB20)

namespace RPG::Client::LittleGame::FiveDim
{
	inline static constexpr unsigned int FiveDimDragonDogPhysicsProxyView_TypeDefinitionIndex = 80776;

	class FiveDimDragonDogPhysicsProxyView : public ::RPG::Client::LittleGame::FiveDim::FiveDimPropPhysicsProxyView
	{
	public:
		::UnityEngine::BoxCollider* GDJEPIMALFI; // 0x258
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_CTOR_OFFSET))(this);
		}

		::System::Void BOGNEMMLEBI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_BOGNEMMLEBI_OFFSET))(this);
		}

		::System::Void Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_INITIALIZE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Release(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_RELEASE_OFFSET))(this, a1);
		}

		::System::Void PFKCNLJHLNH(::UnityEngine::Collision* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collision*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_PFKCNLJHLNH_OFFSET))(this, a1);
		}

		::System::Void KNBOMLJBMNP(::UnityEngine::Collision* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collision*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_KNBOMLJBMNP_OFFSET))(this, a1);
		}

		::System::Boolean LJGIBEEKAGP(::UnityEngine::Collider* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_LJGIBEEKAGP_OFFSET))(this, a1);
		}

		::System::Boolean JMEJHEOLHII(::HIOEAKHGILF* a1, ::UnityEngine::Collider* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::HIOEAKHGILF*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_JMEJHEOLHII_OFFSET))(this, a1, a2);
		}

		::System::Void POPDKFFPMLB(::UnityEngine::Collider* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMDRAGONDOGPHYSICSPROXYVIEW_POPDKFFPMLB_OFFSET))(this, a1);
		}

	};
}
