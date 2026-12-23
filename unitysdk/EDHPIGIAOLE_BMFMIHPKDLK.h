#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::GameCore { class GameEntity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EDHPIGIAOLE_BMFMIHPKDLK_CTOR_OFFSET UNITYSDK_OFFSET(0x15D06720)

inline static constexpr unsigned int EDHPIGIAOLE_BMFMIHPKDLK_TypeDefinitionIndex = 59766;

	class EDHPIGIAOLE_BMFMIHPKDLK : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* MLNPMBIDPIF; // 0x10
		::System::String* BAHLDFMIJFG; // 0x18
		::System::String* IFCEOHEAIGI; // 0x20
		::UnityEngine::Quaternion POHDKIIOAJB; // 0x28
		::System::Boolean GMFPEGFIKAE; // 0x38
		::System::Boolean OHLOEABKKME; // 0x39
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector3 LBJPPLGGBNN; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHPIGIAOLE_BMFMIHPKDLK_CTOR_OFFSET))(this);
		}

	};
