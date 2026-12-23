#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class MMCJMOHNKCB;
namespace System { class String; }

#define MMCJMOHNKCB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2771D0)
#define MMCJMOHNKCB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F276B80)

inline static constexpr unsigned int MMCJMOHNKCB_TypeDefinitionIndex = 15585;

	class MMCJMOHNKCB : public ::System::Object
	{
	public:
		::System::String* BCGJNNDCIFH; // 0x10
		::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x18
		::System::String* DOKOMKFGOOC; // 0x20
		::System::String* LCNLDGGAOBH; // 0x28
		::Il2CppArray<::System::UInt32>* JEHDKAKMCGC; // 0x30
		::System::String* OHBMLDNKGMD; // 0x38
		::RPG::Client::TextID MJOOFPBABEA; // 0x40
		::RPG::Client::TextID FBOICELIKNJ; // 0x50
		::RPG::Client::TextID NMAHGFAPENI; // 0x60
		::System::UInt32 PILOLAAEAHB; // 0x70
		::System::UInt32 KLOEJIMMPJM; // 0x74
		::RPG::Client::TextID DDGDJCKKHPH; // 0x78
		::System::Boolean GIFCDPFAKKP; // 0x88
		::System::Byte _padding0[0x3];
		::System::UInt32 JJKLIJNFIBB; // 0x8C
		::RPG::Client::TextID PJNNPOKJEFD; // 0x90
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMCJMOHNKCB_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MMCJMOHNKCB* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MMCJMOHNKCB*))((::PBYTE)hIl2Cpp + MMCJMOHNKCB_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
