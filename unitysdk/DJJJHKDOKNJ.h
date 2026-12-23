#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingCellPreviewKind.h"
#include "unitysdk/System/Object.h"
class EONJAJLLPEI;
class KEAFPDJLPEK;
class NKGBCJLMIMA;
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingBoard; }
namespace System { class String; }

#define DJJJHKDOKNJ_AAFCBDKOBKJ_OFFSET UNITYSDK_OFFSET(0x11027130)
#define DJJJHKDOKNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x11026EA0)
#define DJJJHKDOKNJ_EBJNOGJCFFG_OFFSET UNITYSDK_OFFSET(0x11026FA0)
#define DJJJHKDOKNJ_EOMFNLIAMIP_OFFSET UNITYSDK_OFFSET(0x11027860)
#define DJJJHKDOKNJ_IELCJLBOJIC_OFFSET UNITYSDK_OFFSET(0x110271B0)
#define DJJJHKDOKNJ_IENDCBPPOLJ_OFFSET UNITYSDK_OFFSET(0x11026EC0)
#define DJJJHKDOKNJ_JGFJNDGHMOK_OFFSET UNITYSDK_OFFSET(0x11027000)
#define DJJJHKDOKNJ_JHDDFEAKHBK_OFFSET UNITYSDK_OFFSET(0x11027A10)
#define DJJJHKDOKNJ_NMBHAOLGCDA_OFFSET UNITYSDK_OFFSET(0x11027600)
#define DJJJHKDOKNJ_PEBGLOOEIIE_OFFSET UNITYSDK_OFFSET(0x11027AD0)

inline static constexpr unsigned int DJJJHKDOKNJ_TypeDefinitionIndex = 82717;

	class DJJJHKDOKNJ : public ::System::Object
	{
	public:
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* MIPPNCGOJNM; // 0x10
		::EONJAJLLPEI* MFHNOKFDJBE; // 0x18
		::KEAFPDJLPEK* PDENFEFCAGN; // 0x20
		::System::UInt32 KDFECGFHCAO; // 0x28
		::System::UInt32 PMDIEFDLKLL; // 0x2C
		::System::Int32 KCIHNJFNCBD; // 0x30
		::System::Boolean DDIEACPHCKL; // 0x34
		::System::Byte _padding0[0x3];
		::System::Int32 CGNCBIKGJCN; // 0x38
		::System::Void _ctor(::KEAFPDJLPEK* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* a2)
		{
			return ((::System::Void(*)(::PVOID, ::KEAFPDJLPEK*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard*))((::PBYTE)hIl2Cpp + DJJJHKDOKNJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void IENDCBPPOLJ(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DJJJHKDOKNJ_IENDCBPPOLJ_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void EBJNOGJCFFG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJJJHKDOKNJ_EBJNOGJCFFG_OFFSET))(this);
		}

		::System::Void AAFCBDKOBKJ(::NKGBCJLMIMA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKGBCJLMIMA*))((::PBYTE)hIl2Cpp + DJJJHKDOKNJ_AAFCBDKOBKJ_OFFSET))(this, a1);
		}

		::System::Void JGFJNDGHMOK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJJJHKDOKNJ_JGFJNDGHMOK_OFFSET))(this);
		}

		::System::Void NMBHAOLGCDA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJJJHKDOKNJ_NMBHAOLGCDA_OFFSET))(this);
		}

		::System::Void IELCJLBOJIC(::NKGBCJLMIMA* a1, ::EONJAJLLPEI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::NKGBCJLMIMA*, ::EONJAJLLPEI*))((::PBYTE)hIl2Cpp + DJJJHKDOKNJ_IELCJLBOJIC_OFFSET))(this, a1, a2);
		}

		::System::Void EOMFNLIAMIP(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DJJJHKDOKNJ_EOMFNLIAMIP_OFFSET))(this, a1);
		}

		static ::System::String* JHDDFEAKHBK(::NKGBCJLMIMA* a1)
		{
			return ((::System::String*(*)(::NKGBCJLMIMA*))((::PBYTE)hIl2Cpp + DJJJHKDOKNJ_JHDDFEAKHBK_OFFSET))(a1);
		}

		static ::System::String* PEBGLOOEIIE(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellPreviewKind a1)
		{
			return ((::System::String*(*)(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellPreviewKind))((::PBYTE)hIl2Cpp + DJJJHKDOKNJ_PEBGLOOEIIE_OFFSET))(a1);
		}

	};
