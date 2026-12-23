#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonRuntimeMode.h"
#include "unitysdk/System/Object.h"
class AJCINPHMKLC;
class BGIOALBOEEE;
class IMPIEEHBDPL;
class LAHDLDOFCJI;
class LBJLBMOOJGM;

#define LMOPDDCPKGK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC79C8E0)
#define LMOPDDCPKGK_DBOKJHDHOHD_OFFSET UNITYSDK_OFFSET(0xC79C9F0)

inline static constexpr unsigned int LMOPDDCPKGK_TypeDefinitionIndex = 81055;

	class LMOPDDCPKGK : public ::System::Object
	{
	public:
		static ::LBJLBMOOJGM** StaticGet_AGGMNBAJMNN()
		{
			return (::LBJLBMOOJGM**)UnitySDK::FromName("", "LMOPDDCPKGK")->GetStaticField(0x764E0);
		}

		static ::BGIOALBOEEE** StaticGet_DMPLIKJJHLB()
		{
			return (::BGIOALBOEEE**)UnitySDK::FromName("", "LMOPDDCPKGK")->GetStaticField(0x764E8);
		}

		static ::LAHDLDOFCJI** StaticGet_NGGACKDODFC()
		{
			return (::LAHDLDOFCJI**)UnitySDK::FromName("", "LMOPDDCPKGK")->GetStaticField(0x764F0);
		}

		// static const ::System::Object KPDOPOHIJJC; // 0x0
		// static const ::System::Object MEOHAGJMFDL; // 0x0
		static ::IMPIEEHBDPL* BPLPBPMEODA(::AJCINPHMKLC* a1, ::System::Int32 a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonRuntimeMode a3)
		{
			return ((::IMPIEEHBDPL*(*)(::AJCINPHMKLC*, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonRuntimeMode))((::PBYTE)hIl2Cpp + LMOPDDCPKGK_BPLPBPMEODA_OFFSET))(a1, a2, a3);
		}

		static ::BGIOALBOEEE* DBOKJHDHOHD()
		{
			return ((::BGIOALBOEEE*(*)())((::PBYTE)hIl2Cpp + LMOPDDCPKGK_DBOKJHDHOHD_OFFSET))();
		}

	};
