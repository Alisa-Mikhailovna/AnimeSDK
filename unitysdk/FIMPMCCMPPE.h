#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class FIMPMCCMPPE_GLLJFHNLGFI;
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class WaitUIAnim; }
namespace UnityEngine { class Transform; }

#define FIMPMCCMPPE_AMOAPEHHGKM_OFFSET UNITYSDK_OFFSET(0x17200AF0)
#define FIMPMCCMPPE_CTOR_OFFSET UNITYSDK_OFFSET(0x17200720)
#define FIMPMCCMPPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17200730)
#define FIMPMCCMPPE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17200770)
#define FIMPMCCMPPE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17200C90)
#define FIMPMCCMPPE_TICK_OFFSET UNITYSDK_OFFSET(0x17200CE0)

inline static constexpr unsigned int FIMPMCCMPPE_TypeDefinitionIndex = 61345;

	class FIMPMCCMPPE : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::WaitUIAnim* OFKGLJOAMLD; // 0x18
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
		::FIMPMCCMPPE_GLLJFHNLGFI* FGGCJFFKCGM; // 0x28
		::System::Single MLENHINDJHH; // 0x30
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitUIAnim* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitUIAnim*))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_TICK_OFFSET))(this, a1);
		}

		::UnityEngine::Transform* AMOAPEHHGKM()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_AMOAPEHHGKM_OFFSET))(this);
		}

	};
