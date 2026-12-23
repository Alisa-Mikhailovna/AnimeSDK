#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
class FDFJCPNPONC;
class FIDEMAJHMFB;
class KHDHPOKJFDP;
class ODEAGANCAOO;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NAIMBODMJNH_AFPHADPIKAL_OFFSET UNITYSDK_OFFSET(0xCAC1A90)
#define NAIMBODMJNH_ANBGGOHNFMA_OFFSET UNITYSDK_OFFSET(0xCAC1F70)
#define NAIMBODMJNH_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCAC2030)
#define NAIMBODMJNH_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCAC2100)
#define NAIMBODMJNH_BEEJHPLJBCO_OFFSET UNITYSDK_OFFSET(0xCAC18D0)
#define NAIMBODMJNH_CKKFOGIDAFP_OFFSET UNITYSDK_OFFSET(0xCAC1560)
#define NAIMBODMJNH_COADINGJCOG_OFFSET UNITYSDK_OFFSET(0xCAC1C60)
#define NAIMBODMJNH_CTOR_OFFSET UNITYSDK_OFFSET(0xCAC21A0)
#define NAIMBODMJNH_FMMHNDMNPOA_OFFSET UNITYSDK_OFFSET(0xCAC15D0)
#define NAIMBODMJNH_HAAINJNCFGB_OFFSET UNITYSDK_OFFSET(0xCAC14B0)
#define NAIMBODMJNH_JJPOFOPDKJC_OFFSET UNITYSDK_OFFSET(0xCAC1CF0)
#define NAIMBODMJNH_JLHHEDPBLBJ_OFFSET UNITYSDK_OFFSET(0xCAC1DE0)
#define NAIMBODMJNH_LMFCPFPHIID_OFFSET UNITYSDK_OFFSET(0xCAC1A10)
#define NAIMBODMJNH_NIPLGNHHFIJ_OFFSET UNITYSDK_OFFSET(0xCAC16E0)
#define NAIMBODMJNH__ONBIND_OFFSET UNITYSDK_OFFSET(0xCAC13F0)

inline static constexpr unsigned int NAIMBODMJNH_TypeDefinitionIndex = 75044;

	class NAIMBODMJNH : public ::FMPCODLIOLG
	{
	public:
		::ODEAGANCAOO* NHKGEOEPOGK; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::String*, ::ODEAGANCAOO*>* CLHNOFDDALI; // 0x70
		::FIDEMAJHMFB* EDKEBMJKKMC; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::FDFJCPNPONC*>* DILEHPGHOJL; // 0x80
		::ODEAGANCAOO* FLFDKKHHMDM; // 0x88
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIMBODMJNH_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIMBODMJNH__ONBIND_OFFSET))(this);
		}

		::System::Void HAAINJNCFGB(::KHDHPOKJFDP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KHDHPOKJFDP*))((::PBYTE)hIl2Cpp + NAIMBODMJNH_HAAINJNCFGB_OFFSET))(this, a1);
		}

		::System::Void CKKFOGIDAFP(::KHDHPOKJFDP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KHDHPOKJFDP*))((::PBYTE)hIl2Cpp + NAIMBODMJNH_CKKFOGIDAFP_OFFSET))(this, a1);
		}

		::ODEAGANCAOO* NIPLGNHHFIJ(::KHDHPOKJFDP* a1)
		{
			return ((::ODEAGANCAOO*(*)(::PVOID, ::KHDHPOKJFDP*))((::PBYTE)hIl2Cpp + NAIMBODMJNH_NIPLGNHHFIJ_OFFSET))(this, a1);
		}

		::ODEAGANCAOO* COADINGJCOG(::KHDHPOKJFDP* a1)
		{
			return ((::ODEAGANCAOO*(*)(::PVOID, ::KHDHPOKJFDP*))((::PBYTE)hIl2Cpp + NAIMBODMJNH_COADINGJCOG_OFFSET))(this, a1);
		}

		::System::Void JJPOFOPDKJC(::KHDHPOKJFDP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KHDHPOKJFDP*))((::PBYTE)hIl2Cpp + NAIMBODMJNH_JJPOFOPDKJC_OFFSET))(this, a1);
		}

		::System::Void AFPHADPIKAL(::ODEAGANCAOO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ODEAGANCAOO*))((::PBYTE)hIl2Cpp + NAIMBODMJNH_AFPHADPIKAL_OFFSET))(this, a1);
		}

		::System::Void BEEJHPLJBCO(::ODEAGANCAOO* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::ODEAGANCAOO*, ::System::Int32))((::PBYTE)hIl2Cpp + NAIMBODMJNH_BEEJHPLJBCO_OFFSET))(this, a1, a2);
		}

		::System::Void FMMHNDMNPOA(::KHDHPOKJFDP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KHDHPOKJFDP*))((::PBYTE)hIl2Cpp + NAIMBODMJNH_FMMHNDMNPOA_OFFSET))(this, a1);
		}

		::System::Void LMFCPFPHIID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIMBODMJNH_LMFCPFPHIID_OFFSET))(this);
		}

		::ODEAGANCAOO* JLHHEDPBLBJ()
		{
			return ((::ODEAGANCAOO*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIMBODMJNH_JLHHEDPBLBJ_OFFSET))(this);
		}

		::System::Void ANBGGOHNFMA(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NAIMBODMJNH_ANBGGOHNFMA_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIMBODMJNH_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIMBODMJNH_AUTOREMOVECALLBACK_OFFSET))(this);
		}

	};
