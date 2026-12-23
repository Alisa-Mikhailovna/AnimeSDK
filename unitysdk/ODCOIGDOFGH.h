#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HPDIGIKALDD;
class IFDFFNOKNFE;
class KOBGLFENCOL;
class ODCOIGDOFGH;
class PHKFMKDHNBO;
namespace RPG::GameCore { class EntityManager; }
namespace RPG::GameCore { class EventManager; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class GameEntityList; }
namespace RPG::GameCore { class JsonEnum; }
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ODCOIGDOFGH_BILLPAPNKBJ_OFFSET UNITYSDK_OFFSET(0xCEB1D10)
#define ODCOIGDOFGH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCEB0650)
#define ODCOIGDOFGH_CBKNMAAFMML_OFFSET UNITYSDK_OFFSET(0xCEB2610)
#define ODCOIGDOFGH_CTOR_OFFSET UNITYSDK_OFFSET(0xCEB0790)
#define ODCOIGDOFGH_DBOPEPOAEHP_OFFSET UNITYSDK_OFFSET(0xCEB18F0)
#define ODCOIGDOFGH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCEB0830)
#define ODCOIGDOFGH_EGKLIBFLKHG_OFFSET UNITYSDK_OFFSET(0xCEB17F0)
#define ODCOIGDOFGH_EHJLKGBFPOK_OFFSET UNITYSDK_OFFSET(0xCEB2B00)
#define ODCOIGDOFGH_EMCJNJLCLKM_OFFSET UNITYSDK_OFFSET(0xCEB24C0)
#define ODCOIGDOFGH_GDDLBLHHHHJ_OFFSET UNITYSDK_OFFSET(0xCEB2870)
#define ODCOIGDOFGH_HHOGOBKAKPF_OFFSET UNITYSDK_OFFSET(0xCEB1F40)
#define ODCOIGDOFGH_HIGFHLCNBCM_OFFSET UNITYSDK_OFFSET(0xCEB15A0)
#define ODCOIGDOFGH_HJKBCGDIPIM_OFFSET UNITYSDK_OFFSET(0xCEB1890)
#define ODCOIGDOFGH_HNMNEILIDKO_OFFSET UNITYSDK_OFFSET(0xCEB21B0)
#define ODCOIGDOFGH_ICANBKNMCEH_OFFSET UNITYSDK_OFFSET(0xCEB2280)
#define ODCOIGDOFGH_IHNJCMGMNKG_OFFSET UNITYSDK_OFFSET(0xCEB22E0)
#define ODCOIGDOFGH_IPBDAAJBNCB_OFFSET UNITYSDK_OFFSET(0xCEB1AE0)
#define ODCOIGDOFGH_JKLOAFLNDCN_OFFSET UNITYSDK_OFFSET(0xCEB1990)
#define ODCOIGDOFGH_KMFHGFCNMHJ_OFFSET UNITYSDK_OFFSET(0xCEB10C0)
#define ODCOIGDOFGH_KOFOEEEFBOK_OFFSET UNITYSDK_OFFSET(0xCEB1730)
#define ODCOIGDOFGH_LOHJJEIHHPD_OFFSET UNITYSDK_OFFSET(0xCEB20A0)
#define ODCOIGDOFGH_MHDMPPIAFNI_OFFSET UNITYSDK_OFFSET(0xCEB0BF0)
#define ODCOIGDOFGH_OAIHNNICMGA_OFFSET UNITYSDK_OFFSET(0xCEB1260)
#define ODCOIGDOFGH_OBAKIMAJDKE_OFFSET UNITYSDK_OFFSET(0xCEB1510)
#define ODCOIGDOFGH_OFDMCHMCGME_OFFSET UNITYSDK_OFFSET(0xCEB0940)
#define ODCOIGDOFGH_ONHGACEMGBE_OFFSET UNITYSDK_OFFSET(0xCEB1060)
#define ODCOIGDOFGH__GETELATIONSKILLDATALIST_B__2_0_OFFSET UNITYSDK_OFFSET(0xCEB2B90)

inline static constexpr unsigned int ODCOIGDOFGH_TypeDefinitionIndex = 75414;

	class ODCOIGDOFGH : public ::System::Object
	{
	public:
		::RPG::GameCore::EntityManager* LPILDKDAGDP; // 0x10
		::System::Comparison_1<::PHKFMKDHNBO*>* AHFBNFMCJLI; // 0x18
		::System::Collections::Generic::HashSet_1<::IFDFFNOKNFE*>* IEHKMMAEDMH; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::IFDFFNOKNFE*>* KKLBBEDKNFN; // 0x28
		::RPG::GameCore::JsonEnum* AALGBNBLDFG; // 0x30
		::RPG::GameCore::EventManager* DOBLIBIFBBK; // 0x38
		::System::Boolean GNPEBFHAHMK; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_CTOR_OFFSET))(this);
		}

		static ::ODCOIGDOFGH* BPLPBPMEODA(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::EventManager* a2, ::System::Comparison_1<::PHKFMKDHNBO*>* a3)
		{
			return ((::ODCOIGDOFGH*(*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::EventManager*, ::System::Comparison_1<::PHKFMKDHNBO*>*))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_BPLPBPMEODA_OFFSET))(a1, a2, a3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_DISPOSE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::KOBGLFENCOL*>* MHDMPPIAFNI()
		{
			return ((::System::Collections::Generic::List_1<::KOBGLFENCOL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_MHDMPPIAFNI_OFFSET))(this);
		}

		::System::Boolean KMFHGFCNMHJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_KMFHGFCNMHJ_OFFSET))(this);
		}

		::System::Void OAIHNNICMGA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_OAIHNNICMGA_OFFSET))(this);
		}

		::System::Void OFDMCHMCGME()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_OFDMCHMCGME_OFFSET))(this);
		}

		::System::Void OBAKIMAJDKE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_OBAKIMAJDKE_OFFSET))(this, a1);
		}

		::System::Void KOFOEEEFBOK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_KOFOEEEFBOK_OFFSET))(this, a1);
		}

		::System::Void HIGFHLCNBCM(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_HIGFHLCNBCM_OFFSET))(this, a1);
		}

		::System::Void JKLOAFLNDCN(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_JKLOAFLNDCN_OFFSET))(this, a1);
		}

		::System::Void IPBDAAJBNCB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_IPBDAAJBNCB_OFFSET))(this, a1);
		}

		::System::Void BILLPAPNKBJ(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_BILLPAPNKBJ_OFFSET))(this, a1);
		}

		::System::Void HHOGOBKAKPF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_HHOGOBKAKPF_OFFSET))(this, a1);
		}

		::System::Void LOHJJEIHHPD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_LOHJJEIHHPD_OFFSET))(this, a1);
		}

		::System::Void HNMNEILIDKO(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_HNMNEILIDKO_OFFSET))(this, a1);
		}

		::System::Void ICANBKNMCEH(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_ICANBKNMCEH_OFFSET))(this, a1);
		}

		::System::Collections::Generic::HashSet_1<::IFDFFNOKNFE*>* ONHGACEMGBE()
		{
			return ((::System::Collections::Generic::HashSet_1<::IFDFFNOKNFE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_ONHGACEMGBE_OFFSET))(this);
		}

		::System::Void DBOPEPOAEHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_DBOPEPOAEHP_OFFSET))(this);
		}

		::System::Void IHNJCMGMNKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_IHNJCMGMNKG_OFFSET))(this);
		}

		::System::Void EMCJNJLCLKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_EMCJNJLCLKM_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::IFDFFNOKNFE*>* CBKNMAAFMML()
		{
			return ((::System::Collections::Generic::HashSet_1<::IFDFFNOKNFE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_CBKNMAAFMML_OFFSET))(this);
		}

		::RPG::GameCore::GameEntityList* GDDLBLHHHHJ()
		{
			return ((::RPG::GameCore::GameEntityList*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_GDDLBLHHHHJ_OFFSET))(this);
		}

		::IFDFFNOKNFE* HJKBCGDIPIM(::RPG::GameCore::GameEntity* a1)
		{
			return ((::IFDFFNOKNFE*(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_HJKBCGDIPIM_OFFSET))(this, a1);
		}

		::HPDIGIKALDD* EHJLKGBFPOK(::RPG::GameCore::GameEntity* a1)
		{
			return ((::HPDIGIKALDD*(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_EHJLKGBFPOK_OFFSET))(this, a1);
		}

		::System::Boolean EGKLIBFLKHG(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + ODCOIGDOFGH_EGKLIBFLKHG_OFFSET))(this, a1);
		}

		::System::Int32 _GetElationSkillDataList_b__2_0(::KOBGLFENCOL* a1, ::KOBGLFENCOL* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::KOBGLFENCOL*, ::KOBGLFENCOL*))((::PBYTE)hIl2Cpp + ODCOIGDOFGH__GETELATIONSKILLDATALIST_B__2_0_OFFSET))(this, a1, a2);
		}

	};
