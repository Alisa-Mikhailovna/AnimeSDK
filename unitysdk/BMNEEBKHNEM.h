#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BMNEEBKHNEM;
class JCJGLKFKEHD;
namespace R3 { template <typename T> class Observable_1; }

#define BMNEEBKHNEM_BPLPBPMEODA_1_OFFSET UNITYSDK_OFFSET(0xCE2B1A0)
#define BMNEEBKHNEM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCE2A3F0)
#define BMNEEBKHNEM_CTOR_OFFSET UNITYSDK_OFFSET(0xCE2A7E0)
#define BMNEEBKHNEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE2B650)
#define BMNEEBKHNEM_GET_CURRENTPOWER_OFFSET UNITYSDK_OFFSET(0xCE2A330)
#define BMNEEBKHNEM_GET_ISRECOVERBUFFED_OFFSET UNITYSDK_OFFSET(0xCE2A3D0)
#define BMNEEBKHNEM_GET_NEXTPOWER_OFFSET UNITYSDK_OFFSET(0xCE2A370)
#define BMNEEBKHNEM_GET_POWERINCREASED_OFFSET UNITYSDK_OFFSET(0xCE2A3B0)
#define BMNEEBKHNEM_GET_RECOVERPROGRESS_OFFSET UNITYSDK_OFFSET(0xCE2A390)
#define BMNEEBKHNEM_GET_ROLLSTARTPOWER_OFFSET UNITYSDK_OFFSET(0xCE2A350)
#define BMNEEBKHNEM_HMNNMAEKFBD_1_OFFSET UNITYSDK_OFFSET(0xCE2ADB0)
#define BMNEEBKHNEM_HMNNMAEKFBD_OFFSET UNITYSDK_OFFSET(0xCE2B370)
#define BMNEEBKHNEM_IFDJOIHJGPF_OFFSET UNITYSDK_OFFSET(0xCE2AC20)
#define BMNEEBKHNEM_PKBLACMNJFG_OFFSET UNITYSDK_OFFSET(0xCE2A7F0)
#define BMNEEBKHNEM_SET_CURRENTPOWER_OFFSET UNITYSDK_OFFSET(0xCE2A340)
#define BMNEEBKHNEM_SET_ISRECOVERBUFFED_OFFSET UNITYSDK_OFFSET(0xCE2A3E0)
#define BMNEEBKHNEM_SET_NEXTPOWER_OFFSET UNITYSDK_OFFSET(0xCE2A380)
#define BMNEEBKHNEM_SET_POWERINCREASED_OFFSET UNITYSDK_OFFSET(0xCE2A3C0)
#define BMNEEBKHNEM_SET_RECOVERPROGRESS_OFFSET UNITYSDK_OFFSET(0xCE2A3A0)
#define BMNEEBKHNEM_SET_ROLLSTARTPOWER_OFFSET UNITYSDK_OFFSET(0xCE2A360)

inline static constexpr unsigned int BMNEEBKHNEM_TypeDefinitionIndex = 88093;

	class BMNEEBKHNEM : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::UInt32>* _CurrentPower_k__BackingField; // 0x10
		::R3::Observable_1<::System::UInt32>* _RollStartPower_k__BackingField; // 0x18
		::R3::Observable_1<::System::UInt32>* _PowerIncreased_k__BackingField; // 0x20
		::R3::Observable_1<::System::Boolean>* _IsRecoverBuffed_k__BackingField; // 0x28
		::R3::Observable_1<::System::UInt32>* _NextPower_k__BackingField; // 0x30
		::R3::Observable_1<::System::Single>* _RecoverProgress_k__BackingField; // 0x38
		::System::Boolean GFAMGLFOMGI; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* get_CurrentPower()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_GET_CURRENTPOWER_OFFSET))(this);
		}

		::System::Void set_CurrentPower(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_SET_CURRENTPOWER_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* get_RollStartPower()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_GET_ROLLSTARTPOWER_OFFSET))(this);
		}

		::System::Void set_RollStartPower(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_SET_ROLLSTARTPOWER_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* get_NextPower()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_GET_NEXTPOWER_OFFSET))(this);
		}

		::System::Void set_NextPower(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_SET_NEXTPOWER_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* get_RecoverProgress()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_GET_RECOVERPROGRESS_OFFSET))(this);
		}

		::System::Void set_RecoverProgress(::R3::Observable_1<::System::Single>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Single>*))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_SET_RECOVERPROGRESS_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* get_PowerIncreased()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_GET_POWERINCREASED_OFFSET))(this);
		}

		::System::Void set_PowerIncreased(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_SET_POWERINCREASED_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsRecoverBuffed()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_GET_ISRECOVERBUFFED_OFFSET))(this);
		}

		::System::Void set_IsRecoverBuffed(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_SET_ISRECOVERBUFFED_OFFSET))(this, a1);
		}

		static ::BMNEEBKHNEM* BPLPBPMEODA(::JCJGLKFKEHD* a1, ::R3::Observable_1<::System::Boolean>* a2)
		{
			return ((::BMNEEBKHNEM*(*)(::JCJGLKFKEHD*, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		static ::BMNEEBKHNEM* BPLPBPMEODA_1(::R3::Observable_1<::System::UInt32>* a1, ::R3::Observable_1<::System::UInt32>* a2)
		{
			return ((::BMNEEBKHNEM*(*)(::R3::Observable_1<::System::UInt32>*, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_BPLPBPMEODA_1_OFFSET))(a1, a2);
		}

		static ::R3::Observable_1<::System::UInt32>* HMNNMAEKFBD(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_HMNNMAEKFBD_OFFSET))(a1);
		}

		static ::R3::Observable_1<::System::UInt32>* HMNNMAEKFBD_1(::R3::Observable_1<::System::UInt32>* a1, ::R3::Observable_1<::System::Boolean>* a2)
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::R3::Observable_1<::System::UInt32>*, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_HMNNMAEKFBD_1_OFFSET))(a1, a2);
		}

		static ::R3::Observable_1<::System::UInt32>* PKBLACMNJFG(::R3::Observable_1<::System::UInt32>* a1)
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_PKBLACMNJFG_OFFSET))(a1);
		}

		static ::R3::Observable_1<::System::UInt32>* IFDJOIHJGPF(::R3::Observable_1<::System::UInt32>* a1, ::R3::Observable_1<::System::UInt32>* a2)
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::R3::Observable_1<::System::UInt32>*, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_IFDJOIHJGPF_OFFSET))(a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNEEBKHNEM_DISPOSE_OFFSET))(this);
		}

	};
