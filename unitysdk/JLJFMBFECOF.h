#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingGameState.h"
#include "unitysdk/System/Object.h"
class BCEJIEJPDFN;

#define JLJFMBFECOF_BNOPOKOGMMJ_OFFSET UNITYSDK_OFFSET(0xC165E20)
#define JLJFMBFECOF_JFNPBEOCKOD_OFFSET UNITYSDK_OFFSET(0xC165CE0)
#define JLJFMBFECOF_KBEJHKAFIIF_OFFSET UNITYSDK_OFFSET(0xC165D80)
#define JLJFMBFECOF_LEMOIPLLFMJ_OFFSET UNITYSDK_OFFSET(0xC165EE0)

inline static constexpr unsigned int JLJFMBFECOF_TypeDefinitionIndex = 82645;

	class JLJFMBFECOF : public ::System::Object
	{
	public:
		static ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState JFNPBEOCKOD(::BCEJIEJPDFN* a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState(*)(::BCEJIEJPDFN*))((::PBYTE)hIl2Cpp + JLJFMBFECOF_JFNPBEOCKOD_OFFSET))(a1);
		}

		static ::System::Boolean KBEJHKAFIIF(::BCEJIEJPDFN* a1)
		{
			return ((::System::Boolean(*)(::BCEJIEJPDFN*))((::PBYTE)hIl2Cpp + JLJFMBFECOF_KBEJHKAFIIF_OFFSET))(a1);
		}

		static ::System::Boolean BNOPOKOGMMJ(::BCEJIEJPDFN* a1)
		{
			return ((::System::Boolean(*)(::BCEJIEJPDFN*))((::PBYTE)hIl2Cpp + JLJFMBFECOF_BNOPOKOGMMJ_OFFSET))(a1);
		}

		static ::System::Boolean LEMOIPLLFMJ(::BCEJIEJPDFN* a1)
		{
			return ((::System::Boolean(*)(::BCEJIEJPDFN*))((::PBYTE)hIl2Cpp + JLJFMBFECOF_LEMOIPLLFMJ_OFFSET))(a1);
		}

	};
