#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/Match3/BombType.h"
#include "unitysdk/RPG/GameCore/Match3/PieceTag.h"
#include "unitysdk/System/Object.h"

#define JEANAIHDCAA_CTOR_OFFSET UNITYSDK_OFFSET(0xC040DF0)
#define JEANAIHDCAA_PFBGIJIBAEE_OFFSET UNITYSDK_OFFSET(0xC040DA0)

inline static constexpr unsigned int JEANAIHDCAA_TypeDefinitionIndex = 69084;

	class JEANAIHDCAA : public ::System::Object
	{
	public:
		::System::Boolean HEPNDFHHHEG; // 0x10
		::System::Byte _padding0[0x3];
		::RPG::GameCore::Match3::PieceTag BNEPAJPMFEI; // 0x14
		::RPG::GameCore::Match3::BombType FEKGEPDLOCE; // 0x18
		::System::UInt32 KLOEJIMMPJM; // 0x1C
		// static const ::System::Object OILFOBJDFHB; // 0x0
		// static const ::System::Object FCNHJLJMIMI; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEANAIHDCAA_CTOR_OFFSET))(this);
		}

		::System::Boolean PFBGIJIBAEE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEANAIHDCAA_PFBGIJIBAEE_OFFSET))(this);
		}

	};
