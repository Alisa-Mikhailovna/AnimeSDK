#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BODIAENCNJK.h"
#include "unitysdk/KLNKLOMDIIC.h"
#include "unitysdk/RPG/Client/LittleGame/FiveDim/PropMoveState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG { template <typename T> class PoolList_1; }
namespace UnityEngine { class Collider; }

#define NOOHPODHIAA_BJEANHMFOOI_OFFSET UNITYSDK_OFFSET(0x1E98B2F0)
#define NOOHPODHIAA_BKLGLHDKEAA_OFFSET UNITYSDK_OFFSET(0x1E98B820)
#define NOOHPODHIAA_BNIOHBCKNBF_OFFSET UNITYSDK_OFFSET(0x1E98AF40)
#define NOOHPODHIAA_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E981C40)
#define NOOHPODHIAA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E982330)
#define NOOHPODHIAA_GHDNOFAEHFK_OFFSET UNITYSDK_OFFSET(0x1E98B690)
#define NOOHPODHIAA_JKLCJONONKK_OFFSET UNITYSDK_OFFSET(0x1E98B0E0)
#define NOOHPODHIAA_LHALEMGAFCD_OFFSET UNITYSDK_OFFSET(0x1E98ADA0)
#define NOOHPODHIAA_MIMNCPKKLEK_OFFSET UNITYSDK_OFFSET(0x1E98AC00)
#define NOOHPODHIAA_NNPBOGFNKKE_OFFSET UNITYSDK_OFFSET(0x1E98B480)
#define NOOHPODHIAA_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E98B8B0)
#define NOOHPODHIAA_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E98B910)
#define NOOHPODHIAA_PLLHBPIPIGA_OFFSET UNITYSDK_OFFSET(0x1E98AB70)

inline static constexpr unsigned int NOOHPODHIAA_TypeDefinitionIndex = 45167;

	class NOOHPODHIAA : public ::System::Object
	{
	public:
		::RPG::PoolList_1<::UnityEngine::Collider*>* FNLFKIKJLDI; // 0x10
		::UnityEngine::Collider* NMMOCKOCHPP; // 0x18
		::RPG::PoolList_1<::UnityEngine::Collider*>* IEFGOLHAPNP; // 0x20
		::System::Single NAIGNDMGIPO; // 0x28
		::System::UInt32 CEIFACBCNKE; // 0x2C
		::UnityEngine::Vector3 MJOLHEDKMGO; // 0x30
		::BODIAENCNJK JIHIDCICMOG; // 0x3C
		::UnityEngine::Vector3 IECOCNELPAK; // 0x26C
		::System::Single CMKHPKJNCMO; // 0x278
		::UnityEngine::Vector3 NIBGNGICDOO; // 0x27C
		::UnityEngine::Vector3 FOMPDLOCKIH; // 0x288
		::UnityEngine::Quaternion IOLNLPDFJFL; // 0x294
		::RPG::Client::LittleGame::FiveDim::PropMoveState KKDFCJEENEA; // 0x2A4
		::RPG::Client::LittleGame::FiveDim::PropMoveState NPDNEEPHEKN; // 0x2A8
		::System::Boolean BEBMMGCLOBC; // 0x2AC
		::System::Boolean LFIGBJFDDMK; // 0x2AD
		::System::Boolean ACDIDADPNAH; // 0x2AE
		::System::Boolean NLNHJGBKGBE; // 0x2AF
		::UnityEngine::Vector3 LBLKFGGBAKD; // 0x2B0
		::System::Int32 FJCEIDFBJJF; // 0x2BC
		::System::Boolean EHLPHMCLHEO; // 0x2C0
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 BJFPDFGHJIG; // 0x2C4
		::KLNKLOMDIIC PLCPIEBMBDK; // 0x2D0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOHPODHIAA_CTOR_OFFSET))(this);
		}

		::UnityEngine::Quaternion PLLHBPIPIGA()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOHPODHIAA_PLLHBPIPIGA_OFFSET))(this);
		}

		::UnityEngine::Vector3 MIMNCPKKLEK()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOHPODHIAA_MIMNCPKKLEK_OFFSET))(this);
		}

		::UnityEngine::Vector3 LHALEMGAFCD()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOHPODHIAA_LHALEMGAFCD_OFFSET))(this);
		}

		::UnityEngine::Vector3 BNIOHBCKNBF()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOHPODHIAA_BNIOHBCKNBF_OFFSET))(this);
		}

		::UnityEngine::Vector3 JKLCJONONKK()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOHPODHIAA_JKLCJONONKK_OFFSET))(this);
		}

		::System::Void BJEANHMFOOI(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NOOHPODHIAA_BJEANHMFOOI_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 NNPBOGFNKKE()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOHPODHIAA_NNPBOGFNKKE_OFFSET))(this);
		}

		::System::Void GHDNOFAEHFK(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NOOHPODHIAA_GHDNOFAEHFK_OFFSET))(this, a1);
		}

		::System::Void BKLGLHDKEAA(::UnityEngine::Collider* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + NOOHPODHIAA_BKLGLHDKEAA_OFFSET))(this, a1);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOHPODHIAA_CLEAR_OFFSET))(this);
		}

		::System::Void OnAlloc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOHPODHIAA_ONALLOC_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOHPODHIAA_ONRECYCLE_OFFSET))(this);
		}

	};
