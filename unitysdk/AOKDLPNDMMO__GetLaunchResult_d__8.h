#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/MVector2.h"
#include "unitysdk/System/Object.h"
class AOKDLPNDMMO;
class FBDPOPBPHKP;
class NBIBOKEFKIH;
namespace RPG::GameCore { class MarbleLaunchAIConfig; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define AOKDLPNDMMO__GETLAUNCHRESULT_D__8_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8677D0)
#define AOKDLPNDMMO__GETLAUNCHRESULT_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E867AF0)
#define AOKDLPNDMMO__GETLAUNCHRESULT_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E86BB00)
#define AOKDLPNDMMO__GETLAUNCHRESULT_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E86BB60)
#define AOKDLPNDMMO__GETLAUNCHRESULT_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E86BB10)
#define AOKDLPNDMMO__GETLAUNCHRESULT_D__8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E867890)
#define AOKDLPNDMMO__GETLAUNCHRESULT_D__8___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x1E8678F0)
#define AOKDLPNDMMO__GETLAUNCHRESULT_D__8___M__FINALLY2_OFFSET UNITYSDK_OFFSET(0x1E8679F0)

inline static constexpr unsigned int AOKDLPNDMMO__GetLaunchResult_d__8_TypeDefinitionIndex = 44718;

	class AOKDLPNDMMO__GetLaunchResult_d__8 : public ::System::Object
	{
	public:
		::RPG::GameCore::MarbleLaunchAIConfig* _aiConfig_5__4; // 0x10
		::NBIBOKEFKIH* _selfItem_5__2; // 0x18
		::System::Collections::Generic::IEnumerator_1<::NBIBOKEFKIH*>* __7__wrap4; // 0x20
		::FBDPOPBPHKP* _selfTeam_5__3; // 0x28
		::System::Object* __2__current; // 0x30
		::NBIBOKEFKIH* _enemyItem_5__6; // 0x38
		::AOKDLPNDMMO* __4__this; // 0x40
		::System::UInt32 aiRank; // 0x48
		::System::Int32 _i_5__10; // 0x4C
		::System::Single _interval_5__9; // 0x50
		::System::Single _angle_5__8; // 0x54
		::System::Int32 __1__state; // 0x58
		::System::UInt32 itemId; // 0x5C
		::System::UInt32 playerId; // 0x60
		::RPG::MVector2 _toTarget_5__7; // 0x64
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AOKDLPNDMMO__GETLAUNCHRESULT_D__8_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOKDLPNDMMO__GETLAUNCHRESULT_D__8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOKDLPNDMMO__GETLAUNCHRESULT_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOKDLPNDMMO__GETLAUNCHRESULT_D__8___M__FINALLY1_OFFSET))(this);
		}

		::System::Void __m__Finally2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOKDLPNDMMO__GETLAUNCHRESULT_D__8___M__FINALLY2_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOKDLPNDMMO__GETLAUNCHRESULT_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOKDLPNDMMO__GETLAUNCHRESULT_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOKDLPNDMMO__GETLAUNCHRESULT_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
