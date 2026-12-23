#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PGLLCPNEHDO_EIEPINJNCPE;
namespace System { class Object; }

#define PGLLCPNEHDO_EIEPINJNCPE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E35BB0)
#define PGLLCPNEHDO_EIEPINJNCPE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E35BA0)
#define PGLLCPNEHDO_EIEPINJNCPE_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__EQUALS_OFFSET UNITYSDK_OFFSET(0x20E35B80)
#define PGLLCPNEHDO_EIEPINJNCPE_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20E35B90)

inline static constexpr unsigned int PGLLCPNEHDO_EIEPINJNCPE_TypeDefinitionIndex = 46031;

	class PGLLCPNEHDO_EIEPINJNCPE : public ::System::Object
	{
	public:
		static ::PGLLCPNEHDO_EIEPINJNCPE** StaticGet_FMJPMFEDIJL()
		{
			return (::PGLLCPNEHDO_EIEPINJNCPE**)UnitySDK::FromName("", "EIEPINJNCPE")->GetStaticField(0x3DE30);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_EIEPINJNCPE_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PGLLCPNEHDO_EIEPINJNCPE_CCTOR_OFFSET))();
		}

		::System::Boolean System_Collections_Generic_IEqualityComparer_System_Object__Equals(::System::Object* a1, ::System::Object* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_EIEPINJNCPE_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__EQUALS_OFFSET))(this, a1, a2);
		}

		::System::Int32 System_Collections_Generic_IEqualityComparer_System_Object__GetHashCode(::System::Object* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PGLLCPNEHDO_EIEPINJNCPE_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__GETHASHCODE_OFFSET))(this, a1);
		}

	};
