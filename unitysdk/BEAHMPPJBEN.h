#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingTutorialDragSource.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingTutorialDropTarget.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
class AOPFJGOELGI;
class CILLDIMPAIN;
class LLAJMFHDHNK;
class PEBMJNNKIBC;
namespace Entitas { template <typename T> class IGroup_1; }
namespace RPG::Client::Promises { template <typename T> class IPromise_1; }
namespace RPG::Client::Promises { template <typename T> class Promise_1; }

#define BEAHMPPJBEN_AMDHBAGMBBB_OFFSET UNITYSDK_OFFSET(0xBEDC0C0)
#define BEAHMPPJBEN_BFEMDPOHAHK_OFFSET UNITYSDK_OFFSET(0xBEDBC80)
#define BEAHMPPJBEN_BGDCDBHKIMK_OFFSET UNITYSDK_OFFSET(0xBEDBE10)
#define BEAHMPPJBEN_CTOR_OFFSET UNITYSDK_OFFSET(0xBEDBAF0)
#define BEAHMPPJBEN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEDC7C0)
#define BEAHMPPJBEN_EMEJKELHDJK_OFFSET UNITYSDK_OFFSET(0xBEDC510)
#define BEAHMPPJBEN_FDNDECNBHEK_OFFSET UNITYSDK_OFFSET(0xBEDC400)
#define BEAHMPPJBEN_FEHCPDNBNKN_OFFSET UNITYSDK_OFFSET(0xBEDC190)
#define BEAHMPPJBEN_HCPGNAKGNKE_OFFSET UNITYSDK_OFFSET(0xBEDBF50)
#define BEAHMPPJBEN_KBCMMGCCJOL_OFFSET UNITYSDK_OFFSET(0xBEDC060)
#define BEAHMPPJBEN_KKGKCIHDMFM_OFFSET UNITYSDK_OFFSET(0xBEDC870)
#define BEAHMPPJBEN_LJMICOCBMCM_OFFSET UNITYSDK_OFFSET(0xBEDBE90)
#define BEAHMPPJBEN_LNINAGJGEBO_OFFSET UNITYSDK_OFFSET(0xBEDBEF0)
#define BEAHMPPJBEN_MCAIHEPBPIG_OFFSET UNITYSDK_OFFSET(0xBEDC5E0)
#define BEAHMPPJBEN_NFIAAOMEEMO_OFFSET UNITYSDK_OFFSET(0xBEDC740)
#define BEAHMPPJBEN_OFEBJBHCCKF_OFFSET UNITYSDK_OFFSET(0xBEDBDB0)
#define BEAHMPPJBEN_PJDDHOGPDDI_OFFSET UNITYSDK_OFFSET(0xBEDBE20)

inline static constexpr unsigned int BEAHMPPJBEN_TypeDefinitionIndex = 82770;

	class BEAHMPPJBEN : public ::System::Object
	{
	public:
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x10
		::PEBMJNNKIBC* DENNCALHBFN; // 0x18
		::RPG::Client::Promises::Promise_1<::System::Boolean>* NPDEMOGNIAE; // 0x20
		::Entitas::IGroup_1<::AOPFJGOELGI*>* HJHBFPDELNG; // 0x28
		::System::Nullable_1<::UnityEngine::Vector2Int> ACLAHGEIBGD; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt32 KDKOPGINOGH; // 0x3C
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDropTarget GGPMPFJIHIH; // 0x40
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDragSource ADEPOMCDGHD; // 0x44
		::System::Nullable_1<::UnityEngine::Vector2Int> FGPIFEEJHJH; // 0x48
		// static const ::System::String* CPNJFMOINAI; // 0x0
		// static const ::System::String* JLHAELNJPNC; // 0x0
		::System::Void _ctor(::CILLDIMPAIN* a1, ::LLAJMFHDHNK* a2, ::PEBMJNNKIBC* a3)
		{
			return ((::System::Void(*)(::PVOID, ::CILLDIMPAIN*, ::LLAJMFHDHNK*, ::PEBMJNNKIBC*))((::PBYTE)hIl2Cpp + BEAHMPPJBEN_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::RPG::Client::Promises::IPromise_1<::System::Boolean>* BFEMDPOHAHK(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDragSource a1, ::System::UInt32 a2, ::System::Nullable_1<::UnityEngine::Vector2Int> a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDropTarget a4, ::System::Nullable_1<::UnityEngine::Vector2Int> a5)
		{
			return ((::RPG::Client::Promises::IPromise_1<::System::Boolean>*(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDragSource, ::System::UInt32, ::System::Nullable_1<::UnityEngine::Vector2Int>, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDropTarget, ::System::Nullable_1<::UnityEngine::Vector2Int>))((::PBYTE)hIl2Cpp + BEAHMPPJBEN_BFEMDPOHAHK_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Boolean BGDCDBHKIMK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEAHMPPJBEN_BGDCDBHKIMK_OFFSET))(this);
		}

		::System::Boolean PJDDHOGPDDI(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BEAHMPPJBEN_PJDDHOGPDDI_OFFSET))(this, a1);
		}

		::System::Boolean LJMICOCBMCM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEAHMPPJBEN_LJMICOCBMCM_OFFSET))(this);
		}

		::System::Boolean LNINAGJGEBO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEAHMPPJBEN_LNINAGJGEBO_OFFSET))(this);
		}

		::System::Boolean HCPGNAKGNKE(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BEAHMPPJBEN_HCPGNAKGNKE_OFFSET))(this, a1, a2);
		}

		::System::Boolean AMDHBAGMBBB(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BEAHMPPJBEN_AMDHBAGMBBB_OFFSET))(this, a1, a2);
		}

		::System::Void FDNDECNBHEK(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEAHMPPJBEN_FDNDECNBHEK_OFFSET))(this, a1);
		}

		::System::Void EMEJKELHDJK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEAHMPPJBEN_EMEJKELHDJK_OFFSET))(this);
		}

		::System::Void MCAIHEPBPIG(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDragSource a1, ::System::Int32 a2, ::System::Int32 a3, ::System::UInt32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDragSource, ::System::Int32, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + BEAHMPPJBEN_MCAIHEPBPIG_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void OFEBJBHCCKF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEAHMPPJBEN_OFEBJBHCCKF_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEAHMPPJBEN_DISPOSE_OFFSET))(this);
		}

		static ::System::Boolean KBCMMGCCJOL(::UnityEngine::Vector2Int a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2Int, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BEAHMPPJBEN_KBCMMGCCJOL_OFFSET))(a1, a2, a3);
		}

		::System::Boolean NFIAAOMEEMO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDragSource a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingTutorialDragSource, ::System::UInt32))((::PBYTE)hIl2Cpp + BEAHMPPJBEN_NFIAAOMEEMO_OFFSET))(this, a1, a2);
		}

		::System::Boolean FEHCPDNBNKN(::UnityEngine::Vector2Int a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + BEAHMPPJBEN_FEHCPDNBNKN_OFFSET))(this, a1);
		}

		::System::Boolean KKGKCIHDMFM(::UnityEngine::Vector2Int a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + BEAHMPPJBEN_KKGKCIHDMFM_OFFSET))(this, a1);
		}

	};
