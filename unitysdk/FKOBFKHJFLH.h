#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/LittleGameSandboxScope.h"
#include "unitysdk/System/Object.h"
class COPBBBMLGEL;
class EAIGLLEMOII;
class EFKDICGPLEH;
class FKOBFKHJFLH;
class GGLFJLFFBPP;
class JPFJJLEPGBC;
class KOLNANMMACH;
class KPMAOLIGPAP;
class MCFDMCPGEBD;
class NFJIADFIJKO;
namespace System { class IDisposable; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FKOBFKHJFLH_AGDLFBIPEIP_1_OFFSET UNITYSDK_OFFSET(0x1726F440)
#define FKOBFKHJFLH_AGDLFBIPEIP_OFFSET UNITYSDK_OFFSET(0x1726F3C0)
#define FKOBFKHJFLH_CTOR_OFFSET UNITYSDK_OFFSET(0x1726EF30)
#define FKOBFKHJFLH_DIEAFFHFPJI_OFFSET UNITYSDK_OFFSET(0x172701F0)
#define FKOBFKHJFLH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17270490)
#define FKOBFKHJFLH_GNFFFFBHHFG_OFFSET UNITYSDK_OFFSET(0x1726EE60)
#define FKOBFKHJFLH_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0x17270B40)
#define FKOBFKHJFLH_KHIONKCHLAI_OFFSET UNITYSDK_OFFSET(0x1726FE10)
#define FKOBFKHJFLH_KPAEFGECEGF_OFFSET UNITYSDK_OFFSET(0x17270020)
#define FKOBFKHJFLH_MNPFDFDBMNG_OFFSET UNITYSDK_OFFSET(0x1726F540)
#define FKOBFKHJFLH_NNBIOLPHFFF_OFFSET UNITYSDK_OFFSET(0x1726F620)
#define FKOBFKHJFLH_OEADNCPFOJJ_OFFSET UNITYSDK_OFFSET(0x1726FC00)
#define FKOBFKHJFLH_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x17270240)
#define FKOBFKHJFLH_PMFCLAPEHCB_OFFSET UNITYSDK_OFFSET(0x1726F130)

inline static constexpr unsigned int FKOBFKHJFLH_TypeDefinitionIndex = 63074;

	class FKOBFKHJFLH : public ::System::Object
	{
	public:
		::KOLNANMMACH* AGJGBFDIIAP; // 0x10
		::EFKDICGPLEH* KAMLEMCONJK; // 0x18
		::System::Collections::Generic::HashSet_1<::KPMAOLIGPAP*>* LIEOKFNODOI; // 0x20
		::System::Collections::Generic::HashSet_1<::KPMAOLIGPAP*>* FHGIGDLLOJN; // 0x28
		::COPBBBMLGEL* KGLKOEEKDJI; // 0x30
		::System::Boolean GFAMGLFOMGI; // 0x38
		static ::FKOBFKHJFLH** StaticGet_BOLKIDLCDGK()
		{
			return (::FKOBFKHJFLH**)UnitySDK::FromName("", "FKOBFKHJFLH")->GetStaticField(0x3C420);
		}

		::System::Void _ctor(::EFKDICGPLEH* a1, ::COPBBBMLGEL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::EFKDICGPLEH*, ::COPBBBMLGEL*))((::PBYTE)hIl2Cpp + FKOBFKHJFLH_CTOR_OFFSET))(this, a1, a2);
		}

		static ::FKOBFKHJFLH* GNFFFFBHHFG()
		{
			return ((::FKOBFKHJFLH*(*)())((::PBYTE)hIl2Cpp + FKOBFKHJFLH_GNFFFFBHHFG_OFFSET))();
		}

		::System::IDisposable* PMFCLAPEHCB(::NFJIADFIJKO* a1, ::System::Boolean a2)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::NFJIADFIJKO*, ::System::Boolean))((::PBYTE)hIl2Cpp + FKOBFKHJFLH_PMFCLAPEHCB_OFFSET))(this, a1, a2);
		}

		::System::Boolean AGDLFBIPEIP(::JPFJJLEPGBC* a1, ::RPG::GameCore::LittleGameSandboxScope a2, ::EAIGLLEMOII* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::JPFJJLEPGBC*, ::RPG::GameCore::LittleGameSandboxScope, ::EAIGLLEMOII*))((::PBYTE)hIl2Cpp + FKOBFKHJFLH_AGDLFBIPEIP_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean AGDLFBIPEIP_1(::JPFJJLEPGBC* a1, ::RPG::GameCore::LittleGameSandboxScope a2, ::EAIGLLEMOII* a3, ::System::String* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::JPFJJLEPGBC*, ::RPG::GameCore::LittleGameSandboxScope, ::EAIGLLEMOII*, ::System::String*))((::PBYTE)hIl2Cpp + FKOBFKHJFLH_AGDLFBIPEIP_1_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean OEADNCPFOJJ(::GGLFJLFFBPP* a1, ::EAIGLLEMOII* a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGLFJLFFBPP*, ::EAIGLLEMOII*, ::System::String*))((::PBYTE)hIl2Cpp + FKOBFKHJFLH_OEADNCPFOJJ_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean NNBIOLPHFFF(::JPFJJLEPGBC* a1, ::RPG::GameCore::LittleGameSandboxScope a2, ::MCFDMCPGEBD* a3, ::EAIGLLEMOII* a4, ::System::String* a5)
		{
			return ((::System::Boolean(*)(::PVOID, ::JPFJJLEPGBC*, ::RPG::GameCore::LittleGameSandboxScope, ::MCFDMCPGEBD*, ::EAIGLLEMOII*, ::System::String*))((::PBYTE)hIl2Cpp + FKOBFKHJFLH_NNBIOLPHFFF_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void KHIONKCHLAI(::KPMAOLIGPAP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KPMAOLIGPAP*))((::PBYTE)hIl2Cpp + FKOBFKHJFLH_KHIONKCHLAI_OFFSET))(this, a1);
		}

		::System::Boolean KPAEFGECEGF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOBFKHJFLH_KPAEFGECEGF_OFFSET))(this);
		}

		::System::IDisposable* DIEAFFHFPJI()
		{
			return ((::System::IDisposable*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOBFKHJFLH_DIEAFFHFPJI_OFFSET))(this);
		}

		::System::Boolean MNPFDFDBMNG(::JPFJJLEPGBC* a1, ::MCFDMCPGEBD* a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::JPFJJLEPGBC*, ::MCFDMCPGEBD*, ::System::String*))((::PBYTE)hIl2Cpp + FKOBFKHJFLH_MNPFDFDBMNG_OFFSET))(this, a1, a2, a3);
		}

		::System::Void PAGKOAEOLKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOBFKHJFLH_PAGKOAEOLKA_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOBFKHJFLH_DISPOSE_OFFSET))(this);
		}

		::System::Void GPLLONMEDAC(::KPMAOLIGPAP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KPMAOLIGPAP*))((::PBYTE)hIl2Cpp + FKOBFKHJFLH_GPLLONMEDAC_OFFSET))(this, a1);
		}

	};
