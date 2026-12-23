#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKKGEPCDCDD.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingFailureCode.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingPauseReason.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingVictoryFlow.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
class AEBOHHAHKCI;
class BBICKONNEEJ;
class BEAHMPPJBEN;
class CILLDIMPAIN;
class ECJCDMMAKAK;
class EMJIDLCDFMI;
class GHEOLDHJHBP;
class IAJLHKIHBFB;
class IEIHLLHLGCK;
class KEAFPDJLPEK;
class KHCCBAPGEMA;
class KIOKAGKGBNA;
class LJOFKHCIOBL;
class PICEIOANCAD;
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingBoard; }
namespace RPG::GameCore { class BangbooVsChenlingGlobalConfig; }
namespace RPG::GameCore { class BangbooVsChenlingLevelConfig; }
namespace System { class String; }

#define DPKGIFLKKJM_ALLOKFKHAOD_OFFSET UNITYSDK_OFFSET(0x144E5D70)
#define DPKGIFLKKJM_AOFLJBPLDGD_OFFSET UNITYSDK_OFFSET(0x144E80A0)
#define DPKGIFLKKJM_BIBMBLGDLHD_OFFSET UNITYSDK_OFFSET(0x144E7C00)
#define DPKGIFLKKJM_BKIANCKDMIA_OFFSET UNITYSDK_OFFSET(0x144E7700)
#define DPKGIFLKKJM_CANSTART_OFFSET UNITYSDK_OFFSET(0x144E6080)
#define DPKGIFLKKJM_CIPFKAFPAHK_OFFSET UNITYSDK_OFFSET(0x144E5EF0)
#define DPKGIFLKKJM_CTOR_OFFSET UNITYSDK_OFFSET(0x144E8A80)
#define DPKGIFLKKJM_DHDGMILHELE_OFFSET UNITYSDK_OFFSET(0x144E6D40)
#define DPKGIFLKKJM_DIGPANBGONA_OFFSET UNITYSDK_OFFSET(0x144E6B30)
#define DPKGIFLKKJM_DMHNDPHNHGI_OFFSET UNITYSDK_OFFSET(0x144E5DD0)
#define DPKGIFLKKJM_EECKKNMHMKL_OFFSET UNITYSDK_OFFSET(0x144E5E30)
#define DPKGIFLKKJM_ENNJFGGPEOP_OFFSET UNITYSDK_OFFSET(0x144E6A80)
#define DPKGIFLKKJM_FLLIHEDLLOK_OFFSET UNITYSDK_OFFSET(0x144E8210)
#define DPKGIFLKKJM_GETENTITYNAME_OFFSET UNITYSDK_OFFSET(0x144E6010)
#define DPKGIFLKKJM_GETSERVICES_OFFSET UNITYSDK_OFFSET(0x144E7D50)
#define DPKGIFLKKJM_GIAKKINGHOG_OFFSET UNITYSDK_OFFSET(0x144E65E0)
#define DPKGIFLKKJM_GLFPIOIOBLM_OFFSET UNITYSDK_OFFSET(0x144E67B0)
#define DPKGIFLKKJM_HGILJMCFFEA_OFFSET UNITYSDK_OFFSET(0x144E5D20)
#define DPKGIFLKKJM_HIABEBAFECE_OFFSET UNITYSDK_OFFSET(0x144E8170)
#define DPKGIFLKKJM_HLNDOLKGCHH_OFFSET UNITYSDK_OFFSET(0x144E7FE0)
#define DPKGIFLKKJM_IFHHJPIBAIF_OFFSET UNITYSDK_OFFSET(0x144E8700)
#define DPKGIFLKKJM_INJPIKMCLNA_OFFSET UNITYSDK_OFFSET(0x144E8560)
#define DPKGIFLKKJM_JAKLJNCMIME_OFFSET UNITYSDK_OFFSET(0x144E87C0)
#define DPKGIFLKKJM_JFELGCGMCJN_OFFSET UNITYSDK_OFFSET(0x144E83E0)
#define DPKGIFLKKJM_JHDOBOHDEMA_OFFSET UNITYSDK_OFFSET(0x144E5D30)
#define DPKGIFLKKJM_JNEGDIJBOGA_OFFSET UNITYSDK_OFFSET(0x144E60E0)
#define DPKGIFLKKJM_KFKAGDNBGJD_OFFSET UNITYSDK_OFFSET(0x144E5F50)
#define DPKGIFLKKJM_KIBCPDCOCML_OFFSET UNITYSDK_OFFSET(0x144E5D40)
#define DPKGIFLKKJM_KINGOHBOPNB_OFFSET UNITYSDK_OFFSET(0x144E74C0)
#define DPKGIFLKKJM_LKHHAKLLGDB_OFFSET UNITYSDK_OFFSET(0x144E5E00)
#define DPKGIFLKKJM_MIOANBDIOAI_OFFSET UNITYSDK_OFFSET(0x144E61A0)
#define DPKGIFLKKJM_NLGDIKOIIML_OFFSET UNITYSDK_OFFSET(0x144E7CD0)
#define DPKGIFLKKJM_NNFBBAFHDNA_OFFSET UNITYSDK_OFFSET(0x144E6310)
#define DPKGIFLKKJM_NOBHKKNDKGK_OFFSET UNITYSDK_OFFSET(0x144E6230)
#define DPKGIFLKKJM_OADMPMMBJKN_OFFSET UNITYSDK_OFFSET(0x144E84A0)
#define DPKGIFLKKJM_PDONPKHBJEI_OFFSET UNITYSDK_OFFSET(0x144E8320)
#define DPKGIFLKKJM_PNKGCIPEJGD_OFFSET UNITYSDK_OFFSET(0x144E6670)
#define DPKGIFLKKJM__CANLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x144E7ED0)
#define DPKGIFLKKJM__CANTICK_OFFSET UNITYSDK_OFFSET(0x144E7DA0)
#define DPKGIFLKKJM__ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x144E7F20)
#define DPKGIFLKKJM__ONTICK_OFFSET UNITYSDK_OFFSET(0x144E6DE0)

inline static constexpr unsigned int DPKGIFLKKJM_TypeDefinitionIndex = 82539;

	class DPKGIFLKKJM : public ::OKKGEPCDCDD
	{
	public:
		::KEAFPDJLPEK* PDENFEFCAGN; // 0xA8
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* MIPPNCGOJNM; // 0xB0
		::RPG::GameCore::BangbooVsChenlingGlobalConfig* FINFMFAHGBI; // 0xB8
		::AEBOHHAHKCI* LAKAJLPIHLC; // 0xC0
		::KIOKAGKGBNA* MNHLMHBAKOK; // 0xC8
		::CILLDIMPAIN* FKINCGODJEP; // 0xD0
		::KHCCBAPGEMA* MCMEKPNOFKP; // 0xD8
		::System::Boolean EDHAHGJIAEA; // 0xE0
		::System::Boolean DKIBPCIDGIE; // 0xE1
		::System::Boolean DLIGJMNMJPO; // 0xE2
		// static const ::System::String* HHIIHJFEPEP; // 0x0
		// static const ::System::String* CGKCICKKDKH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_CTOR_OFFSET))(this);
		}

		::PICEIOANCAD* HGILJMCFFEA()
		{
			return ((::PICEIOANCAD*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_HGILJMCFFEA_OFFSET))(this);
		}

		::KIOKAGKGBNA* JHDOBOHDEMA()
		{
			return ((::KIOKAGKGBNA*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_JHDOBOHDEMA_OFFSET))(this);
		}

		::IEIHLLHLGCK* KIBCPDCOCML()
		{
			return ((::IEIHLLHLGCK*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_KIBCPDCOCML_OFFSET))(this);
		}

		::BBICKONNEEJ* ALLOKFKHAOD()
		{
			return ((::BBICKONNEEJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_ALLOKFKHAOD_OFFSET))(this);
		}

		::GHEOLDHJHBP* DMHNDPHNHGI()
		{
			return ((::GHEOLDHJHBP*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_DMHNDPHNHGI_OFFSET))(this);
		}

		::BEAHMPPJBEN* LKHHAKLLGDB()
		{
			return ((::BEAHMPPJBEN*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_LKHHAKLLGDB_OFFSET))(this);
		}

		::System::Boolean EECKKNMHMKL(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_EECKKNMHMKL_OFFSET))(this, a1);
		}

		::System::Void CIPFKAFPAHK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_CIPFKAFPAHK_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> KFKAGDNBGJD()
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_KFKAGDNBGJD_OFFSET))(this);
		}

		::System::String* GetEntityName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_GETENTITYNAME_OFFSET))(this);
		}

		::System::Boolean CanStart()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_CANSTART_OFFSET))(this);
		}

		::System::Void JNEGDIJBOGA(::IAJLHKIHBFB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IAJLHKIHBFB*))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_JNEGDIJBOGA_OFFSET))(this, a1);
		}

		::System::Void MIOANBDIOAI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_MIOANBDIOAI_OFFSET))(this);
		}

		::System::Void DHDGMILHELE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_DHDGMILHELE_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DPKGIFLKKJM__ONTICK_OFFSET))(this, a1);
		}

		::System::Void KINGOHBOPNB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_KINGOHBOPNB_OFFSET))(this);
		}

		::System::Void BKIANCKDMIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_BKIANCKDMIA_OFFSET))(this);
		}

		::EMJIDLCDFMI* GetServices()
		{
			return ((::EMJIDLCDFMI*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_GETSERVICES_OFFSET))(this);
		}

		::System::Boolean _CanTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM__CANTICK_OFFSET))(this);
		}

		::System::Boolean _CanLateUpdate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM__CANLATEUPDATE_OFFSET))(this);
		}

		::System::Void _OnLateUpdate(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DPKGIFLKKJM__ONLATEUPDATE_OFFSET))(this, a1);
		}

		::System::Single HLNDOLKGCHH()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_HLNDOLKGCHH_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode AOFLJBPLDGD(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_AOFLJBPLDGD_OFFSET))(this, a1);
		}

		::System::Void HIABEBAFECE(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_HIABEBAFECE_OFFSET))(this, a1);
		}

		::System::Boolean FLLIHEDLLOK(::LJOFKHCIOBL* a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::LJOFKHCIOBL*, ::System::Boolean))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_FLLIHEDLLOK_OFFSET))(this, a1, a2);
		}

		::System::Boolean PDONPKHBJEI(::RPG::GameCore::BangbooVsChenlingLevelConfig* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingVictoryFlow, ::System::String*))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_PDONPKHBJEI_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean JFELGCGMCJN(::LJOFKHCIOBL* a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::LJOFKHCIOBL*, ::System::String*))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_JFELGCGMCJN_OFFSET))(this, a1, a2);
		}

		::System::Boolean OADMPMMBJKN(::System::Int32 a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_OADMPMMBJKN_OFFSET))(this, a1, a2);
		}

		::System::Boolean INJPIKMCLNA(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_INJPIKMCLNA_OFFSET))(this, a1);
		}

		::System::Boolean IFHHJPIBAIF(::ECJCDMMAKAK* a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::ECJCDMMAKAK*, ::System::String*))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_IFHHJPIBAIF_OFFSET))(this, a1, a2);
		}

		::System::Void NLGDIKOIIML()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_NLGDIKOIIML_OFFSET))(this);
		}

		::System::Void GIAKKINGHOG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_GIAKKINGHOG_OFFSET))(this);
		}

		static ::System::Void JAKLJNCMIME(::CILLDIMPAIN* a1)
		{
			return ((::System::Void(*)(::CILLDIMPAIN*))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_JAKLJNCMIME_OFFSET))(a1);
		}

		::System::Void PNKGCIPEJGD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_PNKGCIPEJGD_OFFSET))(this);
		}

		::System::Void NOBHKKNDKGK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_NOBHKKNDKGK_OFFSET))(this);
		}

		::System::Void ENNJFGGPEOP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_ENNJFGGPEOP_OFFSET))(this);
		}

		::System::Void GLFPIOIOBLM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_GLFPIOIOBLM_OFFSET))(this);
		}

		::System::Void NNFBBAFHDNA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_NNFBBAFHDNA_OFFSET))(this);
		}

		::System::Void DIGPANBGONA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_DIGPANBGONA_OFFSET))(this);
		}

		::System::Void BIBMBLGDLHD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKGIFLKKJM_BIBMBLGDLHD_OFFSET))(this);
		}

	};
