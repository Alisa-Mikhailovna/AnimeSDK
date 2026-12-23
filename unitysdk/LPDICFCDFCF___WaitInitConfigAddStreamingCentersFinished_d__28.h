#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class Stage; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LPDICFCDFCF___WAITINITCONFIGADDSTREAMINGCENTERSFINISHED_D__28_CTOR_OFFSET UNITYSDK_OFFSET(0xC7EC880)
#define LPDICFCDFCF___WAITINITCONFIGADDSTREAMINGCENTERSFINISHED_D__28_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC7EE2D0)
#define LPDICFCDFCF___WAITINITCONFIGADDSTREAMINGCENTERSFINISHED_D__28_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC7EE3C0)
#define LPDICFCDFCF___WAITINITCONFIGADDSTREAMINGCENTERSFINISHED_D__28_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC7EE420)
#define LPDICFCDFCF___WAITINITCONFIGADDSTREAMINGCENTERSFINISHED_D__28_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC7EE3D0)
#define LPDICFCDFCF___WAITINITCONFIGADDSTREAMINGCENTERSFINISHED_D__28_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7EE2C0)

inline static constexpr unsigned int LPDICFCDFCF___WaitInitConfigAddStreamingCentersFinished_d__28_TypeDefinitionIndex = 63291;

	class LPDICFCDFCF___WaitInitConfigAddStreamingCentersFinished_d__28 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* sources; // 0x10
		::System::Object* __2__current; // 0x18
		::RPG::Client::Stage* _stage_5__2; // 0x20
		::System::Int32 _i_5__3; // 0x28
		::System::Int32 __1__state; // 0x2C
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPDICFCDFCF___WAITINITCONFIGADDSTREAMINGCENTERSFINISHED_D__28_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPDICFCDFCF___WAITINITCONFIGADDSTREAMINGCENTERSFINISHED_D__28_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPDICFCDFCF___WAITINITCONFIGADDSTREAMINGCENTERSFINISHED_D__28_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPDICFCDFCF___WAITINITCONFIGADDSTREAMINGCENTERSFINISHED_D__28_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPDICFCDFCF___WAITINITCONFIGADDSTREAMINGCENTERSFINISHED_D__28_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPDICFCDFCF___WAITINITCONFIGADDSTREAMINGCENTERSFINISHED_D__28_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
