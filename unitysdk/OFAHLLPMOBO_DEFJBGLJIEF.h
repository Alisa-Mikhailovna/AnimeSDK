#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class APOGNPMEHDK;
class OFAHLLPMOBO;
namespace RPG::GameCore { class GameEntity; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OFAHLLPMOBO_DEFJBGLJIEF_BNNKNIJBGPA_OFFSET UNITYSDK_OFFSET(0xCF14F00)
#define OFAHLLPMOBO_DEFJBGLJIEF_BOGEMFPOPPL_OFFSET UNITYSDK_OFFSET(0xCF14CD0)
#define OFAHLLPMOBO_DEFJBGLJIEF_CTOR_OFFSET UNITYSDK_OFFSET(0xCF14A60)
#define OFAHLLPMOBO_DEFJBGLJIEF_ENFFCLICPHI_OFFSET UNITYSDK_OFFSET(0xCF152C0)
#define OFAHLLPMOBO_DEFJBGLJIEF_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCF14890)
#define OFAHLLPMOBO_DEFJBGLJIEF_JLNIGEMKDJH_OFFSET UNITYSDK_OFFSET(0xCF15A90)
#define OFAHLLPMOBO_DEFJBGLJIEF_KMEMHLGFLMF_OFFSET UNITYSDK_OFFSET(0xCF15310)
#define OFAHLLPMOBO_DEFJBGLJIEF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCF14AC0)
#define OFAHLLPMOBO_DEFJBGLJIEF_NCOHELNNGHF_OFFSET UNITYSDK_OFFSET(0xCF15B30)
#define OFAHLLPMOBO_DEFJBGLJIEF_OJHFEAHDAGB_OFFSET UNITYSDK_OFFSET(0xCF151A0)

inline static constexpr unsigned int OFAHLLPMOBO_DEFJBGLJIEF_TypeDefinitionIndex = 62663;

	class OFAHLLPMOBO_DEFJBGLJIEF : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::Int32>* PPHNKNLMPIM; // 0x10
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x18
		::OFAHLLPMOBO* CFKHNPGEAJA; // 0x20
		::APOGNPMEHDK* JKJPFJALGKO; // 0x28
		::System::Collections::Generic::HashSet_1<::System::Int32>* OBJOKEJANKE; // 0x30
		::System::Int32 NOLOALOEBGB; // 0x38
		::System::Int32 FBJBCCLPMJO; // 0x3C
		::System::UInt32 EILMPFEEIJH; // 0x40
		::System::Boolean AOPCDEEJLKP; // 0x44
		::System::Boolean FPMNBLLLLFI; // 0x45
		::System::Boolean KAOPBAAJGOM; // 0x46
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAHLLPMOBO_DEFJBGLJIEF_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::System::UInt32 a1, ::RPG::GameCore::GameEntity* a2, ::APOGNPMEHDK* a3, ::OFAHLLPMOBO* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::RPG::GameCore::GameEntity*, ::APOGNPMEHDK*, ::OFAHLLPMOBO*))((::PBYTE)hIl2Cpp + OFAHLLPMOBO_DEFJBGLJIEF_KPJGDHLENIP_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAHLLPMOBO_DEFJBGLJIEF_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Void BNNKNIJBGPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAHLLPMOBO_DEFJBGLJIEF_BNNKNIJBGPA_OFFSET))(this);
		}

		::System::Void ENFFCLICPHI(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + OFAHLLPMOBO_DEFJBGLJIEF_ENFFCLICPHI_OFFSET))(this, a1);
		}

		::System::Void KMEMHLGFLMF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAHLLPMOBO_DEFJBGLJIEF_KMEMHLGFLMF_OFFSET))(this);
		}

		::System::Void JLNIGEMKDJH(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OFAHLLPMOBO_DEFJBGLJIEF_JLNIGEMKDJH_OFFSET))(this, a1, a2, a3);
		}

		::System::Void BOGEMFPOPPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAHLLPMOBO_DEFJBGLJIEF_BOGEMFPOPPL_OFFSET))(this);
		}

		::System::Void NCOHELNNGHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAHLLPMOBO_DEFJBGLJIEF_NCOHELNNGHF_OFFSET))(this);
		}

		::System::Void OJHFEAHDAGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFAHLLPMOBO_DEFJBGLJIEF_OJHFEAHDAGB_OFFSET))(this);
		}

	};
