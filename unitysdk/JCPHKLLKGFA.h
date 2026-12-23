#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingCellEnvironmentType.h"
#include "unitysdk/System/Object.h"

#define JCPHKLLKGFA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCE760)

inline static constexpr unsigned int JCPHKLLKGFA_TypeDefinitionIndex = 45589;

	class JCPHKLLKGFA : public ::System::Object
	{
	public:
		::System::Int32 KLGADLINLED; // 0x10
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellEnvironmentType ODAMLNOEFLN; // 0x14
		::System::Boolean HPLFECHBHFF; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 ECKBHGNHOPA; // 0x1C
		::System::Int32 IJHFJADGPIE; // 0x20
		::System::Int32 LOJCINOAHIP; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCPHKLLKGFA_CTOR_OFFSET))(this);
		}

	};
