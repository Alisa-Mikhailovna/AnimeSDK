#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPJMOAGICOB.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class DFMAPBDADDE;
class LJJLPCBDFAJ;
namespace Entitas { class IEntity; }
namespace RPG { template <typename T> class PoolList_1; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define DFMAPBDADDE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA5BF00)
#define DFMAPBDADDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5C300)
#define DFMAPBDADDE_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EA5C050)
#define DFMAPBDADDE_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EA5C0E0)
#define DFMAPBDADDE_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x1EA5C120)

inline static constexpr unsigned int DFMAPBDADDE_TypeDefinitionIndex = 43630;

	class DFMAPBDADDE : public ::System::Object
	{
	public:
		::System::String* BAHLDFMIJFG; // 0x10
		::RPG::PoolList_1<::DPJMOAGICOB>* IHGCGCKCAGH; // 0x18
		::System::String* CDEEHGCEOKN; // 0x20
		::UnityEngine::Transform* CIMHBBGGADG; // 0x28
		::LJJLPCBDFAJ* CLOIOELOOFJ; // 0x30
		::System::Action_2<::Entitas::IEntity*, ::UnityEngine::GameObject*>* CLOEGAGOONL; // 0x38
		::System::String* NIDFIGFJJLL; // 0x40
		::UnityEngine::GameObject* HKNLMDCOCCF; // 0x48
		::DPJMOAGICOB KIBGNCPDHLJ; // 0x50
		::System::String* FCDAFMMLHEM; // 0x78
		::System::Boolean CCBPFKBAFPN; // 0x80
		::System::Boolean DAMGODKAAKO; // 0x81
		::System::Boolean CHKMCEFAKHG; // 0x82
		::System::Boolean IHJIDOPOABB; // 0x83
		::UnityEngine::Vector3 LDDBFJDDNJO; // 0x84
		::UnityEngine::Vector3 POHDKIIOAJB; // 0x90
		::UnityEngine::Vector3 IOAMJMEEHMN; // 0x9C
		::UnityEngine::Quaternion KHOPAMJJINE; // 0xA8
		::System::Boolean LIFNOFJAKCC; // 0xB8
		::System::Boolean BMMEKMLPJNK; // 0xB9
		::System::Boolean LBOEPCGMCJF; // 0xBA
		::System::Boolean MGBDJNCJCOL; // 0xBB
		::UnityEngine::Vector3 LBJPPLGGBNN; // 0xBC
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMAPBDADDE_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMAPBDADDE_CLEAR_OFFSET))(this);
		}

		::System::Void OnAlloc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMAPBDADDE_ONALLOC_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMAPBDADDE_ONRECYCLE_OFFSET))(this);
		}

		::System::Void PPEGOIODAKI(::DFMAPBDADDE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DFMAPBDADDE*))((::PBYTE)hIl2Cpp + DFMAPBDADDE_PPEGOIODAKI_OFFSET))(this, a1);
		}

	};
