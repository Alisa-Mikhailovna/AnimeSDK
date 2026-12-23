#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class GEJLCOJMPOE;
class PAIJKCEOIJP;
namespace RPG::Client { class MonoEffectManager; }
namespace RPG::Client::Prop { class DestroyRootPuzzleChess; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class WaitForSeconds; }

#define GEJLCOJMPOE__ACTIVELAUNCHERVIEW_D__10_CTOR_OFFSET UNITYSDK_OFFSET(0x17464D50)
#define GEJLCOJMPOE__ACTIVELAUNCHERVIEW_D__10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x174657B0)
#define GEJLCOJMPOE__ACTIVELAUNCHERVIEW_D__10_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17466570)
#define GEJLCOJMPOE__ACTIVELAUNCHERVIEW_D__10_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x174665D0)
#define GEJLCOJMPOE__ACTIVELAUNCHERVIEW_D__10_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17466580)
#define GEJLCOJMPOE__ACTIVELAUNCHERVIEW_D__10_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17465780)

inline static constexpr unsigned int GEJLCOJMPOE__ActiveLauncherView_d__10_TypeDefinitionIndex = 83180;

	class GEJLCOJMPOE__ActiveLauncherView_d__10 : public ::System::Object
	{
	public:
		::UnityEngine::WaitForSeconds* waitSecond; // 0x10
		::RPG::Client::MonoEffectManager* _monoEffectManager_5__10; // 0x18
		::GEJLCOJMPOE* __4__this; // 0x20
		::PAIJKCEOIJP* _curDetectInfo_5__2; // 0x28
		::System::Object* __2__current; // 0x30
		::RPG::Client::Prop::DestroyRootPuzzleChess* _lastChess_5__3; // 0x38
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::PAIJKCEOIJP*>*>* chessDetectInfos; // 0x40
		::RPG::Client::Prop::DestroyRootPuzzleChess* _chess_5__4; // 0x48
		::System::Int32 _j_5__7; // 0x50
		::UnityEngine::Vector3 _chessPosition_5__9; // 0x54
		::UnityEngine::Vector3 _lastChessPosition_5__8; // 0x60
		::System::Int32 _i_5__6; // 0x6C
		::System::Int32 __1__state; // 0x70
		::UnityEngine::Vector3 _lastDirection_5__5; // 0x74
		::System::Boolean result; // 0x80
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEJLCOJMPOE__ACTIVELAUNCHERVIEW_D__10_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJLCOJMPOE__ACTIVELAUNCHERVIEW_D__10_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJLCOJMPOE__ACTIVELAUNCHERVIEW_D__10_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJLCOJMPOE__ACTIVELAUNCHERVIEW_D__10_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJLCOJMPOE__ACTIVELAUNCHERVIEW_D__10_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJLCOJMPOE__ACTIVELAUNCHERVIEW_D__10_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
