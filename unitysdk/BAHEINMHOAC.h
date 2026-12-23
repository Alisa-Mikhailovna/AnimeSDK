#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/RoadRash/EEngineState.h"
#include "unitysdk/System/Object.h"

#define BAHEINMHOAC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E87CA90)

inline static constexpr unsigned int BAHEINMHOAC_TypeDefinitionIndex = 44578;

	class BAHEINMHOAC : public ::System::Object
	{
	public:
		::System::UInt32 JLDPHHBOBJL; // 0x10
		::System::Int32 GPCCPOPFCNP; // 0x14
		::System::Single HGPFIOAAKFD; // 0x18
		::System::Boolean EBONNIAENPA; // 0x1C
		::System::Boolean JDEFJGPKMBO; // 0x1D
		::System::Boolean IGMFNFFLLNN; // 0x1E
		::System::Boolean OMMJMPEAHKC; // 0x1F
		::System::Int32 EKFHMKPFDEK; // 0x20
		::System::Int32 KADGONJCMBF; // 0x24
		::System::Boolean ODMJCCEFDFH; // 0x28
		::System::Boolean EGNBKFMJOEH; // 0x29
		::System::Byte _padding0[0x2];
		::System::Int32 CFLIKPOOPIH; // 0x2C
		::System::Boolean FJIICAOODMB; // 0x30
		::System::Boolean HLJBGAECJMH; // 0x31
		::System::Boolean NNDJHLDHHEL; // 0x32
		::System::Byte _padding1[0x1];
		::System::UInt32 OABMCDAPEKH; // 0x34
		::System::Single EAMODMLMCAO; // 0x38
		::RPG::Client::LittleGame::RoadRash::EEngineState LDNGPJDDKJL; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAHEINMHOAC_CTOR_OFFSET))(this);
		}

	};
