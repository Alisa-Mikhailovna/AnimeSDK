#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TABehaviorBase.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class BezierCurve; }
namespace RPG::Client { class BezierPoint; }
namespace RPG::Client { class Effect_TrajectoryMonoPlugin; }

#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_AMHBMJJOPJE_1_OFFSET UNITYSDK_OFFSET(0xE0CC090)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_AMHBMJJOPJE_OFFSET UNITYSDK_OFFSET(0xE0CB610)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE0CD1F0)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_ENDDIRECTION_OFFSET UNITYSDK_OFFSET(0xE0CD170)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0xE0CBFF0)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_ENDPOSITION_OFFSET UNITYSDK_OFFSET(0xE0CBE10)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_STARTDIRECTION_OFFSET UNITYSDK_OFFSET(0xE0CCFF0)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_STARTPOINT_OFFSET UNITYSDK_OFFSET(0xE0CCBB0)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_STARTPOSITION_OFFSET UNITYSDK_OFFSET(0xE0CCD40)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_TRAJECTORY_OFFSET UNITYSDK_OFFSET(0xE0CB680)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET__OWNER_OFFSET UNITYSDK_OFFSET(0xE0CABC0)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GKCGDBDJNOH_OFFSET UNITYSDK_OFFSET(0xE0CADF0)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_KADIICPOHOJ_OFFSET UNITYSDK_OFFSET(0xE0CB280)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE0CAB20)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_MNFGHBEGIMF_OFFSET UNITYSDK_OFFSET(0xE0CACB0)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE0CAC40)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_ENDDIRECTION_OFFSET UNITYSDK_OFFSET(0xE0CBED0)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_ENDPOSITION_OFFSET UNITYSDK_OFFSET(0xE0CD0C0)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_STARTDIRECTION_OFFSET UNITYSDK_OFFSET(0xE0CCE70)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_STARTPOSITION_OFFSET UNITYSDK_OFFSET(0xE0CCC20)
#define RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE0CAD10)

namespace RPG::Client
{
	inline static constexpr unsigned int Effect_TrajectoryBehavior_TypeDefinitionIndex = 73752;

	class Effect_TrajectoryBehavior : public ::RPG::Client::TABehaviorBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void PCNAKDOLCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_PCNAKDOLCCD_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_TICK_OFFSET))(this, a1);
		}

		::System::Void MNFGHBEGIMF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_MNFGHBEGIMF_OFFSET))(this);
		}

		::System::Void KADIICPOHOJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_KADIICPOHOJ_OFFSET))(this);
		}

		::System::Void AMHBMJJOPJE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_AMHBMJJOPJE_OFFSET))(this);
		}

		::System::Void AMHBMJJOPJE_1(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_AMHBMJJOPJE_1_OFFSET))(this, a1, a2);
		}

		::System::Void GKCGDBDJNOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GKCGDBDJNOH_OFFSET))(this);
		}

		::RPG::Client::BezierCurve* get_Trajectory()
		{
			return ((::RPG::Client::BezierCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_TRAJECTORY_OFFSET))(this);
		}

		::RPG::Client::BezierPoint* get_StartPoint()
		{
			return ((::RPG::Client::BezierPoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_STARTPOINT_OFFSET))(this);
		}

		::RPG::Client::BezierPoint* get_EndPoint()
		{
			return ((::RPG::Client::BezierPoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_ENDPOINT_OFFSET))(this);
		}

		::System::Void set_StartPosition(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_STARTPOSITION_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 get_StartPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_STARTPOSITION_OFFSET))(this);
		}

		::System::Void set_StartDirection(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_STARTDIRECTION_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 get_StartDirection()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_STARTDIRECTION_OFFSET))(this);
		}

		::System::Void set_EndPosition(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_ENDPOSITION_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 get_EndPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_ENDPOSITION_OFFSET))(this);
		}

		::System::Void set_EndDirection(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_SET_ENDDIRECTION_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 get_EndDirection()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET_ENDDIRECTION_OFFSET))(this);
		}

		::RPG::Client::Effect_TrajectoryMonoPlugin* get__Owner()
		{
			return ((::RPG::Client::Effect_TrajectoryMonoPlugin*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EFFECT_TRAJECTORYBEHAVIOR_GET__OWNER_OFFSET))(this);
		}

	};
}
