#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System { class Object; }

#define JLGAPJLCIKO_HMJEOIPHLFF_EQUALS_OFFSET UNITYSDK_OFFSET(0x17D20)
#define JLGAPJLCIKO_HMJEOIPHLFF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x17D30)

inline static constexpr unsigned int JLGAPJLCIKO_HMJEOIPHLFF_TypeDefinitionIndex = 73874;

	struct alignas(8) JLGAPJLCIKO_HMJEOIPHLFF
	{
		::System::Int32 ELBDFOOMPON; // 0x10
		::System::Int32 DHGKOHEFAID; // 0x14
		::UnityEngine::Vector3 NPHAFNPMMDF; // 0x18
		::UnityEngine::Vector2 HMAGPLNGNMP; // 0x24
		::UnityEngine::Vector3 NDFPBNPAHNA; // 0x2C
		::Il2CppArray<::System::Int32>* FOMNGCINLNE; // 0x38
		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JLGAPJLCIKO_HMJEOIPHLFF_EQUALS_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGAPJLCIKO_HMJEOIPHLFF_GETHASHCODE_OFFSET))(this);
		}

	};
