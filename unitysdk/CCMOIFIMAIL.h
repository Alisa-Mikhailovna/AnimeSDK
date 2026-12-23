#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCMOIFIMAIL_OverrideAspect.h"
#include "unitysdk/PAOIIOIGCOJ.h"
#include "unitysdk/RPG/Client/OpenWorld/ItemOverrideReason.h"
#include "unitysdk/RPG/Client/OpenWorld/StreamingInstanceNotifyType.h"
#include "unitysdk/CCMOIFIMAIL_GHJGCMOJHPJ.h"
#include "unitysdk/CCMOIFIMAIL_LLIKCMEEIAG.h"
#include "unitysdk/NKKMILCOAJF.h"
class HPKACEPPPCA;
class KLEFGGIHGMI;
class LJFHKAJPFNE;
namespace RPG::Client::OpenWorld { class StreamingItemData; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Action_4; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define CCMOIFIMAIL_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xDAD3D70)
#define CCMOIFIMAIL_BGOMKDMBLKK_OFFSET UNITYSDK_OFFSET(0xDAD3090)
#define CCMOIFIMAIL_CGDKJPOCOID_OFFSET UNITYSDK_OFFSET(0xDAD4650)
#define CCMOIFIMAIL_CJLPNEEMPHG_OFFSET UNITYSDK_OFFSET(0xDAD3690)
#define CCMOIFIMAIL_COAEOIPBNAJ_OFFSET UNITYSDK_OFFSET(0xDAD45A0)
#define CCMOIFIMAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xDAD2D60)
#define CCMOIFIMAIL_DIDMEDIFEHO_OFFSET UNITYSDK_OFFSET(0xDAD42F0)
#define CCMOIFIMAIL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDAD3F30)
#define CCMOIFIMAIL_DLJIDBOHMFH_OFFSET UNITYSDK_OFFSET(0xDAD3AD0)
#define CCMOIFIMAIL_EBOCIPHDKGC_OFFSET UNITYSDK_OFFSET(0xDAD5060)
#define CCMOIFIMAIL_FFINNGLBBKK_OFFSET UNITYSDK_OFFSET(0xDAD4410)
#define CCMOIFIMAIL_FOEPDAJIELD_OFFSET UNITYSDK_OFFSET(0xDAD3EE0)
#define CCMOIFIMAIL_GCCENAPJBEH_OFFSET UNITYSDK_OFFSET(0xDAD53D0)
#define CCMOIFIMAIL_GMFCFODMIFD_OFFSET UNITYSDK_OFFSET(0xDAD3C60)
#define CCMOIFIMAIL_HDILKFNHEFI_OFFSET UNITYSDK_OFFSET(0xDAD4E60)
#define CCMOIFIMAIL_IGPPCCNMPKN_OFFSET UNITYSDK_OFFSET(0xDAD3990)
#define CCMOIFIMAIL_IMEGLOPKCJO_OFFSET UNITYSDK_OFFSET(0xDAD4830)
#define CCMOIFIMAIL_JCOEKCHBJEO_OFFSET UNITYSDK_OFFSET(0xDAD3300)
#define CCMOIFIMAIL_KDACDDMALPE_OFFSET UNITYSDK_OFFSET(0xDAD3920)
#define CCMOIFIMAIL_KDDKKCFFILK_OFFSET UNITYSDK_OFFSET(0xDAD5130)
#define CCMOIFIMAIL_LMJHLIOFCBL_OFFSET UNITYSDK_OFFSET(0xDAD54A0)
#define CCMOIFIMAIL_MJOGADKPOBK_OFFSET UNITYSDK_OFFSET(0xDAD4CD0)
#define CCMOIFIMAIL_MNMGPGGAMCP_OFFSET UNITYSDK_OFFSET(0xDAD34D0)
#define CCMOIFIMAIL_NBAEIBPLACF_OFFSET UNITYSDK_OFFSET(0xDAD3700)
#define CCMOIFIMAIL_NGCDIELMKPI_OFFSET UNITYSDK_OFFSET(0xDAD4BD0)
#define CCMOIFIMAIL_PCHMLPGEPEK_OFFSET UNITYSDK_OFFSET(0xDAD40E0)

inline static constexpr unsigned int CCMOIFIMAIL_TypeDefinitionIndex = 77169;

	class CCMOIFIMAIL : public ::PAOIIOIGCOJ
	{
	public:
		::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*>* DIENBAMFJEJ; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* KOEGPNNJCIG; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* KKJNFBBCEFD; // 0x28
		::System::Collections::Generic::HashSet_1<::KLEFGGIHGMI*>* PNCIEMMMPEN; // 0x30
		::System::Collections::Generic::HashSet_1<::RPG::Client::OpenWorld::StreamingItemData*>* DECLBABJGKI; // 0x38
		::System::Action_4<::HPKACEPPPCA*, ::KLEFGGIHGMI*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingInstanceNotifyType>* EDOOHBDJLEO; // 0x40
		::System::Collections::Generic::Dictionary_2<::RPG::Client::OpenWorld::StreamingItemData*, ::System::Object*>* BACMAOIGABB; // 0x48
		::System::Int32 MCDLKALJOKP; // 0x50
		// static const ::System::Object KDJKHOCKHPB; // 0x0
		::System::Void _ctor(::LJFHKAJPFNE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LJFHKAJPFNE*))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_CTOR_OFFSET))(this, a1);
		}

		::NKKMILCOAJF BGOMKDMBLKK(::UnityEngine::GameObject* a1)
		{
			return ((::NKKMILCOAJF(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_BGOMKDMBLKK_OFFSET))(this, a1);
		}

		::System::Boolean CJLPNEEMPHG(::NKKMILCOAJF a1, ::RPG::Client::OpenWorld::ItemOverrideReason a2, ::System::Boolean a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::NKKMILCOAJF, ::RPG::Client::OpenWorld::ItemOverrideReason, ::System::Boolean))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_CJLPNEEMPHG_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean KDACDDMALPE(::NKKMILCOAJF a1, ::RPG::Client::OpenWorld::ItemOverrideReason a2, ::System::Boolean a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::NKKMILCOAJF, ::RPG::Client::OpenWorld::ItemOverrideReason, ::System::Boolean))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_KDACDDMALPE_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean NBAEIBPLACF(::NKKMILCOAJF a1, ::RPG::Client::OpenWorld::ItemOverrideReason a2, ::System::Boolean a3, ::CCMOIFIMAIL_OverrideAspect a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::NKKMILCOAJF, ::RPG::Client::OpenWorld::ItemOverrideReason, ::System::Boolean, ::CCMOIFIMAIL_OverrideAspect))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_NBAEIBPLACF_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean ABKBOGIGAEH(::NKKMILCOAJF a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NKKMILCOAJF))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_ABKBOGIGAEH_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_DISPOSE_OFFSET))(this);
		}

		::System::Boolean IGPPCCNMPKN(::NKKMILCOAJF a1, ::CCMOIFIMAIL_LLIKCMEEIAG a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::NKKMILCOAJF, ::CCMOIFIMAIL_LLIKCMEEIAG))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_IGPPCCNMPKN_OFFSET))(this, a1, a2);
		}

		static ::System::Int32 FOEPDAJIELD(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_FOEPDAJIELD_OFFSET))(a1);
		}

		::System::Void JCOEKCHBJEO(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_JCOEKCHBJEO_OFFSET))(this, a1);
		}

		::System::Void DIDMEDIFEHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_DIDMEDIFEHO_OFFSET))(this);
		}

		::System::Void FFINNGLBBKK(::HPKACEPPPCA* a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::HPKACEPPPCA*, ::System::Object*))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_FFINNGLBBKK_OFFSET))(this, a1, a2);
		}

		::System::Void IMEGLOPKCJO(::HPKACEPPPCA* a1, ::KLEFGGIHGMI* a2, ::UnityEngine::GameObject* a3, ::RPG::Client::OpenWorld::StreamingInstanceNotifyType a4)
		{
			return ((::System::Void(*)(::PVOID, ::HPKACEPPPCA*, ::KLEFGGIHGMI*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingInstanceNotifyType))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_IMEGLOPKCJO_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void COAEOIPBNAJ(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_COAEOIPBNAJ_OFFSET))(this, a1, a2);
		}

		::System::Void NGCDIELMKPI(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_NGCDIELMKPI_OFFSET))(this, a1, a2);
		}

		::System::Boolean MNMGPGGAMCP(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_MNMGPGGAMCP_OFFSET))(this, a1, a2);
		}

		::System::Void MJOGADKPOBK(::RPG::Client::OpenWorld::StreamingItemData* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Boolean))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_MJOGADKPOBK_OFFSET))(this, a1, a2);
		}

		::System::Void DLJIDBOHMFH(::RPG::Client::OpenWorld::StreamingItemData* a1, ::CCMOIFIMAIL_GHJGCMOJHPJ a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::OpenWorld::StreamingItemData*, ::CCMOIFIMAIL_GHJGCMOJHPJ))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_DLJIDBOHMFH_OFFSET))(this, a1, a2);
		}

		::System::Void CGDKJPOCOID(::RPG::Client::OpenWorld::StreamingItemData* a1, ::UnityEngine::GameObject* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_CGDKJPOCOID_OFFSET))(this, a1, a2);
		}

		::System::Void PCHMLPGEPEK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_PCHMLPGEPEK_OFFSET))(this);
		}

		::System::Void KDDKKCFFILK(::System::Collections::Generic::HashSet_1<::RPG::Client::OpenWorld::StreamingItemData*>* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::RPG::Client::OpenWorld::StreamingItemData*>*, ::RPG::Client::OpenWorld::StreamingItemData*))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_KDDKKCFFILK_OFFSET))(this, a1, a2);
		}

		::System::Void GCCENAPJBEH(::RPG::Client::OpenWorld::StreamingItemData* a1, ::CCMOIFIMAIL_OverrideAspect a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::OpenWorld::StreamingItemData*, ::CCMOIFIMAIL_OverrideAspect))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_GCCENAPJBEH_OFFSET))(this, a1, a2);
		}

		::System::Void GMFCFODMIFD(::RPG::Client::OpenWorld::StreamingItemData* a1, ::CCMOIFIMAIL_OverrideAspect a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::OpenWorld::StreamingItemData*, ::CCMOIFIMAIL_OverrideAspect, ::System::Boolean))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_GMFCFODMIFD_OFFSET))(this, a1, a2, a3);
		}

		::System::Void EBOCIPHDKGC(::RPG::Client::OpenWorld::StreamingItemData* a1, ::UnityEngine::GameObject* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_EBOCIPHDKGC_OFFSET))(this, a1, a2);
		}

		::System::Boolean LMJHLIOFCBL(::RPG::Client::OpenWorld::StreamingItemData* a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Boolean))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_LMJHLIOFCBL_OFFSET))(this, a1, a2);
		}

		::System::Boolean HDILKFNHEFI(::RPG::Client::OpenWorld::StreamingItemData* a1, ::System::Boolean a2, ::UnityEngine::GameObject* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Boolean, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + CCMOIFIMAIL_HDILKFNHEFI_OFFSET))(this, a1, a2, a3);
		}

	};
