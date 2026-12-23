#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class MEPPNFLLMEN;
class MJEOAJOAKOD;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LevelCurveInstance; }
namespace RPG::GameCore { class TransformComponent; }

#define PJKJEMANFDG_CTOR_OFFSET UNITYSDK_OFFSET(0xD3DF2C0)
#define PJKJEMANFDG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3E0D80)
#define PJKJEMANFDG_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xD3E0DE0)
#define PJKJEMANFDG_HLFFMDJLJOE_OFFSET UNITYSDK_OFFSET(0xD3E0280)
#define PJKJEMANFDG_HLJHEPLOBHJ_OFFSET UNITYSDK_OFFSET(0xD3DF480)
#define PJKJEMANFDG_IHFBDJPHCHE_OFFSET UNITYSDK_OFFSET(0xD3E0800)
#define PJKJEMANFDG_LGGOKCECICK_OFFSET UNITYSDK_OFFSET(0xD3DF9F0)
#define PJKJEMANFDG_NMELICOMEBB_OFFSET UNITYSDK_OFFSET(0xD3DF310)
#define PJKJEMANFDG_ONKHPOCEODP_OFFSET UNITYSDK_OFFSET(0xD3DF5A0)
#define PJKJEMANFDG_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD3DF360)
#define PJKJEMANFDG_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xD3E0DF0)

inline static constexpr unsigned int PJKJEMANFDG_TypeDefinitionIndex = 59418;

	class PJKJEMANFDG : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Single>* NKFFPBJJBCE; // 0x10
		::Il2CppArray<::System::Single>* FKKOAHGDFID; // 0x18
		::RPG::GameCore::TransformComponent* NIDHDAOGNKO; // 0x20
		::RPG::GameCore::LevelCurveInstance* KLDHNODMBCM; // 0x28
		::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x30
		::MEPPNFLLMEN* PBOBGOFNGMH; // 0x38
		::MJEOAJOAKOD* NMDGJILDMLO; // 0x40
		::UnityEngine::Vector3 OIMMGKNHKOA; // 0x48
		::System::Boolean DGCMJKHDPJH; // 0x54
		::System::Boolean HDJOGGDMCIO; // 0x55
		::System::Boolean _IsActive_k__BackingField; // 0x56
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 GHHCEKAKAAO; // 0x58
		::System::Single JMKACDADNGI; // 0x64
		::System::Single HBCJEGADKGF; // 0x68
		::System::Void _ctor(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + PJKJEMANFDG_CTOR_OFFSET))(this, a1);
		}

		::MJEOAJOAKOD* NMELICOMEBB()
		{
			return ((::MJEOAJOAKOD*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJKJEMANFDG_NMELICOMEBB_OFFSET))(this);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJKJEMANFDG_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void ONKHPOCEODP(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PJKJEMANFDG_ONKHPOCEODP_OFFSET))(this, a1);
		}

		::System::Void HLJHEPLOBHJ(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PJKJEMANFDG_HLJHEPLOBHJ_OFFSET))(this, a1);
		}

		::System::Boolean LGGOKCECICK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PJKJEMANFDG_LGGOKCECICK_OFFSET))(this);
		}

		::UnityEngine::Vector3 HLFFMDJLJOE(::System::Single a1, ::UnityEngine::Vector3 a2)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PJKJEMANFDG_HLFFMDJLJOE_OFFSET))(this, a1, a2);
		}

		::System::Void IHFBDJPHCHE(::System::Single a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PJKJEMANFDG_IHFBDJPHCHE_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJKJEMANFDG_DISPOSE_OFFSET))(this);
		}

		::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PJKJEMANFDG_GET_ISACTIVE_OFFSET))(this);
		}

		::System::Void set_IsActive(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PJKJEMANFDG_SET_ISACTIVE_OFFSET))(this, a1);
		}

	};
