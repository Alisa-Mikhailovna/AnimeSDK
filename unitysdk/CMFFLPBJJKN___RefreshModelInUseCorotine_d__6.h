#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CMFFLPBJJKN;
namespace System { class Object; }

#define CMFFLPBJJKN___REFRESHMODELINUSECOROTINE_D__6_CTOR_OFFSET UNITYSDK_OFFSET(0xED77FE0)
#define CMFFLPBJJKN___REFRESHMODELINUSECOROTINE_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xED78C10)
#define CMFFLPBJJKN___REFRESHMODELINUSECOROTINE_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xED78DB0)
#define CMFFLPBJJKN___REFRESHMODELINUSECOROTINE_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xED78E10)
#define CMFFLPBJJKN___REFRESHMODELINUSECOROTINE_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xED78DC0)
#define CMFFLPBJJKN___REFRESHMODELINUSECOROTINE_D__6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED78C00)

inline static constexpr unsigned int CMFFLPBJJKN___RefreshModelInUseCorotine_d__6_TypeDefinitionIndex = 62132;

	class CMFFLPBJJKN___RefreshModelInUseCorotine_d__6 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::CMFFLPBJJKN* __4__this; // 0x18
		::System::Int32 __1__state; // 0x20
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMFFLPBJJKN___REFRESHMODELINUSECOROTINE_D__6_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFFLPBJJKN___REFRESHMODELINUSECOROTINE_D__6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFFLPBJJKN___REFRESHMODELINUSECOROTINE_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFFLPBJJKN___REFRESHMODELINUSECOROTINE_D__6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFFLPBJJKN___REFRESHMODELINUSECOROTINE_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFFLPBJJKN___REFRESHMODELINUSECOROTINE_D__6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
