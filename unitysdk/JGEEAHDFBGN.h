#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class JGEEAHDFBGN;

#define JGEEAHDFBGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0A2A50)
#define JGEEAHDFBGN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0A2A60)
#define JGEEAHDFBGN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0A2A20)

inline static constexpr unsigned int JGEEAHDFBGN_TypeDefinitionIndex = 20920;

	class JGEEAHDFBGN : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::Client::TextID KBEPAIAFLHL; // 0x18
		::System::Boolean JFNHKEKIDKJ; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGEEAHDFBGN_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JGEEAHDFBGN* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JGEEAHDFBGN*))((::PBYTE)hIl2Cpp + JGEEAHDFBGN_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JGEEAHDFBGN* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::JGEEAHDFBGN*))((::PBYTE)hIl2Cpp + JGEEAHDFBGN_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
