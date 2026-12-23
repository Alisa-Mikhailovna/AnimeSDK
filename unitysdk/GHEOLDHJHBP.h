#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class AdventureAudioManager; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define GHEOLDHJHBP_CDFAOPBNNFH_OFFSET UNITYSDK_OFFSET(0x174A6710)
#define GHEOLDHJHBP_CIPFKAFPAHK_OFFSET UNITYSDK_OFFSET(0x174A6DF0)
#define GHEOLDHJHBP_CNCLCDIHGJC_OFFSET UNITYSDK_OFFSET(0x174A7310)
#define GHEOLDHJHBP_CTOR_OFFSET UNITYSDK_OFFSET(0x174A73E0)
#define GHEOLDHJHBP_DIEPEJEEHEB_OFFSET UNITYSDK_OFFSET(0x174A6890)
#define GHEOLDHJHBP_DPKKLEHOONI_OFFSET UNITYSDK_OFFSET(0x174A63B0)
#define GHEOLDHJHBP_EDHLKCEAPEF_OFFSET UNITYSDK_OFFSET(0x174A6610)
#define GHEOLDHJHBP_GDDIJOBOABM_OFFSET UNITYSDK_OFFSET(0x174A70A0)
#define GHEOLDHJHBP_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x174A6790)
#define GHEOLDHJHBP_IKCFALCAHIK_OFFSET UNITYSDK_OFFSET(0x174A71D0)
#define GHEOLDHJHBP_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0x174A65B0)
#define GHEOLDHJHBP_JMPLHIIIHMK_OFFSET UNITYSDK_OFFSET(0x174A6910)
#define GHEOLDHJHBP_JPDAIMOFOIC_OFFSET UNITYSDK_OFFSET(0x174A6FD0)
#define GHEOLDHJHBP_NHKJGOKKDEH_OFFSET UNITYSDK_OFFSET(0x174A6EA0)
#define GHEOLDHJHBP_NJOPLBGPLKB_OFFSET UNITYSDK_OFFSET(0x174A6C80)
#define GHEOLDHJHBP_PAOKDMAJJFN_OFFSET UNITYSDK_OFFSET(0x174A64E0)

inline static constexpr unsigned int GHEOLDHJHBP_TypeDefinitionIndex = 82699;

	class GHEOLDHJHBP : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* NFBGJGEPKGE; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* KLHAIDJBKHP; // 0x18
		::System::Nullable_1<::System::Boolean> EGGHNMBJBGL; // 0x20
		// static const ::System::String* DDHBKOKJEKJ; // 0x0
		// static const ::System::String* PHLIFPBKGJH; // 0x0
		// static const ::System::String* DKMCLKGDKJM; // 0x0
		// static const ::System::String* BCBGEMJMLHP; // 0x0
		// static const ::System::String* FHFBMIENBNP; // 0x0
		// static const ::System::String* ECFFFAEFODG; // 0x0
		// static const ::System::String* FLCHKLIOFBF; // 0x0
		// static const ::System::Object BKHFCEEOAEM; // 0x0
		// static const ::System::Object NDFCKEEKCJH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHEOLDHJHBP_CTOR_OFFSET))(this);
		}

		::System::Void DPKKLEHOONI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GHEOLDHJHBP_DPKKLEHOONI_OFFSET))(this, a1);
		}

		::System::Void PAOKDMAJJFN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GHEOLDHJHBP_PAOKDMAJJFN_OFFSET))(this, a1);
		}

		::System::Void JDAGFHEPMHF(::System::String* a1, ::UnityEngine::GameObject* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GHEOLDHJHBP_JDAGFHEPMHF_OFFSET))(this, a1, a2);
		}

		::System::Void CDFAOPBNNFH(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GHEOLDHJHBP_CDFAOPBNNFH_OFFSET))(this, a1);
		}

		::System::Void HFKFNFKIEON(::System::String* a1, ::UnityEngine::GameObject* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GHEOLDHJHBP_HFKFNFKIEON_OFFSET))(this, a1, a2);
		}

		::System::Void DIEPEJEEHEB(::System::Collections::Generic::IReadOnlyList_1<::System::String*>* a1, ::UnityEngine::GameObject* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GHEOLDHJHBP_DIEPEJEEHEB_OFFSET))(this, a1, a2);
		}

		::System::Void NJOPLBGPLKB(::System::Collections::Generic::IReadOnlyList_1<::System::String*>* a1, ::UnityEngine::GameObject* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GHEOLDHJHBP_NJOPLBGPLKB_OFFSET))(this, a1, a2);
		}

		::System::Void CIPFKAFPAHK(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GHEOLDHJHBP_CIPFKAFPAHK_OFFSET))(this, a1);
		}

		::System::Void JPDAIMOFOIC(::System::String* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + GHEOLDHJHBP_JPDAIMOFOIC_OFFSET))(this, a1, a2);
		}

		::System::Void NHKJGOKKDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHEOLDHJHBP_NHKJGOKKDEH_OFFSET))(this);
		}

		::System::Void IKCFALCAHIK(::RPG::Client::AdventureAudioManager* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::AdventureAudioManager*))((::PBYTE)hIl2Cpp + GHEOLDHJHBP_IKCFALCAHIK_OFFSET))(this, a1);
		}

		static ::System::Void EDHLKCEAPEF(::System::String* a1, ::UnityEngine::GameObject* a2)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GHEOLDHJHBP_EDHLKCEAPEF_OFFSET))(a1, a2);
		}

		static ::System::Boolean JMPLHIIIHMK(::System::Collections::Generic::IReadOnlyList_1<::System::String*>* a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IReadOnlyList_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + GHEOLDHJHBP_JMPLHIIIHMK_OFFSET))(a1, a2);
		}

		::System::Void CNCLCDIHGJC(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GHEOLDHJHBP_CNCLCDIHGJC_OFFSET))(this, a1);
		}

		static ::RPG::Client::AdventureAudioManager* GDDIJOBOABM()
		{
			return ((::RPG::Client::AdventureAudioManager*(*)())((::PBYTE)hIl2Cpp + GHEOLDHJHBP_GDDIJOBOABM_OFFSET))();
		}

	};
