#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class GPDLKLOEOJG;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GPDLKLOEOJG__ROLLDICE_PLACEHOLDSTATEDICE_D__24_CTOR_OFFSET UNITYSDK_OFFSET(0x175F3DE0)
#define GPDLKLOEOJG__ROLLDICE_PLACEHOLDSTATEDICE_D__24_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x175FEB10)
#define GPDLKLOEOJG__ROLLDICE_PLACEHOLDSTATEDICE_D__24_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x175FFB90)
#define GPDLKLOEOJG__ROLLDICE_PLACEHOLDSTATEDICE_D__24_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x175FFBF0)
#define GPDLKLOEOJG__ROLLDICE_PLACEHOLDSTATEDICE_D__24_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x175FFBA0)
#define GPDLKLOEOJG__ROLLDICE_PLACEHOLDSTATEDICE_D__24_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175FEAF0)

inline static constexpr unsigned int GPDLKLOEOJG__RollDice_PlaceHoldStateDice_d__24_TypeDefinitionIndex = 62766;

	class GPDLKLOEOJG__RollDice_PlaceHoldStateDice_d__24 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Quaternion>* _targetRotations_5__5; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _targetPositions_5__3; // 0x18
		::System::Object* __2__current; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Quaternion>* _originRotations_5__4; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _originPositions_5__2; // 0x30
		::GPDLKLOEOJG* __4__this; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Boolean forceRefresh; // 0x44
		::System::Byte _padding0[0x3];
		::System::Single _ratio_5__6; // 0x48
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICE_PLACEHOLDSTATEDICE_D__24_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICE_PLACEHOLDSTATEDICE_D__24_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICE_PLACEHOLDSTATEDICE_D__24_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICE_PLACEHOLDSTATEDICE_D__24_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICE_PLACEHOLDSTATEDICE_D__24_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__ROLLDICE_PLACEHOLDSTATEDICE_D__24_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
