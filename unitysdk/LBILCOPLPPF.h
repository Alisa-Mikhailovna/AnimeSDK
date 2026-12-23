#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class BaseShaderPropertyTransition; }
namespace RPG::GameCore { class GameEntity; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define LBILCOPLPPF_CLEAR_OFFSET UNITYSDK_OFFSET(0xC5CD520)
#define LBILCOPLPPF_CTOR_OFFSET UNITYSDK_OFFSET(0xC5CDB50)
#define LBILCOPLPPF_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0xC5CD8C0)
#define LBILCOPLPPF_IHLCKDJPLCF_OFFSET UNITYSDK_OFFSET(0xC5CDA90)
#define LBILCOPLPPF_JPBGKJHINBC_OFFSET UNITYSDK_OFFSET(0xC5CD980)
#define LBILCOPLPPF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC5CD580)
#define LBILCOPLPPF_MLHIIBGLONL_OFFSET UNITYSDK_OFFSET(0xC5CDAE0)
#define LBILCOPLPPF_NGLEEPLKMNP_OFFSET UNITYSDK_OFFSET(0xC5CD690)
#define LBILCOPLPPF_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xC5CD600)

inline static constexpr unsigned int LBILCOPLPPF_TypeDefinitionIndex = 76600;

	class LBILCOPLPPF : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x10
		::UnityEngine::Collider* CLFOJDPNEPD; // 0x18
		::RPG::Client::BaseShaderPropertyTransition* EMIGJFKIAEF; // 0x20
		::UnityEngine::Transform* PDJGEDNLBKJ; // 0x28
		::UnityEngine::Vector3 MEEAANFOAAM; // 0x30
		::System::Single COAELIHGAHH; // 0x3C
		::System::Boolean AKBPNMEFGAO; // 0x40
		::System::Boolean DMODDCDAFJJ; // 0x41
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector3 KFJPKPKPEOJ; // 0x44
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBILCOPLPPF_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBILCOPLPPF_CLEAR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + LBILCOPLPPF_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void NHPDCPKMNAM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LBILCOPLPPF_NHPDCPKMNAM_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 HHMFILFAMNA()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LBILCOPLPPF_HHMFILFAMNA_OFFSET))(this);
		}

		::UnityEngine::Vector3 JPBGKJHINBC()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LBILCOPLPPF_JPBGKJHINBC_OFFSET))(this);
		}

		::System::Single IHLCKDJPLCF()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LBILCOPLPPF_IHLCKDJPLCF_OFFSET))(this);
		}

		::UnityEngine::Vector3 MLHIIBGLONL()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LBILCOPLPPF_MLHIIBGLONL_OFFSET))(this);
		}

		::System::Void NGLEEPLKMNP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBILCOPLPPF_NGLEEPLKMNP_OFFSET))(this);
		}

	};
