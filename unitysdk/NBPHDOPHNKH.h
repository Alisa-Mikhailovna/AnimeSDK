#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/FiveDim/PhantomPlayerFinishMode.h"
#include "unitysdk/RPG/Client/LittleGame/FiveDim/PhantomPlayerState.h"
#include "unitysdk/System/Object.h"
class NKCPKOOIOPB;
namespace RPG::Client::LittleGame::FiveDim { class PhantomPlayerRecordFrames; }

#define NBPHDOPHNKH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9578F0)
#define NBPHDOPHNKH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9579B0)

inline static constexpr unsigned int NBPHDOPHNKH_TypeDefinitionIndex = 45057;

	class NBPHDOPHNKH : public ::System::Object
	{
	public:
		::NKCPKOOIOPB* AHEBJPINDIO; // 0x10
		::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames* BEANLLJHOPJ; // 0x18
		::System::Single FMDMNMPAAKI; // 0x20
		::System::Single BMPABCGHPFG; // 0x24
		::RPG::Client::LittleGame::FiveDim::PhantomPlayerFinishMode PFGOOOMLOMK; // 0x28
		::RPG::Client::LittleGame::FiveDim::PhantomPlayerState MEPFOEEGBEA; // 0x2C
		::System::Boolean AENMIAFEBKP; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPHDOPHNKH_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPHDOPHNKH_CLEAR_OFFSET))(this);
		}

	};
