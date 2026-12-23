#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HIOEAKHGILF;
class NDDFLGNNMDK;
class PEEDLCHFAFL;
namespace Entitas { template <typename T> class IGroup_1; }
namespace RPG::GameCore { class FiveDimRTPCConfig; }
namespace System { class Action; }

#define CCKLCDCCIGM_ABAKIJHCHDN_OFFSET UNITYSDK_OFFSET(0xDAD1100)
#define CCKLCDCCIGM_ADD_ONPLAYERENTERSTAGE_OFFSET UNITYSDK_OFFSET(0xDACF750)
#define CCKLCDCCIGM_ADD_ONPLAYEREXITSTAGE_OFFSET UNITYSDK_OFFSET(0xDACF810)
#define CCKLCDCCIGM_BPJAMAEDDPG_OFFSET UNITYSDK_OFFSET(0xDACFDE0)
#define CCKLCDCCIGM_CJNNJMOBDNN_OFFSET UNITYSDK_OFFSET(0xDAD0560)
#define CCKLCDCCIGM_CNMOKKPLEKA_OFFSET UNITYSDK_OFFSET(0xDAD15C0)
#define CCKLCDCCIGM_CTOR_OFFSET UNITYSDK_OFFSET(0xDACF8D0)
#define CCKLCDCCIGM_ENFEGJNKDFA_OFFSET UNITYSDK_OFFSET(0xDAD0320)
#define CCKLCDCCIGM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xDAD0250)
#define CCKLCDCCIGM_HJJHINMLJCB_OFFSET UNITYSDK_OFFSET(0xDAD0F80)
#define CCKLCDCCIGM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xDACF950)
#define CCKLCDCCIGM_LMFBAHFKGHD_OFFSET UNITYSDK_OFFSET(0xDAD03A0)
#define CCKLCDCCIGM_OCKMMNCNINI_OFFSET UNITYSDK_OFFSET(0xDAD11C0)
#define CCKLCDCCIGM_OFMDCLFLLOO_OFFSET UNITYSDK_OFFSET(0xDAD0010)
#define CCKLCDCCIGM_OLALJJLBGMK_OFFSET UNITYSDK_OFFSET(0xDAD1390)
#define CCKLCDCCIGM_REMOVE_ONPLAYERENTERSTAGE_OFFSET UNITYSDK_OFFSET(0xDACF7B0)
#define CCKLCDCCIGM_REMOVE_ONPLAYEREXITSTAGE_OFFSET UNITYSDK_OFFSET(0xDACF870)
#define CCKLCDCCIGM_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xDACFC70)

inline static constexpr unsigned int CCKLCDCCIGM_TypeDefinitionIndex = 80532;

	class CCKLCDCCIGM : public ::System::Object
	{
	public:
		::RPG::GameCore::FiveDimRTPCConfig* DAPCIJHBCBL; // 0x10
		::System::Action* OnPlayerExitStage; // 0x18
		::NDDFLGNNMDK* FKINCGODJEP; // 0x20
		::PEEDLCHFAFL* PDENFEFCAGN; // 0x28
		::System::Action* OnPlayerEnterStage; // 0x30
		::System::Int32 FLFJIDBPHBN; // 0x38
		::System::Boolean FLIEEKHGGJM; // 0x3C
		::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void add_OnPlayerEnterStage(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_ADD_ONPLAYERENTERSTAGE_OFFSET))(this, a1);
		}

		::System::Void remove_OnPlayerEnterStage(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_REMOVE_ONPLAYERENTERSTAGE_OFFSET))(this, a1);
		}

		::System::Void add_OnPlayerExitStage(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_ADD_ONPLAYEREXITSTAGE_OFFSET))(this, a1);
		}

		::System::Void remove_OnPlayerExitStage(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_REMOVE_ONPLAYEREXITSTAGE_OFFSET))(this, a1);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_INITIALIZE_OFFSET))(this);
		}

		::System::Void TearDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_TEARDOWN_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_EXECUTE_OFFSET))(this);
		}

		::System::Void HJJHINMLJCB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_HJJHINMLJCB_OFFSET))(this);
		}

		::System::Void OFMDCLFLLOO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_OFMDCLFLLOO_OFFSET))(this);
		}

		::System::Boolean LMFBAHFKGHD(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_LMFBAHFKGHD_OFFSET))(this, a1);
		}

		::System::Boolean OCKMMNCNINI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_OCKMMNCNINI_OFFSET))(this);
		}

		::System::Void ENFEGJNKDFA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_ENFEGJNKDFA_OFFSET))(this);
		}

		::System::Void CJNNJMOBDNN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_CJNNJMOBDNN_OFFSET))(this);
		}

		::System::Void OLALJJLBGMK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_OLALJJLBGMK_OFFSET))(this);
		}

		::System::Void BPJAMAEDDPG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_BPJAMAEDDPG_OFFSET))(this);
		}

		::System::Void CNMOKKPLEKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_CNMOKKPLEKA_OFFSET))(this);
		}

		::Entitas::IGroup_1<::HIOEAKHGILF*>* ABAKIJHCHDN()
		{
			return ((::Entitas::IGroup_1<::HIOEAKHGILF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCKLCDCCIGM_ABAKIJHCHDN_OFFSET))(this);
		}

	};
