#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sofa/Runtime/ReactiveBinding/LoadSessionPhase.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace System { class String; }
namespace UnityEngine { class Object; }

#define BGEAIPLAPKC_BDLHDLEMABC_OFFSET UNITYSDK_OFFSET(0xC212890)
#define BGEAIPLAPKC_BLACKFNDDAJ_OFFSET UNITYSDK_OFFSET(0xC212600)
#define BGEAIPLAPKC_CAAOHLFLFOJ_OFFSET UNITYSDK_OFFSET(0xC212830)
#define BGEAIPLAPKC_COCCHMHOFIE_OFFSET UNITYSDK_OFFSET(0xC212220)
#define BGEAIPLAPKC_CTOR_1_OFFSET UNITYSDK_OFFSET(0xC2121A0)
#define BGEAIPLAPKC_CTOR_OFFSET UNITYSDK_OFFSET(0xC212190)
#define BGEAIPLAPKC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC212440)
#define BGEAIPLAPKC_EAIDEPOAIAK_OFFSET UNITYSDK_OFFSET(0xC212120)
#define BGEAIPLAPKC_EOFJIPBCEGF_OFFSET UNITYSDK_OFFSET(0xC2126E0)
#define BGEAIPLAPKC_GAEJKGACJNB_OFFSET UNITYSDK_OFFSET(0xC2123D0)
#define BGEAIPLAPKC_GET_LASTFAILUREMESSAGE_OFFSET UNITYSDK_OFFSET(0xC212170)
#define BGEAIPLAPKC_JNGNPBKNDMA_OFFSET UNITYSDK_OFFSET(0xC212040)
#define BGEAIPLAPKC_KJEGMOJBFBI_OFFSET UNITYSDK_OFFSET(0xC212080)
#define BGEAIPLAPKC_KKDDPMJKKIN_OFFSET UNITYSDK_OFFSET(0xC212650)
#define BGEAIPLAPKC_LLNGNIAHBAL_OFFSET UNITYSDK_OFFSET(0xC212690)
#define BGEAIPLAPKC_NAAHKNJLAMO_OFFSET UNITYSDK_OFFSET(0xC2127D0)
#define BGEAIPLAPKC_ONAOELGOFBH_OFFSET UNITYSDK_OFFSET(0xC2120D0)
#define BGEAIPLAPKC_PBHGKCMPBHP_OFFSET UNITYSDK_OFFSET(0xC2122D0)
#define BGEAIPLAPKC_SET_LASTFAILUREMESSAGE_OFFSET UNITYSDK_OFFSET(0xC212180)

inline static constexpr unsigned int BGEAIPLAPKC_TypeDefinitionIndex = 52087;

	class BGEAIPLAPKC : public ::System::Object
	{
	public:
		::System::String* _LastFailureMessage_k__BackingField; // 0x10
		::UnityEngine::Object* NHNHKBJJKPP; // 0x18
		::System::Int32 FFFFJCOACPK; // 0x20
		::System::Boolean AFBEKOJJAKG; // 0x24
		::System::Byte _padding0[0x3];
		::Sofa::Runtime::ReactiveBinding::LoadSessionPhase NOHNKAIALPJ; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::UnityEngine::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_CTOR_1_OFFSET))(this, a1);
		}

		::Sofa::Runtime::ReactiveBinding::LoadSessionPhase JNGNPBKNDMA()
		{
			return ((::Sofa::Runtime::ReactiveBinding::LoadSessionPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_JNGNPBKNDMA_OFFSET))(this);
		}

		::System::Boolean KJEGMOJBFBI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_KJEGMOJBFBI_OFFSET))(this);
		}

		::System::Boolean ONAOELGOFBH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_ONAOELGOFBH_OFFSET))(this);
		}

		::System::Boolean EAIDEPOAIAK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_EAIDEPOAIAK_OFFSET))(this);
		}

		::System::String* get_LastFailureMessage()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_GET_LASTFAILUREMESSAGE_OFFSET))(this);
		}

		::System::Void set_LastFailureMessage(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_SET_LASTFAILUREMESSAGE_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask COCCHMHOFIE(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_COCCHMHOFIE_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::UnityEngine::Object*> PBHGKCMPBHP(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::UnityEngine::Object*>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_PBHGKCMPBHP_OFFSET))(this, a1);
		}

		::System::Boolean GAEJKGACJNB(::UnityEngine::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_GAEJKGACJNB_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_DISPOSE_OFFSET))(this);
		}

		::System::Void BLACKFNDDAJ(::UnityEngine::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_BLACKFNDDAJ_OFFSET))(this, a1);
		}

		::System::Void KKDDPMJKKIN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_KKDDPMJKKIN_OFFSET))(this);
		}

		::System::Void LLNGNIAHBAL(::Sofa::Runtime::ReactiveBinding::LoadSessionPhase a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::Sofa::Runtime::ReactiveBinding::LoadSessionPhase, ::System::String*))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_LLNGNIAHBAL_OFFSET))(this, a1, a2);
		}

		::System::Void EOFJIPBCEGF(::Sofa::Runtime::ReactiveBinding::LoadSessionPhase a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::Sofa::Runtime::ReactiveBinding::LoadSessionPhase, ::System::String*))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_EOFJIPBCEGF_OFFSET))(this, a1, a2);
		}

		::System::Void NAAHKNJLAMO(::Sofa::Runtime::ReactiveBinding::LoadSessionPhase a1)
		{
			return ((::System::Void(*)(::PVOID, ::Sofa::Runtime::ReactiveBinding::LoadSessionPhase))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_NAAHKNJLAMO_OFFSET))(this, a1);
		}

		::System::Boolean CAAOHLFLFOJ(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_CAAOHLFLFOJ_OFFSET))(this, a1);
		}

		::System::Void BDLHDLEMABC(::UnityEngine::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + BGEAIPLAPKC_BDLHDLEMABC_OFFSET))(this, a1);
		}

	};
