#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/TRFAction.h"
#include "unitysdk/RPG/Client/LittleGame/TRFOperate.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define ELKFMEKPEMA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA95670)

inline static constexpr unsigned int ELKFMEKPEMA_TypeDefinitionIndex = 44058;

	class ELKFMEKPEMA : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 NDCILLPHPDN; // 0x10
		::System::Boolean CEBOAFDFAHM; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Single IEHPFADHJFD; // 0x20
		::RPG::Client::LittleGame::TRFOperate PODOMHHPEBG; // 0x24
		::System::UInt32 PDKOHKKMKLF; // 0x28
		::System::UInt32 JMPMDGJLIPF; // 0x2C
		::RPG::Client::LittleGame::TRFAction ENGGCENAFPM; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKFMEKPEMA_CTOR_OFFSET))(this);
		}

	};
