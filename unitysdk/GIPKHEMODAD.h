#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AnimStateFsmType.h"
#include "unitysdk/RPG/GameCore/AnimStateLogicType.h"
#include "unitysdk/System/Object.h"
class CEBMNLPNKFL;
class CFFPEAALCPH;
class ELGOAIPHFIH;
class JHMBGNKOIJH;
class NILCJPJGMJC;
namespace RPG::Client { class MockAnimator; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GIPKHEMODAD_AALHEFEEHEG_OFFSET UNITYSDK_OFFSET(0x174E96F0)
#define GIPKHEMODAD_BJNCHJDCAPD_OFFSET UNITYSDK_OFFSET(0x174E9940)
#define GIPKHEMODAD_BKAIEPJHGNP_OFFSET UNITYSDK_OFFSET(0x174E9420)
#define GIPKHEMODAD_CBMFBHCDJMA_OFFSET UNITYSDK_OFFSET(0x174E9170)
#define GIPKHEMODAD_COJCCABILII_OFFSET UNITYSDK_OFFSET(0x174E8DB0)
#define GIPKHEMODAD_CTOR_OFFSET UNITYSDK_OFFSET(0x174E8530)
#define GIPKHEMODAD_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x174E9750)
#define GIPKHEMODAD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174E8A30)
#define GIPKHEMODAD_EPMDJMBPFGG_OFFSET UNITYSDK_OFFSET(0x174E98D0)
#define GIPKHEMODAD_FBHJPDAEDGI_OFFSET UNITYSDK_OFFSET(0x174E9920)
#define GIPKHEMODAD_GET_ANIMTRACK_OFFSET UNITYSDK_OFFSET(0x174E9900)
#define GIPKHEMODAD_GET_CURRENTSTATEELAPSED_OFFSET UNITYSDK_OFFSET(0x174E98E0)
#define GIPKHEMODAD_GET_MUTATOR_OFFSET UNITYSDK_OFFSET(0x174E98B0)
#define GIPKHEMODAD_HGOJJLIOPPD_OFFSET UNITYSDK_OFFSET(0x174E99B0)
#define GIPKHEMODAD_JHIKPOPKMAI_OFFSET UNITYSDK_OFFSET(0x174E9A80)
#define GIPKHEMODAD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x174E8650)
#define GIPKHEMODAD_MCCPPKGEHAD_OFFSET UNITYSDK_OFFSET(0x174E9540)
#define GIPKHEMODAD_NCLOCKBAJLK_OFFSET UNITYSDK_OFFSET(0x174E86B0)
#define GIPKHEMODAD_NKFJHHOIOAP_OFFSET UNITYSDK_OFFSET(0x174E95D0)
#define GIPKHEMODAD_SET_ANIMTRACK_OFFSET UNITYSDK_OFFSET(0x174E9910)
#define GIPKHEMODAD_SET_CURRENTSTATEELAPSED_OFFSET UNITYSDK_OFFSET(0x174E98F0)
#define GIPKHEMODAD_SET_MUTATOR_OFFSET UNITYSDK_OFFSET(0x174E98C0)

inline static constexpr unsigned int GIPKHEMODAD_TypeDefinitionIndex = 58275;

	class GIPKHEMODAD : public ::System::Object
	{
	public:
		::JHMBGNKOIJH* _AnimTrack_k__BackingField; // 0x10
		::CFFPEAALCPH* EHMMJBDLMPN; // 0x18
		::System::Collections::Generic::Dictionary_2<::RPG::GameCore::AnimStateLogicType, ::ELGOAIPHFIH*>* ELPNIAPEDEC; // 0x20
		::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x28
		::ELGOAIPHFIH* PHAKBAPBHHB; // 0x30
		::NILCJPJGMJC* _Mutator_k__BackingField; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* FEEOPODJGFN; // 0x40
		::System::Single _CurrentStateElapsed_k__BackingField; // 0x48
		::System::Boolean OLOHIDBMFAN; // 0x4C
		::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::CFFPEAALCPH* a2, ::NILCJPJGMJC* a3)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*, ::CFFPEAALCPH*, ::NILCJPJGMJC*))((::PBYTE)hIl2Cpp + GIPKHEMODAD_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void KPJGDHLENIP(::RPG::GameCore::AnimStateFsmType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AnimStateFsmType))((::PBYTE)hIl2Cpp + GIPKHEMODAD_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPKHEMODAD_DISPOSE_OFFSET))(this);
		}

		::System::Void COJCCABILII(::RPG::GameCore::AnimStateLogicType a1, ::CEBMNLPNKFL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AnimStateLogicType, ::CEBMNLPNKFL*))((::PBYTE)hIl2Cpp + GIPKHEMODAD_COJCCABILII_OFFSET))(this, a1, a2);
		}

		::System::Void CBMFBHCDJMA(::System::String* a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + GIPKHEMODAD_CBMFBHCDJMA_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::AnimStateLogicType BKAIEPJHGNP()
		{
			return ((::RPG::GameCore::AnimStateLogicType(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPKHEMODAD_BKAIEPJHGNP_OFFSET))(this);
		}

		::System::Boolean MCCPPKGEHAD(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GIPKHEMODAD_MCCPPKGEHAD_OFFSET))(this, a1);
		}

		::System::Object* NKFJHHOIOAP(::System::String* a1)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GIPKHEMODAD_NKFJHHOIOAP_OFFSET))(this, a1);
		}

		::System::Void AALHEFEEHEG(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GIPKHEMODAD_AALHEFEEHEG_OFFSET))(this, a1);
		}

		::System::Void DFFCHNLKELO(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GIPKHEMODAD_DFFCHNLKELO_OFFSET))(this, a1);
		}

		::NILCJPJGMJC* get_Mutator()
		{
			return ((::NILCJPJGMJC*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPKHEMODAD_GET_MUTATOR_OFFSET))(this);
		}

		::System::Void set_Mutator(::NILCJPJGMJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NILCJPJGMJC*))((::PBYTE)hIl2Cpp + GIPKHEMODAD_SET_MUTATOR_OFFSET))(this, a1);
		}

		::CFFPEAALCPH* EPMDJMBPFGG()
		{
			return ((::CFFPEAALCPH*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPKHEMODAD_EPMDJMBPFGG_OFFSET))(this);
		}

		::System::Single get_CurrentStateElapsed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPKHEMODAD_GET_CURRENTSTATEELAPSED_OFFSET))(this);
		}

		::System::Void set_CurrentStateElapsed(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GIPKHEMODAD_SET_CURRENTSTATEELAPSED_OFFSET))(this, a1);
		}

		::JHMBGNKOIJH* get_AnimTrack()
		{
			return ((::JHMBGNKOIJH*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPKHEMODAD_GET_ANIMTRACK_OFFSET))(this);
		}

		::System::Void set_AnimTrack(::JHMBGNKOIJH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JHMBGNKOIJH*))((::PBYTE)hIl2Cpp + GIPKHEMODAD_SET_ANIMTRACK_OFFSET))(this, a1);
		}

		::RPG::Client::MockAnimator* FBHJPDAEDGI()
		{
			return ((::RPG::Client::MockAnimator*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPKHEMODAD_FBHJPDAEDGI_OFFSET))(this);
		}

		::System::Void BJNCHJDCAPD(::RPG::Client::MockAnimator* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MockAnimator*))((::PBYTE)hIl2Cpp + GIPKHEMODAD_BJNCHJDCAPD_OFFSET))(this, a1);
		}

		::System::Void NCLOCKBAJLK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPKHEMODAD_NCLOCKBAJLK_OFFSET))(this);
		}

		::System::Void HGOJJLIOPPD(::RPG::GameCore::AnimStateLogicType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AnimStateLogicType))((::PBYTE)hIl2Cpp + GIPKHEMODAD_HGOJJLIOPPD_OFFSET))(this, a1);
		}

		::RPG::GameCore::AnimStateLogicType JHIKPOPKMAI()
		{
			return ((::RPG::GameCore::AnimStateLogicType(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPKHEMODAD_JHIKPOPKMAI_OFFSET))(this);
		}

	};
