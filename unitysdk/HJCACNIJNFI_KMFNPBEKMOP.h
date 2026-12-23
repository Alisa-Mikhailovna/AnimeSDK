#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMJAFIDKDKK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
class LAJCPEFEOPN;
namespace System { class String; }

#define HJCACNIJNFI_KMFNPBEKMOP_CTOR_OFFSET UNITYSDK_OFFSET(0x177CE260)

inline static constexpr unsigned int HJCACNIJNFI_KMFNPBEKMOP_TypeDefinitionIndex = 72477;

	class HJCACNIJNFI_KMFNPBEKMOP : public ::System::Object
	{
	public:
		::System::String* BIOPPFFJPGI; // 0x10
		::LAJCPEFEOPN* IHBKBFFMEMF; // 0x18
		::System::String* KBPHPMLIHBG; // 0x20
		::UnityEngine::Vector3 BBFOLEOPPPL; // 0x28
		::IMJAFIDKDKK KIHGHFHGNFN; // 0x34
		::UnityEngine::Quaternion NMELCPIOKNO; // 0x74
		::System::Boolean OJKJMJIDGPG; // 0x84
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCACNIJNFI_KMFNPBEKMOP_CTOR_OFFSET))(this);
		}

	};
