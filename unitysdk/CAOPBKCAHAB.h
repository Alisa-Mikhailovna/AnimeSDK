#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class CameraDataAndFlags; }
namespace RPG::Client { class CloseupShotData; }
namespace RPG::GameCore { class VCameraConfig; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define CAOPBKCAHAB_AFJPFLIGJOB_OFFSET UNITYSDK_OFFSET(0xD54BA10)
#define CAOPBKCAHAB_BJBCKPFHLMD_OFFSET UNITYSDK_OFFSET(0xD54B4B0)
#define CAOPBKCAHAB_COHIGCGEPBD_OFFSET UNITYSDK_OFFSET(0xD54B840)
#define CAOPBKCAHAB_DDKPMOADKKL_1_OFFSET UNITYSDK_OFFSET(0xD54B6A0)
#define CAOPBKCAHAB_DDKPMOADKKL_OFFSET UNITYSDK_OFFSET(0xD54B620)
#define CAOPBKCAHAB_EHIFACDKHKK_OFFSET UNITYSDK_OFFSET(0xD54B470)
#define CAOPBKCAHAB_FNCMPKAAFOD_OFFSET UNITYSDK_OFFSET(0xD54B430)
#define CAOPBKCAHAB_IFLPPNMIKDP_OFFSET UNITYSDK_OFFSET(0xD54B750)
#define CAOPBKCAHAB_JHFDJAKOLIB_OFFSET UNITYSDK_OFFSET(0xD54B4F0)
#define CAOPBKCAHAB_JMFLDIBHAHI_1_OFFSET UNITYSDK_OFFSET(0xD54B950)
#define CAOPBKCAHAB_JMFLDIBHAHI_2_OFFSET UNITYSDK_OFFSET(0xD54B9C0)
#define CAOPBKCAHAB_JMFLDIBHAHI_OFFSET UNITYSDK_OFFSET(0xD54B8F0)
#define CAOPBKCAHAB_JOCKJAJCAJF_OFFSET UNITYSDK_OFFSET(0xD54B550)
#define CAOPBKCAHAB_NMLHJBGMKJB_OFFSET UNITYSDK_OFFSET(0xD54B5A0)

inline static constexpr unsigned int CAOPBKCAHAB_TypeDefinitionIndex = 72820;

	class CAOPBKCAHAB : public ::System::Object
	{
	public:
		static ::System::Void FNCMPKAAFOD(::RPG::Client::CloseupShotData* a1)
		{
			return ((::System::Void(*)(::RPG::Client::CloseupShotData*))((::PBYTE)hIl2Cpp + CAOPBKCAHAB_FNCMPKAAFOD_OFFSET))(a1);
		}

		static ::System::Void EHIFACDKHKK()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CAOPBKCAHAB_EHIFACDKHKK_OFFSET))();
		}

		static ::System::Void BJBCKPFHLMD(::RPG::GameCore::VCameraConfig* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::VCameraConfig*))((::PBYTE)hIl2Cpp + CAOPBKCAHAB_BJBCKPFHLMD_OFFSET))(a1);
		}

		static ::System::Void JHFDJAKOLIB(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + CAOPBKCAHAB_JHFDJAKOLIB_OFFSET))(a1, a2);
		}

		static ::System::Void JOCKJAJCAJF(::RPG::Client::CloseupShotData* a1, ::RPG::Client::CameraDataAndFlags* a2)
		{
			return ((::System::Void(*)(::RPG::Client::CloseupShotData*, ::RPG::Client::CameraDataAndFlags*))((::PBYTE)hIl2Cpp + CAOPBKCAHAB_JOCKJAJCAJF_OFFSET))(a1, a2);
		}

		static ::System::Void NMLHJBGMKJB(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single))((::PBYTE)hIl2Cpp + CAOPBKCAHAB_NMLHJBGMKJB_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Void DDKPMOADKKL(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single))((::PBYTE)hIl2Cpp + CAOPBKCAHAB_DDKPMOADKKL_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Void DDKPMOADKKL_1(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Single a4, ::UnityEngine::Vector3 a5)
		{
			return ((::System::Void(*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CAOPBKCAHAB_DDKPMOADKKL_1_OFFSET))(a1, a2, a3, a4, a5);
		}

		static ::System::Void IFLPPNMIKDP(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Single a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::System::Func_3<::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion>* a7)
		{
			return ((::System::Void(*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Func_3<::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion>*))((::PBYTE)hIl2Cpp + CAOPBKCAHAB_IFLPPNMIKDP_OFFSET))(a1, a2, a3, a4, a5, a6, a7);
		}

		static ::System::Void COHIGCGEPBD(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Single a4, ::UnityEngine::Vector3 a5)
		{
			return ((::System::Void(*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CAOPBKCAHAB_COHIGCGEPBD_OFFSET))(a1, a2, a3, a4, a5);
		}

		static ::System::Void JMFLDIBHAHI(::RPG::Client::CameraDataAndFlags* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::RPG::Client::CameraDataAndFlags*, ::System::Single))((::PBYTE)hIl2Cpp + CAOPBKCAHAB_JMFLDIBHAHI_OFFSET))(a1, a2);
		}

		static ::System::Void JMFLDIBHAHI_1(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single))((::PBYTE)hIl2Cpp + CAOPBKCAHAB_JMFLDIBHAHI_1_OFFSET))(a1, a2, a3);
		}

		static ::System::Void JMFLDIBHAHI_2(::RPG::Client::CloseupShotData* a1, ::RPG::Client::CameraDataAndFlags* a2)
		{
			return ((::System::Void(*)(::RPG::Client::CloseupShotData*, ::RPG::Client::CameraDataAndFlags*))((::PBYTE)hIl2Cpp + CAOPBKCAHAB_JMFLDIBHAHI_2_OFFSET))(a1, a2);
		}

		static ::System::Void AFJPFLIGJOB(::RPG::Client::CameraDataAndFlags* a1)
		{
			return ((::System::Void(*)(::RPG::Client::CameraDataAndFlags*))((::PBYTE)hIl2Cpp + CAOPBKCAHAB_AFJPFLIGJOB_OFFSET))(a1);
		}

	};
