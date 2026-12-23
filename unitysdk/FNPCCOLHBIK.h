#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBCMHADMLOP.h"
class EKFMIDBJDIA;
class KFELGAIGHAP;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class PropStateMatchConfig; }
namespace RPG::GameCore { class TaskConfig; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FNPCCOLHBIK_AAEFDHOCEPE_OFFSET UNITYSDK_OFFSET(0x17305000)
#define FNPCCOLHBIK_AANNFOHJKDF_OFFSET UNITYSDK_OFFSET(0x173056C0)
#define FNPCCOLHBIK_ALABDPPGEJB_OFFSET UNITYSDK_OFFSET(0x173052D0)
#define FNPCCOLHBIK_AOLPPNIGKGC_OFFSET UNITYSDK_OFFSET(0x173053B0)
#define FNPCCOLHBIK_APDECLAJDHC_OFFSET UNITYSDK_OFFSET(0x17301800)
#define FNPCCOLHBIK_BAHONFPBKBP_OFFSET UNITYSDK_OFFSET(0x17302C30)
#define FNPCCOLHBIK_CCTOR_OFFSET UNITYSDK_OFFSET(0x17305DE0)
#define FNPCCOLHBIK_CHMPJOIFGGF_OFFSET UNITYSDK_OFFSET(0x17301CB0)
#define FNPCCOLHBIK_CTOR_OFFSET UNITYSDK_OFFSET(0x17305B20)
#define FNPCCOLHBIK_EFPHPFCKCIH_OFFSET UNITYSDK_OFFSET(0x17305740)
#define FNPCCOLHBIK_FEOCIFNMMJK_OFFSET UNITYSDK_OFFSET(0x173020E0)
#define FNPCCOLHBIK_GET_CURROUTEDISPLAYID_OFFSET UNITYSDK_OFFSET(0x17305800)
#define FNPCCOLHBIK_GET_NEEDTICK_OFFSET UNITYSDK_OFFSET(0x17300990)
#define FNPCCOLHBIK_GET_PLANETDISPLAYID_OFFSET UNITYSDK_OFFSET(0x173057E0)
#define FNPCCOLHBIK_HDFLKMEPCID_OFFSET UNITYSDK_OFFSET(0x17303E30)
#define FNPCCOLHBIK_HDMLEOBIBBH_OFFSET UNITYSDK_OFFSET(0x17305820)
#define FNPCCOLHBIK_HFKACMCKAFF_OFFSET UNITYSDK_OFFSET(0x173057C0)
#define FNPCCOLHBIK_HHNCMIGOEGB_OFFSET UNITYSDK_OFFSET(0x17302B10)
#define FNPCCOLHBIK_IFCNMIBPBOI_OFFSET UNITYSDK_OFFSET(0x17304170)
#define FNPCCOLHBIK_IPEMMJIPMNL_OFFSET UNITYSDK_OFFSET(0x17305490)
#define FNPCCOLHBIK_JHDEDHKOGFC_OFFSET UNITYSDK_OFFSET(0x17300A30)
#define FNPCCOLHBIK_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0x173057B0)
#define FNPCCOLHBIK_JMJFEJKMOLP_OFFSET UNITYSDK_OFFSET(0x17302E80)
#define FNPCCOLHBIK_JPBHKMINKPJ_OFFSET UNITYSDK_OFFSET(0x17301B10)
#define FNPCCOLHBIK_KLIAPIOJBOP_OFFSET UNITYSDK_OFFSET(0x173057D0)
#define FNPCCOLHBIK_KLLNMCDJBOL_OFFSET UNITYSDK_OFFSET(0x17303C80)
#define FNPCCOLHBIK_LODOBBKMIEF_OFFSET UNITYSDK_OFFSET(0x17304110)
#define FNPCCOLHBIK_MHJHMCOHEKC_OFFSET UNITYSDK_OFFSET(0x17301530)
#define FNPCCOLHBIK_MIJKACLIDCH_OFFSET UNITYSDK_OFFSET(0x17305110)
#define FNPCCOLHBIK_NNLDKLDJPBH_OFFSET UNITYSDK_OFFSET(0x17301C60)
#define FNPCCOLHBIK_OMECNIGIFGO_OFFSET UNITYSDK_OFFSET(0x173029F0)
#define FNPCCOLHBIK_ONINIT_OFFSET UNITYSDK_OFFSET(0x173009A0)
#define FNPCCOLHBIK_ONUNINIT_OFFSET UNITYSDK_OFFSET(0x173009E0)
#define FNPCCOLHBIK_SET_CURROUTEDISPLAYID_OFFSET UNITYSDK_OFFSET(0x17305810)
#define FNPCCOLHBIK_SET_PLANETDISPLAYID_OFFSET UNITYSDK_OFFSET(0x173057F0)
#define FNPCCOLHBIK_TICK_OFFSET UNITYSDK_OFFSET(0x17303DC0)

inline static constexpr unsigned int FNPCCOLHBIK_TypeDefinitionIndex = 62702;

	class FNPCCOLHBIK : public ::HBCMHADMLOP
	{
	public:
		::System::String* GBGDOEEJLNI; // 0x20
		::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* PNFOAKFJFPJ; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* DKKBEIFJOJA; // 0x30
		::RPG::GameCore::GameEntity* ECPFOHPNNGB; // 0x38
		::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* LMHMBEJEJFH; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::Tuple_2<::System::UInt32, ::System::UInt32>*, ::System::Object*>* NEPCFGIMOAK; // 0x48
		::System::Collections::Generic::List_1<::KFELGAIGHAP*>* LKGLIGEAFFN; // 0x50
		::System::Collections::Generic::List_1<::System::UInt32>* LILEAECHKKL; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* FIIICPCKMGM; // 0x60
		::KFELGAIGHAP* IHIKAHLOABK; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* CJFCODKGGAC; // 0x70
		::KFELGAIGHAP* ACAEPCEDPMD; // 0x78
		::System::Collections::Generic::List_1<::System::Object*>* NCIADIANLFG; // 0x80
		::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x88
		::System::String* EIHIPODEJNH; // 0x90
		::System::UInt32 KFNEFBFLBDC; // 0x98
		::System::Boolean OGEHJFNHJBD; // 0x9C
		::System::Boolean FPOLDLNIEAC; // 0x9D
		::System::Boolean HNALEMBOBFE; // 0x9E
		::System::Byte _padding0[0x1];
		::System::UInt32 _CurRouteDisplayID_k__BackingField; // 0xA0
		::System::Int32 KBDPMBDJIOF; // 0xA4
		::System::UInt32 _PlanetDisplayID_k__BackingField; // 0xA8
		::System::UInt32 LCAOJIDMINA; // 0xAC
		static ::System::String** StaticGet_NGCPHLMENKB()
		{
			return (::System::String**)UnitySDK::FromName("", "FNPCCOLHBIK")->GetStaticField(0x47440);
		}

		static ::System::Single* StaticGet_DKMOBOAMDMP()
		{
			return (::System::Single*)UnitySDK::FromName("", "FNPCCOLHBIK")->GetStaticField(0x10580);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNPCCOLHBIK_CCTOR_OFFSET))();
		}

		::System::Boolean get_NeedTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_GET_NEEDTICK_OFFSET))(this);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_ONINIT_OFFSET))(this);
		}

		::System::Void OnUninit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_ONUNINIT_OFFSET))(this);
		}

		::System::Void MHJHMCOHEKC(::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_MHJHMCOHEKC_OFFSET))(this, a1, a2);
		}

		::System::Void APDECLAJDHC(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::String* a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_APDECLAJDHC_OFFSET))(this, a1, a2, a3);
		}

		::System::Void JPBHKMINKPJ(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::System::Boolean))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_JPBHKMINKPJ_OFFSET))(this, a1, a2);
		}

		::System::Void NNLDKLDJPBH(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_NNLDKLDJPBH_OFFSET))(this, a1);
		}

		::System::Void CHMPJOIFGGF(::RPG::GameCore::TaskContext* a1, ::Il2CppArray<::RPG::GameCore::PropStateMatchConfig*>* a2, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a3, ::System::Boolean a4, ::System::UInt32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::PropStateMatchConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_CHMPJOIFGGF_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void FEOCIFNMMJK(::System::String* a1, ::System::String* a2, ::RPG::GameCore::TaskContext* a3, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a4, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a5, ::System::UInt32 a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_FEOCIFNMMJK_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void HHNCMIGOEGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_HHNCMIGOEGB_OFFSET))(this);
		}

		::System::Void JHDEDHKOGFC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_JHDEDHKOGFC_OFFSET))(this);
		}

		::System::Void KLLNMCDJBOL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_KLLNMCDJBOL_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_TICK_OFFSET))(this, a1);
		}

		::System::Void LODOBBKMIEF(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_LODOBBKMIEF_OFFSET))(this, a1);
		}

		::System::Void HDFLKMEPCID(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_HDFLKMEPCID_OFFSET))(this, a1);
		}

		::System::Void IFCNMIBPBOI(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_IFCNMIBPBOI_OFFSET))(this, a1);
		}

		::System::Void AAEFDHOCEPE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_AAEFDHOCEPE_OFFSET))(this, a1);
		}

		::System::Void MIJKACLIDCH(::KFELGAIGHAP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KFELGAIGHAP*))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_MIJKACLIDCH_OFFSET))(this, a1);
		}

		::System::Boolean ALABDPPGEJB(::KFELGAIGHAP* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::KFELGAIGHAP*))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_ALABDPPGEJB_OFFSET))(this, a1);
		}

		::System::Void AOLPPNIGKGC(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_AOLPPNIGKGC_OFFSET))(this, a1);
		}

		::System::Void IPEMMJIPMNL(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_IPEMMJIPMNL_OFFSET))(this, a1);
		}

		::System::Void AANNFOHJKDF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_AANNFOHJKDF_OFFSET))(this, a1);
		}

		::System::Void EFPHPFCKCIH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_EFPHPFCKCIH_OFFSET))(this, a1);
		}

		::System::UInt32 BAHONFPBKBP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_BAHONFPBKBP_OFFSET))(this);
		}

		::System::Boolean JKEONEEPIHH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_JKEONEEPIHH_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* HFKACMCKAFF()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_HFKACMCKAFF_OFFSET))(this);
		}

		::RPG::GameCore::GameEntity* KLIAPIOJBOP()
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_KLIAPIOJBOP_OFFSET))(this);
		}

		::System::UInt32 get_PlanetDisplayID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_GET_PLANETDISPLAYID_OFFSET))(this);
		}

		::System::Void set_PlanetDisplayID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_SET_PLANETDISPLAYID_OFFSET))(this, a1);
		}

		::System::UInt32 get_CurRouteDisplayID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_GET_CURROUTEDISPLAYID_OFFSET))(this);
		}

		::System::Void set_CurRouteDisplayID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_SET_CURROUTEDISPLAYID_OFFSET))(this, a1);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* HDMLEOBIBBH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_HDMLEOBIBBH_OFFSET))(this);
		}

		::System::Void OMECNIGIFGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_OMECNIGIFGO_OFFSET))(this);
		}

		::System::Void JMJFEJKMOLP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPCCOLHBIK_JMJFEJKMOLP_OFFSET))(this);
		}

	};
