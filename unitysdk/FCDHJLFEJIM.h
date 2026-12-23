#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JLDBEPNADNN.h"
#include "unitysdk/RPG/Client/LittleGame/Move/MoveState.h"

#define FCDHJLFEJIM_CTOR_OFFSET UNITYSDK_OFFSET(0x170E9F70)
#define FCDHJLFEJIM_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0x170E9F60)

inline static constexpr unsigned int FCDHJLFEJIM_TypeDefinitionIndex = 80586;

	class FCDHJLFEJIM : public ::JLDBEPNADNN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDHJLFEJIM_CTOR_OFFSET))(this);
		}

		::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH()
		{
			return ((::RPG::Client::LittleGame::Move::MoveState(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDHJLFEJIM_EPPAFNJFCMH_OFFSET))(this);
		}

	};
