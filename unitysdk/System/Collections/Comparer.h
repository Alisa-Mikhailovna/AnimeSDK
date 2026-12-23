#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"
namespace System { class Object; }
namespace System::Collections { class Comparer; }
namespace System::Globalization { class CompareInfo; }
namespace System::Globalization { class CultureInfo; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_COLLECTIONS_COMPARER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E086550)
#define SYSTEM_COLLECTIONS_COMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E083990)
#define SYSTEM_COLLECTIONS_COMPARER_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1E086240)
#define SYSTEM_COLLECTIONS_COMPARER_CTOR_2_OFFSET UNITYSDK_OFFSET(0x1E086300)
#define SYSTEM_COLLECTIONS_COMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E086230)
#define SYSTEM_COLLECTIONS_COMPARER_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E0864B0)

namespace System::Collections
{
	inline static constexpr unsigned int Comparer_TypeDefinitionIndex = 1468;

	class Comparer : public ::System::Object
	{
	public:
		::System::Globalization::CompareInfo* m_compareInfo; // 0x10
		static ::System::Collections::Comparer** StaticGet_DefaultInvariant()
		{
			return (::System::Collections::Comparer**)UnitySDK::FromName("System.Collections", "Comparer")->GetStaticField(0x6F40);
		}

		static ::System::Collections::Comparer** StaticGet_Default()
		{
			return (::System::Collections::Comparer**)UnitySDK::FromName("System.Collections", "Comparer")->GetStaticField(0x6F48);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_COMPARER_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Globalization::CultureInfo* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_COMPARER_CTOR_1_OFFSET))(this, a1);
		}

		::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_COMPARER_CTOR_2_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_COMPARER_CCTOR_OFFSET))();
		}

		::System::Int32 Compare(::System::Object* a1, ::System::Object* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_COMPARER_COMPARE_OFFSET))(this, a1, a2);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_COMPARER_GETOBJECTDATA_OFFSET))(this, a1, a2);
		}

	};
}
