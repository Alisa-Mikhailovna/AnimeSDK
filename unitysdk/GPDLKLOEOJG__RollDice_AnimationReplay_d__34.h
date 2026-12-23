#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GPDLKLOEOJG;
namespace System { class Object; }

#define GPDLKLOEOJG__ROLLDICE_ANIMATIONREPLAY_D__34_CTOR_OFFSET UNITYSDK_OFFSET(0x175F55F0)
#define GPDLKLOEOJG__ROLLDICE_ANIMATIONREPLAY_D__34_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x175FDA80)
#define GPDLKLOEOJG__ROLLDICE_ANIMATIONREPLAY_D__34_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x175FDC80)
#define GPDLKLOEOJG__ROLLDICE_ANIMATIONREPLAY_D__34_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x175FDCE0)
#define GPDLKLOEOJG__ROLLDICE_ANIMATIONREPLAY_D__34_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x175FDC90)
#define GPDLKLOEOJG__ROLLDICE_ANIMATIONREPLAY_D__34_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175FDA70)

inline static constexpr unsigned int GPDLKLOEOJG__RollDice_AnimationReplay_d__34_TypeDefinitionIndex = 62764;

	class GPDLKLOEOJG__RollDice_AnimationReplay_d__34 : public ::System::Object
	{
	public:
		::GPDLKLOEOJG* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Boolean forceRefresh; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 __1__state; // 0x24
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICE_ANIMATIONREPLAY_D__34_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICE_ANIMATIONREPLAY_D__34_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICE_ANIMATIONREPLAY_D__34_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICE_ANIMATIONREPLAY_D__34_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICE_ANIMATIONREPLAY_D__34_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICE_ANIMATIONREPLAY_D__34_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
