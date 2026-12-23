#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLLMBMMMJG.h"
#include "unitysdk/Sofa/Runtime/Stagecraft/ManaVideoSourceType.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
namespace RPG::Client { class ManaVideoPlayer; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define NBOBBBEGHAB_CTOR_OFFSET UNITYSDK_OFFSET(0xCB5A2E0)
#define NBOBBBEGHAB_GET_DISABLECAMERAIFVIDEOPLAYING_OFFSET UNITYSDK_OFFSET(0xCB5A410)
#define NBOBBBEGHAB_GET_ENDPAUSE_OFFSET UNITYSDK_OFFSET(0xCB5A400)
#define NBOBBBEGHAB_GET_ISLOOP_OFFSET UNITYSDK_OFFSET(0xCB5A3F0)
#define NBOBBBEGHAB_GET_PLAYER_OFFSET UNITYSDK_OFFSET(0xCB5A3C0)
#define NBOBBBEGHAB_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xCB5A3E0)
#define NBOBBBEGHAB_GET_STARTFRAME_OFFSET UNITYSDK_OFFSET(0xCB5A420)
#define NBOBBBEGHAB_GET_VIDEOIDSELECTOR_OFFSET UNITYSDK_OFFSET(0xCB5A3D0)
#define NBOBBBEGHAB_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xCB5A430)

inline static constexpr unsigned int NBOBBBEGHAB_TypeDefinitionIndex = 51663;

	class NBOBBBEGHAB : public ::System::Object
	{
	public:
		::RPG::Client::ManaVideoPlayer* _Player_k__BackingField; // 0x10
		::System::Func_2<::BDLLMBMMMJG, ::System::UInt32>* _VideoIdSelector_k__BackingField; // 0x18
		::System::Int32 _StartFrame_k__BackingField; // 0x20
		::System::Boolean _IsLoop_k__BackingField; // 0x24
		::System::Boolean _EndPause_k__BackingField; // 0x25
		::System::Boolean _DisableCameraIfVideoPlaying_k__BackingField; // 0x26
		::System::Byte _padding0[0x1];
		::Sofa::Runtime::Stagecraft::ManaVideoSourceType _SourceType_k__BackingField; // 0x28
		::System::Void _ctor(::RPG::Client::ManaVideoPlayer* a1, ::System::Func_2<::BDLLMBMMMJG, ::System::UInt32>* a2, ::Sofa::Runtime::Stagecraft::ManaVideoSourceType a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Int32 a7)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ManaVideoPlayer*, ::System::Func_2<::BDLLMBMMMJG, ::System::UInt32>*, ::Sofa::Runtime::Stagecraft::ManaVideoSourceType, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + NBOBBBEGHAB_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::RPG::Client::ManaVideoPlayer* get_Player()
		{
			return ((::RPG::Client::ManaVideoPlayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOBBBEGHAB_GET_PLAYER_OFFSET))(this);
		}

		::System::Func_2<::BDLLMBMMMJG, ::System::UInt32>* get_VideoIdSelector()
		{
			return ((::System::Func_2<::BDLLMBMMMJG, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOBBBEGHAB_GET_VIDEOIDSELECTOR_OFFSET))(this);
		}

		::Sofa::Runtime::Stagecraft::ManaVideoSourceType get_SourceType()
		{
			return ((::Sofa::Runtime::Stagecraft::ManaVideoSourceType(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOBBBEGHAB_GET_SOURCETYPE_OFFSET))(this);
		}

		::System::Boolean get_IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOBBBEGHAB_GET_ISLOOP_OFFSET))(this);
		}

		::System::Boolean get_EndPause()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOBBBEGHAB_GET_ENDPAUSE_OFFSET))(this);
		}

		::System::Boolean get_DisableCameraIfVideoPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOBBBEGHAB_GET_DISABLECAMERAIFVIDEOPLAYING_OFFSET))(this);
		}

		::System::Int32 get_StartFrame()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOBBBEGHAB_GET_STARTFRAME_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + NBOBBBEGHAB_MAMEOAJHLIH_OFFSET))(this, a1);
		}

	};
