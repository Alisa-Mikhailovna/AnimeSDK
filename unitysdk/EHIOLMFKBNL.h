#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingFailureCode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JEBOLPEJGCN_BJFNMBGPANE.h"
class AOPFJGOELGI;
class CIEKNKNAHMB;
class JEBOLPEJGCN;
class NOFNFDFIEJB;
namespace RPG::GameCore { class BangbooVsChenlingCellAreaConfig; }
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class ISet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EHIOLMFKBNL_CMJHPPEBNGA_OFFSET UNITYSDK_OFFSET(0x16E9D060)
#define EHIOLMFKBNL_CTOR_OFFSET UNITYSDK_OFFSET(0x16E9CF00)
#define EHIOLMFKBNL_DGNGELOHAIJ_OFFSET UNITYSDK_OFFSET(0x16E9E020)
#define EHIOLMFKBNL_ECDPKEEHLKJ_OFFSET UNITYSDK_OFFSET(0x16E9ED60)
#define EHIOLMFKBNL_EEACHCFBHNC_OFFSET UNITYSDK_OFFSET(0x16E9D790)
#define EHIOLMFKBNL_GMKJAMPHHKN_OFFSET UNITYSDK_OFFSET(0x16E9EC60)
#define EHIOLMFKBNL_HFBDPAHLANO_OFFSET UNITYSDK_OFFSET(0x16E9D180)
#define EHIOLMFKBNL_IHPAHCNLHBD_OFFSET UNITYSDK_OFFSET(0x16E9D1F0)
#define EHIOLMFKBNL_IJMICECANBK_OFFSET UNITYSDK_OFFSET(0x16E9D5E0)
#define EHIOLMFKBNL_JAPJFAMFKBH_OFFSET UNITYSDK_OFFSET(0x16E9DA80)
#define EHIOLMFKBNL_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x16E9D0B0)
#define EHIOLMFKBNL_MAPPJMOBKPM_OFFSET UNITYSDK_OFFSET(0x16E9D430)
#define EHIOLMFKBNL_MEKALFIJFPI_OFFSET UNITYSDK_OFFSET(0x16E9CFF0)
#define EHIOLMFKBNL_MIODEFJPNJC_OFFSET UNITYSDK_OFFSET(0x16E9ECC0)
#define EHIOLMFKBNL_MJECKALJFJA_OFFSET UNITYSDK_OFFSET(0x16E9D9D0)
#define EHIOLMFKBNL_MJGOBIAJNLH_OFFSET UNITYSDK_OFFSET(0x16E9DA30)
#define EHIOLMFKBNL_NGLBMPFDKKK_OFFSET UNITYSDK_OFFSET(0x16E9DCF0)
#define EHIOLMFKBNL_OCOKBCLEHOJ_OFFSET UNITYSDK_OFFSET(0x16E9E4C0)
#define EHIOLMFKBNL_PFMABOAJGJM_OFFSET UNITYSDK_OFFSET(0x16E9D970)

inline static constexpr unsigned int EHIOLMFKBNL_TypeDefinitionIndex = 82560;

	class EHIOLMFKBNL : public ::System::Object
	{
	public:
		::JEBOLPEJGCN* FCLODFLINDE; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingCellAreaConfig*>* BGEBOBBCHKF; // 0x18
		::NOFNFDFIEJB* EIKFIOCHJIL; // 0x20
		::CIEKNKNAHMB* IKDHAMAGMHI; // 0x28
		::System::Int32 NCMCGPNAOID; // 0x30
		::System::Int32 NDKIGCMIAJA; // 0x34
		::System::Int32 PIKGGDPAEAN; // 0x38
		::System::Int32 GKMPNAIMFPA; // 0x3C
		::System::Void _ctor(::CIEKNKNAHMB* a1, ::JEBOLPEJGCN* a2, ::NOFNFDFIEJB* a3)
		{
			return ((::System::Void(*)(::PVOID, ::CIEKNKNAHMB*, ::JEBOLPEJGCN*, ::NOFNFDFIEJB*))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void MEKALFIJFPI(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_MEKALFIJFPI_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void CMJHPPEBNGA(::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingCellAreaConfig*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingCellAreaConfig*>*))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_CMJHPPEBNGA_OFFSET))(this, a1);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Boolean HFBDPAHLANO(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_HFBDPAHLANO_OFFSET))(this, a1);
		}

		::System::Boolean IHPAHCNLHBD(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_IHPAHCNLHBD_OFFSET))(this, a1);
		}

		::System::Boolean MAPPJMOBKPM(::AOPFJGOELGI* a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_MAPPJMOBKPM_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean IJMICECANBK(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_IJMICECANBK_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode EEACHCFBHNC(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Collections::Generic::ISet_1<::System::Int32>* a5)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::ISet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_EEACHCFBHNC_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode JAPJFAMFKBH(::AOPFJGOELGI* a1, ::System::Collections::Generic::ISet_1<::System::Int32>* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Boolean a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Boolean a10, ::System::Boolean a11)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::AOPFJGOELGI*, ::System::Collections::Generic::ISet_1<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_JAPJFAMFKBH_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
		}

		::System::Void OCOKBCLEHOJ(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Collections::Generic::List_1<::AOPFJGOELGI*>* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::AOPFJGOELGI*>*))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_OCOKBCLEHOJ_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		static ::System::Boolean GMKJAMPHHKN(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_GMKJAMPHHKN_OFFSET))(a1);
		}

		static ::System::Boolean MIODEFJPNJC(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_MIODEFJPNJC_OFFSET))(a1);
		}

		static ::System::Boolean PFMABOAJGJM(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_PFMABOAJGJM_OFFSET))(a1);
		}

		static ::System::Boolean ECDPKEEHLKJ(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_ECDPKEEHLKJ_OFFSET))(a1);
		}

		static ::System::Boolean MJECKALJFJA(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_MJECKALJFJA_OFFSET))(a1);
		}

		static ::System::Boolean MJGOBIAJNLH(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_MJGOBIAJNLH_OFFSET))(a1);
		}

		::System::Boolean NGLBMPFDKKK(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_NGLBMPFDKKK_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean DGNGELOHAIJ(::JEBOLPEJGCN_BJFNMBGPANE a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::JEBOLPEJGCN_BJFNMBGPANE))((::PBYTE)hIl2Cpp + EHIOLMFKBNL_DGNGELOHAIJ_OFFSET))(this, a1);
		}

	};
