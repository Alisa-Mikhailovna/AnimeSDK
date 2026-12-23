#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/ComicDessert/ComicDessertDropZoneKind.h"
#include "unitysdk/System/Object.h"

#define FNABCPPIKPA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA5090)

inline static constexpr unsigned int FNABCPPIKPA_TypeDefinitionIndex = 45424;

	class FNABCPPIKPA : public ::System::Object
	{
	public:
		::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind PAHMKAEHDBN; // 0x10
		::System::Boolean FKMIHGNFIPH; // 0x14
		::System::Byte _padding0[0x3];
		::System::Int32 KJNNGFJJOEN; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNABCPPIKPA_CTOR_OFFSET))(this);
		}

	};
