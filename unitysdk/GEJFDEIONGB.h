#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class BlockNodeConfig; }
namespace RPG::GameCore { class HoyoTagContainer; }

#define GEJFDEIONGB_BLMBLJHOBAD_1_OFFSET UNITYSDK_OFFSET(0x174634C0)
#define GEJFDEIONGB_BLMBLJHOBAD_OFFSET UNITYSDK_OFFSET(0x174633A0)

inline static constexpr unsigned int GEJFDEIONGB_TypeDefinitionIndex = 77102;

	class GEJFDEIONGB : public ::System::Object
	{
	public:
		// static const ::System::String* OCGPNKDLFKO; // 0x0
		static ::System::Boolean BLMBLJHOBAD(::RPG::GameCore::BlockNodeConfig* a1)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::BlockNodeConfig*))((::PBYTE)hIl2Cpp + GEJFDEIONGB_BLMBLJHOBAD_OFFSET))(a1);
		}

		static ::System::Boolean BLMBLJHOBAD_1(::RPG::GameCore::HoyoTagContainer* a1)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::HoyoTagContainer*))((::PBYTE)hIl2Cpp + GEJFDEIONGB_BLMBLJHOBAD_1_OFFSET))(a1);
		}

	};
