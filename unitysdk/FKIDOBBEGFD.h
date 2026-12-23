#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class NGFHCJIAOLH;
class OAIPJANPCEK;
namespace RPG::Client { class VirtualCursorSimulateTouchActionWrapper; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define FKIDOBBEGFD_AIFIEIJHHMB_OFFSET UNITYSDK_OFFSET(0x17256F40)
#define FKIDOBBEGFD_CCFLDPNHBID_OFFSET UNITYSDK_OFFSET(0x17257430)
#define FKIDOBBEGFD_CTOR_OFFSET UNITYSDK_OFFSET(0x172565B0)
#define FKIDOBBEGFD_EHNPHFBMNBK_OFFSET UNITYSDK_OFFSET(0x172567F0)
#define FKIDOBBEGFD_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17256770)
#define FKIDOBBEGFD_FGJJJBJNAKM_OFFSET UNITYSDK_OFFSET(0x17257910)
#define FKIDOBBEGFD_FJGDJIBDJOF_OFFSET UNITYSDK_OFFSET(0x17257A60)
#define FKIDOBBEGFD_GMPDEDCNCDI_OFFSET UNITYSDK_OFFSET(0x172578B0)
#define FKIDOBBEGFD_HIFLMGMJMJA_OFFSET UNITYSDK_OFFSET(0x17257080)
#define FKIDOBBEGFD_HOIMCEKNMLP_OFFSET UNITYSDK_OFFSET(0x17258140)
#define FKIDOBBEGFD_IICJEKIGMAN_OFFSET UNITYSDK_OFFSET(0x17257C40)
#define FKIDOBBEGFD_KBBCNNLDFJN_OFFSET UNITYSDK_OFFSET(0x17256A80)
#define FKIDOBBEGFD_KOEIPEDMCMI_OFFSET UNITYSDK_OFFSET(0x17256EF0)
#define FKIDOBBEGFD_LMDNECHPMID_OFFSET UNITYSDK_OFFSET(0x17257360)
#define FKIDOBBEGFD_LNJNOHAGHHP_OFFSET UNITYSDK_OFFSET(0x172574F0)
#define FKIDOBBEGFD_NMFLNOBFLJJ_OFFSET UNITYSDK_OFFSET(0x17257F20)
#define FKIDOBBEGFD_OFGMOBCCOFA_OFFSET UNITYSDK_OFFSET(0x172571C0)
#define FKIDOBBEGFD_OGCMEGLGIKE_OFFSET UNITYSDK_OFFSET(0x172579E0)
#define FKIDOBBEGFD_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x17256E50)

inline static constexpr unsigned int FKIDOBBEGFD_TypeDefinitionIndex = 82095;

	class FKIDOBBEGFD : public ::System::Object
	{
	public:
		::NGFHCJIAOLH* KMFJBJOLFPP; // 0x10
		::OAIPJANPCEK* PDENFEFCAGN; // 0x18
		::NGFHCJIAOLH* JCABGFBLBPG; // 0x20
		::NGFHCJIAOLH* IOLJGLDMMPI; // 0x28
		::UnityEngine::Vector3 CKKGAMDIDFO; // 0x30
		::System::Boolean EPJDACBNLJH; // 0x3C
		::System::Boolean OLBFHAMOKEO; // 0x3D
		::System::Byte _padding0[0x2];
		::System::Single PHMDKJBMIDN; // 0x40
		// static const ::System::Object IOJDGOMNIMJ; // 0x0
		// static const ::System::Object BIKGIBGNKNE; // 0x0
		::System::Void _ctor(::OAIPJANPCEK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OAIPJANPCEK*))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_CTOR_OFFSET))(this, a1);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_EXECUTE_OFFSET))(this);
		}

		::System::Void TearDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_TEARDOWN_OFFSET))(this);
		}

		::System::Void KOEIPEDMCMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_KOEIPEDMCMI_OFFSET))(this);
		}

		::System::Void EHNPHFBMNBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_EHNPHFBMNBK_OFFSET))(this);
		}

		::System::Void LNJNOHAGHHP(::RPG::Client::VirtualCursorSimulateTouchActionWrapper* a1, ::UnityEngine::GameObject* a2, ::UnityEngine::EventSystems::PointerEventData* a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::VirtualCursorSimulateTouchActionWrapper*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_LNJNOHAGHHP_OFFSET))(this, a1, a2, a3);
		}

		::System::Void FGJJJBJNAKM(::RPG::Client::VirtualCursorSimulateTouchActionWrapper* a1, ::UnityEngine::GameObject* a2, ::UnityEngine::EventSystems::PointerEventData* a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::VirtualCursorSimulateTouchActionWrapper*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_FGJJJBJNAKM_OFFSET))(this, a1, a2, a3);
		}

		::System::Void KBBCNNLDFJN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_KBBCNNLDFJN_OFFSET))(this);
		}

		::System::Boolean FJGDJIBDJOF(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_FJGDJIBDJOF_OFFSET))(this, a1);
		}

		::System::Boolean IICJEKIGMAN(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_IICJEKIGMAN_OFFSET))(this, a1, a2);
		}

		::System::Boolean HOIMCEKNMLP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_HOIMCEKNMLP_OFFSET))(this);
		}

		::System::Void NMFLNOBFLJJ(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_NMFLNOBFLJJ_OFFSET))(this, a1, a2);
		}

		::System::Void OGCMEGLGIKE(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_OGCMEGLGIKE_OFFSET))(this, a1);
		}

		::System::Boolean GMPDEDCNCDI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_GMPDEDCNCDI_OFFSET))(this);
		}

		::NGFHCJIAOLH* OFGMOBCCOFA()
		{
			return ((::NGFHCJIAOLH*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_OFGMOBCCOFA_OFFSET))(this);
		}

		::System::Void LMDNECHPMID(::System::Boolean a1, ::NGFHCJIAOLH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::NGFHCJIAOLH*))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_LMDNECHPMID_OFFSET))(this, a1, a2);
		}

		::System::Void CCFLDPNHBID(::System::Boolean a1, ::NGFHCJIAOLH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::NGFHCJIAOLH*))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_CCFLDPNHBID_OFFSET))(this, a1, a2);
		}

		::System::Void AIFIEIJHHMB(::NGFHCJIAOLH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NGFHCJIAOLH*))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_AIFIEIJHHMB_OFFSET))(this, a1);
		}

		::System::Void HIFLMGMJMJA(::NGFHCJIAOLH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NGFHCJIAOLH*))((::PBYTE)hIl2Cpp + FKIDOBBEGFD_HIFLMGMJMJA_OFFSET))(this, a1);
		}

	};
