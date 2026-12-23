#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/InControl/InputDeviceClass.h"
#include "unitysdk/IGKFNIEJGLM.h"
class KOAOAKKCCPK;
namespace RPG::Client { class AnimatorButton; }
namespace System { class Object; }

#define AIFAHLNOMGK_CAGIAMEFOLL_OFFSET UNITYSDK_OFFSET(0x12A29040)
#define AIFAHLNOMGK_CTOR_OFFSET UNITYSDK_OFFSET(0x12A29400)
#define AIFAHLNOMGK_DLDAKAPAIJN_OFFSET UNITYSDK_OFFSET(0x12A293A0)
#define AIFAHLNOMGK_EKBJKHIACDF_1_OFFSET UNITYSDK_OFFSET(0x12A29200)
#define AIFAHLNOMGK_EKBJKHIACDF_OFFSET UNITYSDK_OFFSET(0x12A29350)
#define AIFAHLNOMGK_EPLKAONLPII_OFFSET UNITYSDK_OFFSET(0x12A28FF0)
#define AIFAHLNOMGK_FHHHIJMOBJI_OFFSET UNITYSDK_OFFSET(0x12A292B0)
#define AIFAHLNOMGK_IAPBKBBFCMI_OFFSET UNITYSDK_OFFSET(0x12A291B0)
#define AIFAHLNOMGK_MLNNGMPCPNC_OFFSET UNITYSDK_OFFSET(0x12A29130)
#define AIFAHLNOMGK__ONBIND_OFFSET UNITYSDK_OFFSET(0x12A28A20)
#define AIFAHLNOMGK__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x12A28D10)
#define AIFAHLNOMGK__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x12A28D80)

inline static constexpr unsigned int AIFAHLNOMGK_TypeDefinitionIndex = 75452;

	class AIFAHLNOMGK : public ::FMPCODLIOLG
	{
	public:
		::RPG::Client::AnimatorButton* GOBPLEIABEB; // 0x68
		::RPG::Client::AnimatorButton* FMBCOIPFCEA; // 0x70
		::KOAOAKKCCPK* CDMFHPLLFEC; // 0x78
		::RPG::Client::AnimatorButton* KJIOINOOIHP; // 0x80
		::System::Boolean LCHGPKDKBBK; // 0x88
		// static const ::System::Object DCBFHJIDIHK; // 0x0
		// static const ::System::String* PPKMJCFGHOH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFAHLNOMGK_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFAHLNOMGK__ONBIND_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + AIFAHLNOMGK__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFAHLNOMGK__SETUPVIEW_OFFSET))(this);
		}

		::System::Void CAGIAMEFOLL(::InControl::InputDeviceClass a1)
		{
			return ((::System::Void(*)(::PVOID, ::InControl::InputDeviceClass))((::PBYTE)hIl2Cpp + AIFAHLNOMGK_CAGIAMEFOLL_OFFSET))(this, a1);
		}

		::System::Void MLNNGMPCPNC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFAHLNOMGK_MLNNGMPCPNC_OFFSET))(this);
		}

		::System::Void IAPBKBBFCMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFAHLNOMGK_IAPBKBBFCMI_OFFSET))(this);
		}

		::System::Void FHHHIJMOBJI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFAHLNOMGK_FHHHIJMOBJI_OFFSET))(this);
		}

		::System::Void EKBJKHIACDF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AIFAHLNOMGK_EKBJKHIACDF_OFFSET))(this, a1);
		}

		::System::Void EKBJKHIACDF_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFAHLNOMGK_EKBJKHIACDF_1_OFFSET))(this);
		}

		::System::Void DLDAKAPAIJN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFAHLNOMGK_DLDAKAPAIJN_OFFSET))(this);
		}

		::System::Void EPLKAONLPII(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AIFAHLNOMGK_EPLKAONLPII_OFFSET))(this, a1);
		}

	};
