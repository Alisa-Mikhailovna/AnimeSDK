#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"
#include "unitysdk/Cinemachine/CinemachineVirtualCameraBase_BlendHint.h"
#include "unitysdk/RPG/Client/CameraResultData.h"
#include "unitysdk/System/Object.h"
class PNDIOOHCBLB;
namespace RPG::GameCore { class VCameraNoiseChange; }

#define CJOJDEPDCBK_CLEAR_OFFSET UNITYSDK_OFFSET(0xEA974B0)
#define CJOJDEPDCBK_CTOR_OFFSET UNITYSDK_OFFSET(0xEA97540)

inline static constexpr unsigned int CJOJDEPDCBK_TypeDefinitionIndex = 72696;

	class CJOJDEPDCBK : public ::System::Object
	{
	public:
		::RPG::GameCore::VCameraNoiseChange* FNPOMHPFKAO; // 0x10
		::PNDIOOHCBLB* GKFANPLKAJP; // 0x18
		::Cinemachine::CinemachineBlendDefinition MCOFPKAILOE; // 0x20
		::RPG::Client::CameraResultData LNGJLADJKKD; // 0x30
		::Cinemachine::CinemachineVirtualCameraBase_BlendHint DBEIPBLOIPC; // 0xC8
		::System::Single MHGCHGAMNJK; // 0xCC
		::System::Boolean FKIFAEOAGLL; // 0xD0
		::System::Byte _padding0[0x3];
		::System::Single IEHPFADHJFD; // 0xD4
		::System::Single IFEPJHGNCOI; // 0xD8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJOJDEPDCBK_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJOJDEPDCBK_CLEAR_OFFSET))(this);
		}

	};
