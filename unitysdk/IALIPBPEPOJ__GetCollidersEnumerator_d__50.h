#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IALIPBPEPOJ;
class IOJGBIAJBIC;
namespace RPG::LittleGameShare::HoyoPhysics::Box2D { class B2Shape; }
namespace RPG::LittleGameShare::HoyoPhysics::Box2D { class B2World; }
namespace System { class Object; }

#define IALIPBPEPOJ__GETCOLLIDERSENUMERATOR_D__50_CTOR_OFFSET UNITYSDK_OFFSET(0x1E652830)
#define IALIPBPEPOJ__GETCOLLIDERSENUMERATOR_D__50_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E652AF0)
#define IALIPBPEPOJ__GETCOLLIDERSENUMERATOR_D__50_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_LITTLEGAMESHARE_HOYOPHYSICS_IHOYOPHYSICS2DCOLLIDER__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E652C30)
#define IALIPBPEPOJ__GETCOLLIDERSENUMERATOR_D__50_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E652C90)
#define IALIPBPEPOJ__GETCOLLIDERSENUMERATOR_D__50_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E652C40)
#define IALIPBPEPOJ__GETCOLLIDERSENUMERATOR_D__50_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E652AD0)

inline static constexpr unsigned int IALIPBPEPOJ__GetCollidersEnumerator_d__50_TypeDefinitionIndex = 38138;

	class IALIPBPEPOJ__GetCollidersEnumerator_d__50 : public ::System::Object
	{
	public:
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* _world_5__2; // 0x10
		::IOJGBIAJBIC* __2__current; // 0x18
		::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Shape* _shape_5__3; // 0x20
		::IALIPBPEPOJ* __4__this; // 0x28
		::System::Int32 __1__state; // 0x30
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IALIPBPEPOJ__GETCOLLIDERSENUMERATOR_D__50_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IALIPBPEPOJ__GETCOLLIDERSENUMERATOR_D__50_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IALIPBPEPOJ__GETCOLLIDERSENUMERATOR_D__50_MOVENEXT_OFFSET))(this);
		}

		::IOJGBIAJBIC* System_Collections_Generic_IEnumerator_RPG_LittleGameShare_HoyoPhysics_IHoyoPhysics2DCollider__get_Current()
		{
			return ((::IOJGBIAJBIC*(*)(::PVOID))((::PBYTE)hIl2Cpp + IALIPBPEPOJ__GETCOLLIDERSENUMERATOR_D__50_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_LITTLEGAMESHARE_HOYOPHYSICS_IHOYOPHYSICS2DCOLLIDER__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IALIPBPEPOJ__GETCOLLIDERSENUMERATOR_D__50_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + IALIPBPEPOJ__GETCOLLIDERSENUMERATOR_D__50_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
