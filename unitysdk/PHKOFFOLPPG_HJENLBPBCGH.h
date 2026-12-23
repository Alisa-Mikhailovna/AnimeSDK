#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DEIPGFGBEMG;
class PHKOFFOLPPG;
namespace System { class IDisposable; }
namespace System { class Object; }

#define PHKOFFOLPPG_HJENLBPBCGH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E374A0)
#define PHKOFFOLPPG_HJENLBPBCGH_CNHNAJOKJFG_OFFSET UNITYSDK_OFFSET(0x20E36120)
#define PHKOFFOLPPG_HJENLBPBCGH_CTOR_OFFSET UNITYSDK_OFFSET(0x20E35F10)
#define PHKOFFOLPPG_HJENLBPBCGH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E36170)
#define PHKOFFOLPPG_HJENLBPBCGH_FGHHLCBBDDM_OFFSET UNITYSDK_OFFSET(0x20E36EB0)
#define PHKOFFOLPPG_HJENLBPBCGH_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x20E37480)
#define PHKOFFOLPPG_HJENLBPBCGH_GET_STAGESTEP_OFFSET UNITYSDK_OFFSET(0x20E37490)

inline static constexpr unsigned int PHKOFFOLPPG_HJENLBPBCGH_TypeDefinitionIndex = 46024;

	class PHKOFFOLPPG_HJENLBPBCGH : public ::System::Object
	{
	public:
		::PHKOFFOLPPG* BIMEBOEJNIG; // 0x10
		::DEIPGFGBEMG* _StageStep_k__BackingField; // 0x18
		::System::Object* _Owner_k__BackingField; // 0x20
		static ::System::IDisposable** StaticGet_COAHELMPGLI()
		{
			return (::System::IDisposable**)UnitySDK::FromName("", "HJENLBPBCGH")->GetStaticField(0x3DF80);
		}

		::System::Void _ctor(::PHKOFFOLPPG* a1, ::System::Object* a2, ::DEIPGFGBEMG* a3)
		{
			return ((::System::Void(*)(::PVOID, ::PHKOFFOLPPG*, ::System::Object*, ::DEIPGFGBEMG*))((::PBYTE)hIl2Cpp + PHKOFFOLPPG_HJENLBPBCGH_CTOR_OFFSET))(this, a1, a2, a3);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PHKOFFOLPPG_HJENLBPBCGH_CCTOR_OFFSET))();
		}

		::System::Object* get_Owner()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKOFFOLPPG_HJENLBPBCGH_GET_OWNER_OFFSET))(this);
		}

		::DEIPGFGBEMG* get_StageStep()
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKOFFOLPPG_HJENLBPBCGH_GET_STAGESTEP_OFFSET))(this);
		}

		::System::Boolean CNHNAJOKJFG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKOFFOLPPG_HJENLBPBCGH_CNHNAJOKJFG_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKOFFOLPPG_HJENLBPBCGH_DISPOSE_OFFSET))(this);
		}

		::System::Void FGHHLCBBDDM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKOFFOLPPG_HJENLBPBCGH_FGHHLCBBDDM_OFFSET))(this);
		}

	};
