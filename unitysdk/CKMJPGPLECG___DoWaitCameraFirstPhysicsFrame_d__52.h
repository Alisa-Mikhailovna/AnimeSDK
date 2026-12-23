#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CKMJPGPLECG;
namespace System { class Object; }

#define CKMJPGPLECG___DOWAITCAMERAFIRSTPHYSICSFRAME_D__52_CTOR_OFFSET UNITYSDK_OFFSET(0xEAB26A0)
#define CKMJPGPLECG___DOWAITCAMERAFIRSTPHYSICSFRAME_D__52_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xEAB26D0)
#define CKMJPGPLECG___DOWAITCAMERAFIRSTPHYSICSFRAME_D__52_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xEAB2730)
#define CKMJPGPLECG___DOWAITCAMERAFIRSTPHYSICSFRAME_D__52_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xEAB2790)
#define CKMJPGPLECG___DOWAITCAMERAFIRSTPHYSICSFRAME_D__52_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xEAB2740)
#define CKMJPGPLECG___DOWAITCAMERAFIRSTPHYSICSFRAME_D__52_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEAB26C0)

inline static constexpr unsigned int CKMJPGPLECG___DoWaitCameraFirstPhysicsFrame_d__52_TypeDefinitionIndex = 62995;

	class CKMJPGPLECG___DoWaitCameraFirstPhysicsFrame_d__52 : public ::System::Object
	{
	public:
		::CKMJPGPLECG* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Int32 __1__state; // 0x20
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CKMJPGPLECG___DOWAITCAMERAFIRSTPHYSICSFRAME_D__52_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMJPGPLECG___DOWAITCAMERAFIRSTPHYSICSFRAME_D__52_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMJPGPLECG___DOWAITCAMERAFIRSTPHYSICSFRAME_D__52_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMJPGPLECG___DOWAITCAMERAFIRSTPHYSICSFRAME_D__52_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMJPGPLECG___DOWAITCAMERAFIRSTPHYSICSFRAME_D__52_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMJPGPLECG___DOWAITCAMERAFIRSTPHYSICSFRAME_D__52_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
