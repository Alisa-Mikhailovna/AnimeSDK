#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMGOELLIPFJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/MVector3.h"
#include "unitysdk/UnityEngine/Vector3.h"
class AFAJNBEALGP;
class BEAIEJEMBNL;
class ENGCILFEIDN;
class GHEOLDHJHBP;
class KBFDINGNAHH_AKLICEBOOAG;
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingBoard; }
namespace RPG::GameCore { class BangbooVsChenlingGlobalConfig; }
namespace RPG::GameCore { class BangbooVsChenlingRewardBangbooConfig; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define KBFDINGNAHH_AMMEMGMOBKA_OFFSET UNITYSDK_OFFSET(0xC2603E0)
#define KBFDINGNAHH_BNCGONPKIHA_OFFSET UNITYSDK_OFFSET(0xC260110)
#define KBFDINGNAHH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC261C60)
#define KBFDINGNAHH_CHAENDELOFB_OFFSET UNITYSDK_OFFSET(0xC261AD0)
#define KBFDINGNAHH_CTOR_OFFSET UNITYSDK_OFFSET(0xC25FF20)
#define KBFDINGNAHH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC260950)
#define KBFDINGNAHH_EPNLLOKLGFK_OFFSET UNITYSDK_OFFSET(0xC260A10)
#define KBFDINGNAHH_HKOBMDKHBIM_OFFSET UNITYSDK_OFFSET(0xC260D50)
#define KBFDINGNAHH_JOLMLIFMHBD_OFFSET UNITYSDK_OFFSET(0xC260460)
#define KBFDINGNAHH_JPCODMAFLIF_OFFSET UNITYSDK_OFFSET(0xC260850)
#define KBFDINGNAHH_MDAJMKBKCMA_OFFSET UNITYSDK_OFFSET(0xC261BB0)
#define KBFDINGNAHH_OBFAICJNCPJ_OFFSET UNITYSDK_OFFSET(0xC260FD0)
#define KBFDINGNAHH_ODPNJKHIPGO_OFFSET UNITYSDK_OFFSET(0xC2618F0)
#define KBFDINGNAHH_ONDFPODKDEN_OFFSET UNITYSDK_OFFSET(0xC260550)
#define KBFDINGNAHH_PBIPAGHLINB_OFFSET UNITYSDK_OFFSET(0xC261860)

inline static constexpr unsigned int KBFDINGNAHH_TypeDefinitionIndex = 82749;

	class KBFDINGNAHH : public ::System::Object
	{
	public:
		::ENGCILFEIDN* KDKAGOHPOOC; // 0x10
		::RPG::GameCore::BangbooVsChenlingGlobalConfig* FINFMFAHGBI; // 0x18
		::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRewardBangbooConfig*>* FFACJPDHKBE; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* IIKPECANIOG; // 0x28
		::BEAIEJEMBNL* DIPCHKGEHPO; // 0x30
		::GHEOLDHJHBP* MLGCJCPCLJP; // 0x38
		::AFAJNBEALGP* IAHINAFBKEE; // 0x40
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* MIPPNCGOJNM; // 0x48
		::System::Boolean LPOIBOAGIGC; // 0x50
		::System::Boolean AFLGDFPEMNP; // 0x51
		::System::Byte _padding0[0x6];
		::FMGOELLIPFJ DMAJGBEILEE; // 0x58
		static ::System::Int32* StaticGet_CJJKOOGIOFJ()
		{
			return (::System::Int32*)UnitySDK::FromName("", "KBFDINGNAHH")->GetStaticField(0x76B0);
		}

		static ::System::Int32* StaticGet_ICLDHMHLBNF()
		{
			return (::System::Int32*)UnitySDK::FromName("", "KBFDINGNAHH")->GetStaticField(0x76B4);
		}

		// static const ::System::String* JBOFDBLEKBN; // 0x0
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingGlobalConfig* a1, ::ENGCILFEIDN* a2, ::BEAIEJEMBNL* a3, ::AFAJNBEALGP* a4, ::GHEOLDHJHBP* a5, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* a6, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRewardBangbooConfig*>* a7)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingGlobalConfig*, ::ENGCILFEIDN*, ::BEAIEJEMBNL*, ::AFAJNBEALGP*, ::GHEOLDHJHBP*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard*, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRewardBangbooConfig*>*))((::PBYTE)hIl2Cpp + KBFDINGNAHH_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBFDINGNAHH_CCTOR_OFFSET))();
		}

		::System::Void BNCGONPKIHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFDINGNAHH_BNCGONPKIHA_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFDINGNAHH_DISPOSE_OFFSET))(this);
		}

		::System::Void EPNLLOKLGFK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KBFDINGNAHH_EPNLLOKLGFK_OFFSET))(this, a1);
		}

		::System::Single JPCODMAFLIF()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFDINGNAHH_JPCODMAFLIF_OFFSET))(this);
		}

		::System::Boolean JOLMLIFMHBD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFDINGNAHH_JOLMLIFMHBD_OFFSET))(this);
		}

		::System::Boolean OBFAICJNCPJ(::RPG::GameCore::BangbooVsChenlingRewardBangbooConfig* a1, ::System::Int32 a2, ::UnityEngine::Transform* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingRewardBangbooConfig*, ::System::Int32, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + KBFDINGNAHH_OBFAICJNCPJ_OFFSET))(this, a1, a2, a3);
		}

		static ::UnityEngine::Vector3 PBIPAGHLINB(::RPG::MVector3 a1)
		{
			return ((::UnityEngine::Vector3(*)(::RPG::MVector3))((::PBYTE)hIl2Cpp + KBFDINGNAHH_PBIPAGHLINB_OFFSET))(a1);
		}

		::System::Void ODPNJKHIPGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFDINGNAHH_ODPNJKHIPGO_OFFSET))(this);
		}

		::System::Void HKOBMDKHBIM(::KBFDINGNAHH_AKLICEBOOAG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KBFDINGNAHH_AKLICEBOOAG*))((::PBYTE)hIl2Cpp + KBFDINGNAHH_HKOBMDKHBIM_OFFSET))(this, a1);
		}

		::System::Void CHAENDELOFB(::System::String* a1, ::UnityEngine::GameObject* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + KBFDINGNAHH_CHAENDELOFB_OFFSET))(this, a1, a2);
		}

		::System::Void MDAJMKBKCMA(::System::Collections::Generic::IReadOnlyList_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + KBFDINGNAHH_MDAJMKBKCMA_OFFSET))(this, a1);
		}

		::System::Void ONDFPODKDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFDINGNAHH_ONDFPODKDEN_OFFSET))(this);
		}

		static ::System::Boolean AMMEMGMOBKA(::System::Single a1)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + KBFDINGNAHH_AMMEMGMOBKA_OFFSET))(a1);
		}

	};
