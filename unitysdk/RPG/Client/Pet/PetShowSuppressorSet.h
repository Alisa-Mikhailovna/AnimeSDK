#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::Pet { class PetShowSuppressorSet; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_ACQUIRE_OFFSET UNITYSDK_OFFSET(0xEEC9FF0)
#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_CREATE_OFFSET UNITYSDK_OFFSET(0xEEC8AD0)
#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_CTOR_OFFSET UNITYSDK_OFFSET(0xEECFD40)
#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEEC8E60)
#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_GET_ISSUPPRESSED_OFFSET UNITYSDK_OFFSET(0xEECDC10)
#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_GET_SHOULDTRIGGERUNLOADEFFECT_OFFSET UNITYSDK_OFFSET(0xEECDCF0)
#define RPG_CLIENT_PET_PETSHOWSUPPRESSORSET__RELEASE_OFFSET UNITYSDK_OFFSET(0xEECFE80)

namespace RPG::Client::Pet
{
	inline static constexpr unsigned int PetShowSuppressorSet_TypeDefinitionIndex = 79277;

	class PetShowSuppressorSet : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Guid, ::System::Object*>* _ActiveSuppressors; // 0x10
		::System::Action_1<::System::Boolean>* _OnChanged; // 0x18
		::System::Int32 _SkipUnloadEffectSuppressorCount; // 0x20
		::System::Boolean _IsDisposed; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_CTOR_OFFSET))(this);
		}

		static ::RPG::Client::Pet::PetShowSuppressorSet* Create(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::RPG::Client::Pet::PetShowSuppressorSet*(*)(::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_CREATE_OFFSET))(a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_DISPOSE_OFFSET))(this);
		}

		::System::IDisposable* Acquire(::System::Boolean a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_ACQUIRE_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void _Release(::System::Guid a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET__RELEASE_OFFSET))(this, a1);
		}

		::System::Boolean get_IsSuppressed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_GET_ISSUPPRESSED_OFFSET))(this);
		}

		::System::Boolean get_ShouldTriggerUnloadEffect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PET_PETSHOWSUPPRESSORSET_GET_SHOULDTRIGGERUNLOADEFFECT_OFFSET))(this);
		}

	};
}
