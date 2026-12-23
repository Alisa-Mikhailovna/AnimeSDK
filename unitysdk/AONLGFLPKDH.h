#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/RuntimeTypeHandle.h"
class FPMMIACKKCJ;
class HBEODHENPFK;
class MIMCKKLOGKP;
class PIEMFJGMDHH;
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AONLGFLPKDH_BHOKACCLHHM_OFFSET UNITYSDK_OFFSET(0x173AC1F0)
#define AONLGFLPKDH_CCTOR_OFFSET UNITYSDK_OFFSET(0x173ACB30)
#define AONLGFLPKDH_CTOR_OFFSET UNITYSDK_OFFSET(0x173AC950)
#define AONLGFLPKDH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173AC700)
#define AONLGFLPKDH_FEJBAJFJKCN_OFFSET UNITYSDK_OFFSET(0x173ABB00)
#define AONLGFLPKDH_GET_ISFROZEN_OFFSET UNITYSDK_OFFSET(0x173AC930)
#define AONLGFLPKDH_GLGNIIDLBKL_OFFSET UNITYSDK_OFFSET(0x173AC520)
#define AONLGFLPKDH_IDHNEFGMHEJ_1_OFFSET UNITYSDK_OFFSET(0x173AC050)
#define AONLGFLPKDH_IGHFGNICBFJ_1_OFFSET UNITYSDK_OFFSET(0x173AC380)
#define AONLGFLPKDH_JIFLIGCFCFA_OFFSET UNITYSDK_OFFSET(0x173AC860)
#define AONLGFLPKDH_KNIHIMJDJEC_OFFSET UNITYSDK_OFFSET(0x173AC6B0)
#define AONLGFLPKDH_LFFGAHCPDOH_OFFSET UNITYSDK_OFFSET(0x173ABDC0)
#define AONLGFLPKDH_LPIODNAIAGG_OFFSET UNITYSDK_OFFSET(0x173ABF50)
#define AONLGFLPKDH_PLDIFINCMBA_1_OFFSET UNITYSDK_OFFSET(0x173AB960)
#define AONLGFLPKDH_SET_ISFROZEN_OFFSET UNITYSDK_OFFSET(0x173AC940)

inline static constexpr unsigned int AONLGFLPKDH_TypeDefinitionIndex = 80941;

	class AONLGFLPKDH : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::RuntimeTypeHandle, ::System::Object*>* ECHHJLPIEMK; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::RuntimeTypeHandle, ::System::Object*>* LGEKBEEHKPC; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::RuntimeTypeHandle, ::System::Object*>* OFEGJCHFBKI; // 0x20
		::System::Boolean PPIGLCIEIIM; // 0x28
		::System::Boolean _IsFrozen_k__BackingField; // 0x29
		static ::MIMCKKLOGKP** StaticGet_KBLDFIMKJPK()
		{
			return (::MIMCKKLOGKP**)UnitySDK::FromName("", "AONLGFLPKDH")->GetStaticField(0x3E000);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AONLGFLPKDH_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AONLGFLPKDH_CCTOR_OFFSET))();
		}

		::System::Void PLDIFINCMBA_1(::HBEODHENPFK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBEODHENPFK*))((::PBYTE)hIl2Cpp + AONLGFLPKDH_PLDIFINCMBA_1_OFFSET))(this, a1);
		}

		::System::Boolean LFFGAHCPDOH(::System::RuntimeTypeHandle a1, ::HBEODHENPFK* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::RuntimeTypeHandle, ::HBEODHENPFK*))((::PBYTE)hIl2Cpp + AONLGFLPKDH_LFFGAHCPDOH_OFFSET))(this, a1, a2);
		}

		::System::Void IDHNEFGMHEJ_1(::FPMMIACKKCJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FPMMIACKKCJ*))((::PBYTE)hIl2Cpp + AONLGFLPKDH_IDHNEFGMHEJ_1_OFFSET))(this, a1);
		}

		::System::Boolean BHOKACCLHHM(::System::RuntimeTypeHandle a1, ::FPMMIACKKCJ* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::RuntimeTypeHandle, ::FPMMIACKKCJ*))((::PBYTE)hIl2Cpp + AONLGFLPKDH_BHOKACCLHHM_OFFSET))(this, a1, a2);
		}

		::System::Void IGHFGNICBFJ_1(::PIEMFJGMDHH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PIEMFJGMDHH*))((::PBYTE)hIl2Cpp + AONLGFLPKDH_IGHFGNICBFJ_1_OFFSET))(this, a1);
		}

		::System::Boolean GLGNIIDLBKL(::System::RuntimeTypeHandle a1, ::PIEMFJGMDHH* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::RuntimeTypeHandle, ::PIEMFJGMDHH*))((::PBYTE)hIl2Cpp + AONLGFLPKDH_GLGNIIDLBKL_OFFSET))(this, a1, a2);
		}

		::System::Void KNIHIMJDJEC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AONLGFLPKDH_KNIHIMJDJEC_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AONLGFLPKDH_DISPOSE_OFFSET))(this);
		}

		::System::Void FEJBAJFJKCN(::System::Collections::Generic::Dictionary_2<::System::RuntimeTypeHandle, ::System::Object*>* a1, ::System::String* a2, ::System::Type* a3, ::System::Type* a4, ::System::Object* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::RuntimeTypeHandle, ::System::Object*>*, ::System::String*, ::System::Type*, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + AONLGFLPKDH_FEJBAJFJKCN_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void JIFLIGCFCFA(::System::String* a1, ::System::Object* a2, ::System::String* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + AONLGFLPKDH_JIFLIGCFCFA_OFFSET))(this, a1, a2, a3);
		}

		::System::Void LPIODNAIAGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AONLGFLPKDH_LPIODNAIAGG_OFFSET))(this);
		}

		::System::Boolean get_IsFrozen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AONLGFLPKDH_GET_ISFROZEN_OFFSET))(this);
		}

		::System::Void set_IsFrozen(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AONLGFLPKDH_SET_ISFROZEN_OFFSET))(this, a1);
		}

	};
