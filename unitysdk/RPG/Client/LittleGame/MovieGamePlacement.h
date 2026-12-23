#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BaseMonoView.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class EMJIDLCDFMI;
class KHPOKIKCOFO;
class PLAGENLANML;
namespace System { class String; }

#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLACEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A6FA0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLACEMENT_GETCENTERPOSITION_OFFSET UNITYSDK_OFFSET(0xE8A6E30)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLACEMENT_INITIALIZEVIEW_OFFSET UNITYSDK_OFFSET(0xE8A6CB0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLACEMENT_RELEASEVIEW_OFFSET UNITYSDK_OFFSET(0xE8A6D10)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLACEMENT_SAFESETACTIVE_OFFSET UNITYSDK_OFFSET(0xE8A6F50)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLACEMENT_SETLOCALROTATION_OFFSET UNITYSDK_OFFSET(0xE8A6ED0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLACEMENT_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xE8A6DA0)

namespace RPG::Client::LittleGame
{
	inline static constexpr unsigned int MovieGamePlacement_TypeDefinitionIndex = 80188;

	class MovieGamePlacement : public ::RPG::Client::LittleGame::BaseMonoView
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLACEMENT_CTOR_OFFSET))(this);
		}

		::System::Void InitializeView(::PLAGENLANML* a1, ::EMJIDLCDFMI* a2, ::KHPOKIKCOFO* a3)
		{
			return ((::System::Void(*)(::PVOID, ::PLAGENLANML*, ::EMJIDLCDFMI*, ::KHPOKIKCOFO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLACEMENT_INITIALIZEVIEW_OFFSET))(this, a1, a2, a3);
		}

		::System::Void ReleaseView(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLACEMENT_RELEASEVIEW_OFFSET))(this, a1);
		}

		::System::Void SetPosition(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLACEMENT_SETPOSITION_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 GetCenterPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLACEMENT_GETCENTERPOSITION_OFFSET))(this);
		}

		::System::Void SetLocalRotation(::UnityEngine::Quaternion a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLACEMENT_SETLOCALROTATION_OFFSET))(this, a1);
		}

		::System::Void SafeSetActive(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_LITTLEGAME_MOVIEGAMEPLACEMENT_SAFESETACTIVE_OFFSET))(this, a1);
		}

	};
}
