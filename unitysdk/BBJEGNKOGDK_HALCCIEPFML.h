#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BBJEGNKOGDK_HALCCIEPFML;
namespace System { class Object; }

#define BBJEGNKOGDK_HALCCIEPFML_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DEABA0)
#define BBJEGNKOGDK_HALCCIEPFML_CTOR_OFFSET UNITYSDK_OFFSET(0x20DEAB90)
#define BBJEGNKOGDK_HALCCIEPFML_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__EQUALS_OFFSET UNITYSDK_OFFSET(0x20DEAB70)
#define BBJEGNKOGDK_HALCCIEPFML_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20DEAB80)

inline static constexpr unsigned int BBJEGNKOGDK_HALCCIEPFML_TypeDefinitionIndex = 46041;

	class BBJEGNKOGDK_HALCCIEPFML : public ::System::Object
	{
	public:
		static ::BBJEGNKOGDK_HALCCIEPFML** StaticGet_FMJPMFEDIJL()
		{
			return (::BBJEGNKOGDK_HALCCIEPFML**)UnitySDK::FromName("", "HALCCIEPFML")->GetStaticField(0x39D80);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_HALCCIEPFML_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJEGNKOGDK_HALCCIEPFML_CCTOR_OFFSET))();
		}

		::System::Boolean System_Collections_Generic_IEqualityComparer_System_Object__Equals(::System::Object* a1, ::System::Object* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_HALCCIEPFML_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__EQUALS_OFFSET))(this, a1, a2);
		}

		::System::Int32 System_Collections_Generic_IEqualityComparer_System_Object__GetHashCode(::System::Object* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_HALCCIEPFML_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__GETHASHCODE_OFFSET))(this, a1);
		}

	};
