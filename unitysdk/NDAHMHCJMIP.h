#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class LittleGameSmartObjectConfig; }
namespace System { class String; }

#define NDAHMHCJMIP_CTOR_OFFSET UNITYSDK_OFFSET(0xCB95920)

inline static constexpr unsigned int NDAHMHCJMIP_TypeDefinitionIndex = 80831;

	class NDAHMHCJMIP : public ::System::Object
	{
	public:
		::RPG::GameCore::LittleGameSmartObjectConfig* NOKKJMDJBEF; // 0x10
		::System::String* BDACPPLKLGL; // 0x18
		::System::Int32 AAGKEBFHLMC; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDAHMHCJMIP_CTOR_OFFSET))(this);
		}

	};
