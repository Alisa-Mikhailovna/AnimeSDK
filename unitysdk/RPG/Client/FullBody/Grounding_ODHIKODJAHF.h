#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client::FullBody { class Grounding; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_ACDPBPKPKGE_OFFSET UNITYSDK_OFFSET(0xE380810)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_CTOR_OFFSET UNITYSDK_OFFSET(0xE3807D0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_DBAKBGNBCLB_OFFSET UNITYSDK_OFFSET(0xE384EB0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_DMBJEGGOLGE_OFFSET UNITYSDK_OFFSET(0xE3842F0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_FCPAEPNHBCN_OFFSET UNITYSDK_OFFSET(0xE384B10)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_FCPJFLFIDGE_OFFSET UNITYSDK_OFFSET(0xE384FC0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_FJPMGDEAAKI_OFFSET UNITYSDK_OFFSET(0xE383DB0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_HEIGHTFROMGROUND_OFFSET UNITYSDK_OFFSET(0xE3833E0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_IKOFFSET_OFFSET UNITYSDK_OFFSET(0xE383460)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_IKPOSITION_OFFSET UNITYSDK_OFFSET(0xE383380)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_INITIATED_OFFSET UNITYSDK_OFFSET(0xE3833C0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_ISGROUNDED_OFFSET UNITYSDK_OFFSET(0xE383360)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xE383440)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0xE383400)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_HHLPGKJEFED_OFFSET UNITYSDK_OFFSET(0xE384E00)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_IHMLDPHJGOB_OFFSET UNITYSDK_OFFSET(0xE384CF0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0xE380A20)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_JINHMLFBMND_OFFSET UNITYSDK_OFFSET(0xE383A40)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_KECLHMIIIMI_OFFSET UNITYSDK_OFFSET(0xE383510)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xE382120)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_LIBMOGKALFC_OFFSET UNITYSDK_OFFSET(0xE384B90)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_LOHDFFGFPIG_OFFSET UNITYSDK_OFFSET(0xE383480)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_OLALDPEMIPL_OFFSET UNITYSDK_OFFSET(0xE383B60)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE383580)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_PLLHEFBGKLE_OFFSET UNITYSDK_OFFSET(0xE383620)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_HEIGHTFROMGROUND_OFFSET UNITYSDK_OFFSET(0xE3833F0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_IKOFFSET_OFFSET UNITYSDK_OFFSET(0xE383470)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_IKPOSITION_OFFSET UNITYSDK_OFFSET(0xE3833A0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_INITIATED_OFFSET UNITYSDK_OFFSET(0xE3833D0)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_ISGROUNDED_OFFSET UNITYSDK_OFFSET(0xE383370)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xE383450)
#define RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_VELOCITY_OFFSET UNITYSDK_OFFSET(0xE383420)

namespace RPG::Client::FullBody
{
	inline static constexpr unsigned int Grounding_ODHIKODJAHF_TypeDefinitionIndex = 77636;

	class Grounding_ODHIKODJAHF : public ::System::Object
	{
	public:
		::UnityEngine::Transform* _transform_k__BackingField; // 0x10
		::RPG::Client::FullBody::Grounding* MDFCPEMDFDH; // 0x18
		::UnityEngine::Vector3 OGOAJIEJGHD; // 0x20
		::UnityEngine::RaycastHit EKHFJEBFHEC; // 0x2C
		::UnityEngine::Quaternion GHMIAHNLJAM; // 0x5C
		::System::Boolean _initiated_k__BackingField; // 0x6C
		::System::Boolean GFLNEGNFDFJ; // 0x6D
		::System::Boolean BHOHDMMMONI; // 0x6E
		::System::Boolean _isGrounded_k__BackingField; // 0x6F
		::UnityEngine::Vector3 BNGJBEHABJM; // 0x70
		::UnityEngine::Vector3 _velocity_k__BackingField; // 0x7C
		::UnityEngine::Vector3 FMAKHHPBKOE; // 0x88
		::UnityEngine::Quaternion JNBCGIOIHGA; // 0x94
		::UnityEngine::Quaternion NOKLGNBJIBG; // 0xA4
		::System::Single _heightFromGround_k__BackingField; // 0xB4
		::UnityEngine::Vector3 JJLCNDIKPBA; // 0xB8
		::System::Single JKKIMOPDMIH; // 0xC4
		::UnityEngine::Vector3 _IKPosition_k__BackingField; // 0xC8
		::System::Single _IKOffset_k__BackingField; // 0xD4
		::System::Single GBJBPHEGNDK; // 0xD8
		::UnityEngine::RaycastHit IEBLNLLOELE; // 0xDC
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_CTOR_OFFSET))(this);
		}

		::System::Boolean get_isGrounded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_ISGROUNDED_OFFSET))(this);
		}

		::System::Void set_isGrounded(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_ISGROUNDED_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 get_IKPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_IKPOSITION_OFFSET))(this);
		}

		::System::Void set_IKPosition(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_IKPOSITION_OFFSET))(this, a1);
		}

		::System::Boolean get_initiated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_INITIATED_OFFSET))(this);
		}

		::System::Void set_initiated(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_INITIATED_OFFSET))(this, a1);
		}

		::System::Single get_heightFromGround()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_HEIGHTFROMGROUND_OFFSET))(this);
		}

		::System::Void set_heightFromGround(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_HEIGHTFROMGROUND_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 get_velocity()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_VELOCITY_OFFSET))(this);
		}

		::System::Void set_velocity(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_VELOCITY_OFFSET))(this, a1);
		}

		::UnityEngine::Transform* get_transform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_TRANSFORM_OFFSET))(this);
		}

		::System::Void set_transform(::UnityEngine::Transform* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_TRANSFORM_OFFSET))(this, a1);
		}

		::System::Single get_IKOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_GET_IKOFFSET_OFFSET))(this);
		}

		::System::Void set_IKOffset(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_SET_IKOFFSET_OFFSET))(this, a1);
		}

		::UnityEngine::RaycastHit LOHDFFGFPIG()
		{
			return ((::UnityEngine::RaycastHit(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_LOHDFFGFPIG_OFFSET))(this);
		}

		::System::Void KECLHMIIIMI(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_KECLHMIIIMI_OFFSET))(this, a1);
		}

		::System::Void ACDPBPKPKGE(::RPG::Client::FullBody::Grounding* a1, ::UnityEngine::Transform* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::FullBody::Grounding*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_ACDPBPKPKGE_OFFSET))(this, a1, a2);
		}

		::System::Void PCNAKDOLCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_PCNAKDOLCCD_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void JBGIFBGMLMF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_JBGIFBGMLMF_OFFSET))(this);
		}

		::System::Single FCPAEPNHBCN()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_FCPAEPNHBCN_OFFSET))(this);
		}

		::UnityEngine::RaycastHit FJPMGDEAAKI(::UnityEngine::Vector3 a1)
		{
			return ((::UnityEngine::RaycastHit(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_FJPMGDEAAKI_OFFSET))(this, a1);
		}

		::UnityEngine::RaycastHit DMBJEGGOLGE(::UnityEngine::Vector3 a1)
		{
			return ((::UnityEngine::RaycastHit(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_DMBJEGGOLGE_OFFSET))(this, a1);
		}

		::UnityEngine::RaycastHit PLLHEFBGKLE(::UnityEngine::Vector3 a1)
		{
			return ((::UnityEngine::RaycastHit(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_PLLHEFBGKLE_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 IHMLDPHJGOB(::UnityEngine::Vector3 a1)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_IHMLDPHJGOB_OFFSET))(this, a1);
		}

		::System::Void JINHMLFBMND(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_JINHMLFBMND_OFFSET))(this, a1, a2);
		}

		::System::Void OLALDPEMIPL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_OLALDPEMIPL_OFFSET))(this, a1, a2, a3);
		}

		::System::Single HHLPGKJEFED(::UnityEngine::Vector3 a1)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_HHLPGKJEFED_OFFSET))(this, a1);
		}

		::System::Void LIBMOGKALFC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_LIBMOGKALFC_OFFSET))(this);
		}

		::UnityEngine::Quaternion FCPJFLFIDGE()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_FCPJFLFIDGE_OFFSET))(this);
		}

		::System::Single DBAKBGNBCLB()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FULLBODY_GROUNDING_ODHIKODJAHF_DBAKBGNBCLB_OFFSET))(this);
		}

	};
}
