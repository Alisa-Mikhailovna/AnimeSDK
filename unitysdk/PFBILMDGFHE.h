#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class MeshBound; }
namespace System { class String; }

#define PFBILMDGFHE_CTOR_OFFSET UNITYSDK_OFFSET(0xD3397E0)

inline static constexpr unsigned int PFBILMDGFHE_TypeDefinitionIndex = 77263;

	class PFBILMDGFHE : public ::System::Object
	{
	public:
		::System::String* MACHCHJDBBH; // 0x10
		::RPG::GameCore::MeshBound* PPKHNNBEOEL; // 0x18
		::System::String* OENAMINOLLF; // 0x20
		::System::String* CDMFNHJGGKF; // 0x28
		::System::String* ANMKMDHFDAG; // 0x30
		::System::Int32 INKGKILNLFB; // 0x38
		::System::Single FOANGAFDLDJ; // 0x3C
		::System::Single PDJLNAILECG; // 0x40
		::System::Single CNDABONKHMH; // 0x44
		::System::Single HDOJAFAAIKM; // 0x48
		::System::Single PHHJGMPBAKK; // 0x4C
		::System::Single OCKOLFPPGDF; // 0x50
		::System::Single JMPMDGJLIPF; // 0x54
		::System::Int32 GMDBHJKEAEI; // 0x58
		::System::Single PEGKLICCBKF; // 0x5C
		::System::Single PDKOHKKMKLF; // 0x60
		::System::Int32 IOBJFEJFLJP; // 0x64
		::System::Single JCHKEBPNHDG; // 0x68
		::System::Boolean NAADMOMMNAL; // 0x6C
		::System::Boolean MLMKJGOIONL; // 0x6D
		::System::Boolean EKHICICMCBI; // 0x6E
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFBILMDGFHE_CTOR_OFFSET))(this);
		}

	};
