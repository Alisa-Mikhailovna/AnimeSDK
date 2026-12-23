#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
class AKEEIFKMLNM;
class CBMMPGOFJCJ;
class HBEHIOFCFEJ;
class KKHKBFIIAHP;
class OEILHGDCKFM;
class PPCIAAHMFPJ;
namespace RPG::Client { class UIDraggableManager; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonCardItem; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonDiceItem; }
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonDiceView; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define IEPOJDMCIDC_ADD_ASSIGNPREVIEWCLEARED_OFFSET UNITYSDK_OFFSET(0x17A01FE0)
#define IEPOJDMCIDC_ADD_ASSIGNPREVIEWREQUESTED_OFFSET UNITYSDK_OFFSET(0x17A01EE0)
#define IEPOJDMCIDC_ADD_GAMEPADPICKUPFINISHED_OFFSET UNITYSDK_OFFSET(0x17A020A0)
#define IEPOJDMCIDC_ADD_MOUSEPICKUPFINISHED_OFFSET UNITYSDK_OFFSET(0x17A02160)
#define IEPOJDMCIDC_AGFAHBOMIAC_OFFSET UNITYSDK_OFFSET(0x17A01E60)
#define IEPOJDMCIDC_BALEIKLKNEC_OFFSET UNITYSDK_OFFSET(0x17A03BB0)
#define IEPOJDMCIDC_CCGABHFMKLH_OFFSET UNITYSDK_OFFSET(0x17A01C10)
#define IEPOJDMCIDC_CDMMIPNDJIC_OFFSET UNITYSDK_OFFSET(0x17A036D0)
#define IEPOJDMCIDC_CKPECIEDBIF_OFFSET UNITYSDK_OFFSET(0x17A02C00)
#define IEPOJDMCIDC_COEONDGDILO_OFFSET UNITYSDK_OFFSET(0x17A030B0)
#define IEPOJDMCIDC_CPACDJBOPLC_OFFSET UNITYSDK_OFFSET(0x17A02220)
#define IEPOJDMCIDC_CTOR_OFFSET UNITYSDK_OFFSET(0x17A01190)
#define IEPOJDMCIDC_DHAPNODCAGN_OFFSET UNITYSDK_OFFSET(0x17A01D40)
#define IEPOJDMCIDC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17A02700)
#define IEPOJDMCIDC_DJDAIMBOPKI_OFFSET UNITYSDK_OFFSET(0x17A01800)
#define IEPOJDMCIDC_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x17A02380)
#define IEPOJDMCIDC_ECAJEBJDNAM_OFFSET UNITYSDK_OFFSET(0x17A01DA0)
#define IEPOJDMCIDC_EGGMPFHIIDD_OFFSET UNITYSDK_OFFSET(0x17A015D0)
#define IEPOJDMCIDC_FEEDPBJKIBB_OFFSET UNITYSDK_OFFSET(0x17A032E0)
#define IEPOJDMCIDC_FGAAMBACFIC_OFFSET UNITYSDK_OFFSET(0x17A01EA0)
#define IEPOJDMCIDC_FHDKFJHCPCM_OFFSET UNITYSDK_OFFSET(0x17A03610)
#define IEPOJDMCIDC_FLOFFEFEAEM_OFFSET UNITYSDK_OFFSET(0x17A02D70)
#define IEPOJDMCIDC_GAFIMEPFDDB_OFFSET UNITYSDK_OFFSET(0x17A01C70)
#define IEPOJDMCIDC_GET_PICKUPENDED_OFFSET UNITYSDK_OFFSET(0x17A01B50)
#define IEPOJDMCIDC_GET_PREPAREPICKUP_OFFSET UNITYSDK_OFFSET(0x17A01B30)
#define IEPOJDMCIDC_GNJKKDGGIME_OFFSET UNITYSDK_OFFSET(0x17A01AC0)
#define IEPOJDMCIDC_GOJFHBGBAHA_OFFSET UNITYSDK_OFFSET(0x17A03370)
#define IEPOJDMCIDC_HJFABBKGBFG_OFFSET UNITYSDK_OFFSET(0x17A038E0)
#define IEPOJDMCIDC_HMPEAMIALLK_OFFSET UNITYSDK_OFFSET(0x17A02E50)
#define IEPOJDMCIDC_ILFNBOJMIIK_OFFSET UNITYSDK_OFFSET(0x17A01860)
#define IEPOJDMCIDC_JKJEKJAJLDM_OFFSET UNITYSDK_OFFSET(0x17A02BA0)
#define IEPOJDMCIDC_JPKAPBDIAFJ_OFFSET UNITYSDK_OFFSET(0x17A02F00)
#define IEPOJDMCIDC_LDGJMHBDIMI_OFFSET UNITYSDK_OFFSET(0x17A01E20)
#define IEPOJDMCIDC_LFGEMMNFCLG_OFFSET UNITYSDK_OFFSET(0x17A03C10)
#define IEPOJDMCIDC_LKPBBEKEIBG_OFFSET UNITYSDK_OFFSET(0x17A018D0)
#define IEPOJDMCIDC_LOBHAHMFENJ_OFFSET UNITYSDK_OFFSET(0x17A01630)
#define IEPOJDMCIDC_LPIODNAIAGG_OFFSET UNITYSDK_OFFSET(0x17A02660)
#define IEPOJDMCIDC_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x17A01220)
#define IEPOJDMCIDC_OKGNFHOGIFD_OFFSET UNITYSDK_OFFSET(0x17A01B70)
#define IEPOJDMCIDC_OPAMGJLGGBB_OFFSET UNITYSDK_OFFSET(0x17A01BC0)
#define IEPOJDMCIDC_PKIADELAFJG_OFFSET UNITYSDK_OFFSET(0x17A02300)
#define IEPOJDMCIDC_REMOVE_ASSIGNPREVIEWCLEARED_OFFSET UNITYSDK_OFFSET(0x17A02040)
#define IEPOJDMCIDC_REMOVE_ASSIGNPREVIEWREQUESTED_OFFSET UNITYSDK_OFFSET(0x17A01F60)
#define IEPOJDMCIDC_REMOVE_GAMEPADPICKUPFINISHED_OFFSET UNITYSDK_OFFSET(0x17A02100)
#define IEPOJDMCIDC_REMOVE_MOUSEPICKUPFINISHED_OFFSET UNITYSDK_OFFSET(0x17A021C0)
#define IEPOJDMCIDC_SET_PICKUPENDED_OFFSET UNITYSDK_OFFSET(0x17A01B60)
#define IEPOJDMCIDC_SET_PREPAREPICKUP_OFFSET UNITYSDK_OFFSET(0x17A01B40)

inline static constexpr unsigned int IEPOJDMCIDC_TypeDefinitionIndex = 86261;

	class IEPOJDMCIDC : public ::System::Object
	{
	public:
		::System::Action* MousePickupFinished; // 0x10
		::System::Action_3<::System::Int32, ::System::UInt32, ::System::Int32>* AssignPreviewRequested; // 0x18
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView* AJPLBMLBMHH; // 0x20
		::System::Action_1<::System::Boolean>* AssignPreviewCleared; // 0x28
		::System::Action_1<::System::Boolean>* GamepadPickupFinished; // 0x30
		::System::Action* _PickupEnded_k__BackingField; // 0x38
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* CPKHMOCCEBK; // 0x40
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* OHICOACLCMN; // 0x48
		::UnityEngine::Transform* BLNEMONDAEC; // 0x50
		::System::Func_1<::System::Boolean>* _PreparePickup_k__BackingField; // 0x58
		::PPCIAAHMFPJ* HPHGPJMGGME; // 0x60
		::KKHKBFIIAHP* FKMNPBCAKIB; // 0x68
		::RPG::Client::UIDraggableManager* JLBABEMEAIM; // 0x70
		::OEILHGDCKFM* LLNAFHBJICE; // 0x78
		::System::Threading::CancellationToken MHJHLJFMIEL; // 0x80
		::System::Int32 FBKLANDFFNC; // 0x88
		::System::Boolean HILCACJJLFC; // 0x8C
		::System::Boolean PMMLHGHKMIK; // 0x8D
		::System::Byte _padding0[0x2];
		::System::UInt32 MEGAAEJEFLN; // 0x90
		::System::Boolean DOFJLCMOJML; // 0x94
		::System::Boolean LDIEHFBOFGH; // 0x95
		::System::Boolean GFAMGLFOMGI; // 0x96
		::System::Byte _padding1[0x1];
		::System::Int32 EHBLJOIPEJC; // 0x98
		::System::Int32 NGILKGPOOFM; // 0x9C
		// static const ::System::Object KABLLNCEGLI; // 0x0
		::System::Void _ctor(::RPG::Client::UIDraggableManager* a1, ::UnityEngine::Transform* a2, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a3, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView* a4, ::System::Threading::CancellationToken a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIDraggableManager*, ::UnityEngine::Transform*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void OINBDMGFFJL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_OINBDMGFFJL_OFFSET))(this);
		}

		::System::Boolean EGGMPFHIIDD(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1, ::AKEEIFKMLNM* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, ::AKEEIFKMLNM*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_EGGMPFHIIDD_OFFSET))(this, a1, a2);
		}

		::System::Boolean DJDAIMBOPKI(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_DJDAIMBOPKI_OFFSET))(this, a1);
		}

		::System::Boolean LOBHAHMFENJ(::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem* a1, ::AKEEIFKMLNM* a2, ::System::Boolean a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem*, ::AKEEIFKMLNM*, ::System::Boolean))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_LOBHAHMFENJ_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean ILFNBOJMIIK(::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_ILFNBOJMIIK_OFFSET))(this, a1);
		}

		::System::Boolean GNJKKDGGIME(::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_GNJKKDGGIME_OFFSET))(this, a1);
		}

		::System::Boolean LKPBBEKEIBG(::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_LKPBBEKEIBG_OFFSET))(this, a1);
		}

		::System::Func_1<::System::Boolean>* get_PreparePickup()
		{
			return ((::System::Func_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_GET_PREPAREPICKUP_OFFSET))(this);
		}

		::System::Void set_PreparePickup(::System::Func_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_SET_PREPAREPICKUP_OFFSET))(this, a1);
		}

		::System::Action* get_PickupEnded()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_GET_PICKUPENDED_OFFSET))(this);
		}

		::System::Void set_PickupEnded(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_SET_PICKUPENDED_OFFSET))(this, a1);
		}

		::System::Boolean OKGNFHOGIFD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_OKGNFHOGIFD_OFFSET))(this);
		}

		::System::Boolean OPAMGJLGGBB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_OPAMGJLGGBB_OFFSET))(this);
		}

		::System::Void CCGABHFMKLH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_CCGABHFMKLH_OFFSET))(this);
		}

		::System::Void DHAPNODCAGN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_DHAPNODCAGN_OFFSET))(this);
		}

		::System::Void GAFIMEPFDDB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_GAFIMEPFDDB_OFFSET))(this);
		}

		::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* LDGJMHBDIMI()
		{
			return ((::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_LDGJMHBDIMI_OFFSET))(this);
		}

		::PPCIAAHMFPJ* AGFAHBOMIAC()
		{
			return ((::PPCIAAHMFPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_AGFAHBOMIAC_OFFSET))(this);
		}

		::RPG::Client::UIDraggableManager* FGAAMBACFIC()
		{
			return ((::RPG::Client::UIDraggableManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_FGAAMBACFIC_OFFSET))(this);
		}

		::System::Void add_AssignPreviewRequested(::System::Action_3<::System::Int32, ::System::UInt32, ::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_3<::System::Int32, ::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_ADD_ASSIGNPREVIEWREQUESTED_OFFSET))(this, a1);
		}

		::System::Void remove_AssignPreviewRequested(::System::Action_3<::System::Int32, ::System::UInt32, ::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_3<::System::Int32, ::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_REMOVE_ASSIGNPREVIEWREQUESTED_OFFSET))(this, a1);
		}

		::System::Void add_AssignPreviewCleared(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_ADD_ASSIGNPREVIEWCLEARED_OFFSET))(this, a1);
		}

		::System::Void remove_AssignPreviewCleared(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_REMOVE_ASSIGNPREVIEWCLEARED_OFFSET))(this, a1);
		}

		::System::Void add_GamepadPickupFinished(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_ADD_GAMEPADPICKUPFINISHED_OFFSET))(this, a1);
		}

		::System::Void remove_GamepadPickupFinished(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_REMOVE_GAMEPADPICKUPFINISHED_OFFSET))(this, a1);
		}

		::System::Void add_MousePickupFinished(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_ADD_MOUSEPICKUPFINISHED_OFFSET))(this, a1);
		}

		::System::Void remove_MousePickupFinished(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_REMOVE_MOUSEPICKUPFINISHED_OFFSET))(this, a1);
		}

		::System::Void CPACDJBOPLC(::OEILHGDCKFM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OEILHGDCKFM*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_CPACDJBOPLC_OFFSET))(this, a1);
		}

		::System::Void PKIADELAFJG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_PKIADELAFJG_OFFSET))(this);
		}

		::System::Void DLAILGNMFGI(::CBMMPGOFJCJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CBMMPGOFJCJ*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_DLAILGNMFGI_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_DISPOSE_OFFSET))(this);
		}

		static ::System::Boolean JKJEKJAJLDM(::UnityEngine::EventSystems::PointerEventData* a1)
		{
			return ((::System::Boolean(*)(::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_JKJEKJAJLDM_OFFSET))(a1);
		}

		::System::Void CKPECIEDBIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_CKPECIEDBIF_OFFSET))(this);
		}

		::System::Void FLOFFEFEAEM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_FLOFFEFEAEM_OFFSET))(this);
		}

		::System::Void HMPEAMIALLK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_HMPEAMIALLK_OFFSET))(this);
		}

		::System::Void JPKAPBDIAFJ(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_JPKAPBDIAFJ_OFFSET))(this, a1);
		}

		::System::Void COEONDGDILO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_COEONDGDILO_OFFSET))(this, a1);
		}

		::System::Void FEEDPBJKIBB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_FEEDPBJKIBB_OFFSET))(this, a1);
		}

		::System::Void GOJFHBGBAHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_GOJFHBGBAHA_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask FHDKFJHCPCM(::System::Int32 a1, ::System::UInt32 a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_FHDKFJHCPCM_OFFSET))(this, a1, a2);
		}

		::System::Void CDMMIPNDJIC(::HBEHIOFCFEJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBEHIOFCFEJ*))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_CDMMIPNDJIC_OFFSET))(this, a1);
		}

		::System::Void HJFABBKGBFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_HJFABBKGBFG_OFFSET))(this);
		}

		::System::Void ECAJEBJDNAM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_ECAJEBJDNAM_OFFSET))(this);
		}

		::System::Void LFGEMMNFCLG(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_LFGEMMNFCLG_OFFSET))(this, a1);
		}

		::System::Void BALEIKLKNEC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_BALEIKLKNEC_OFFSET))(this);
		}

		::System::Void LPIODNAIAGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPOJDMCIDC_LPIODNAIAGG_OFFSET))(this);
		}

	};
