#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }

#define KKJMAOMDCAE_DLOEPAJMNHA_CTOR_OFFSET UNITYSDK_OFFSET(0xC418140)
#define KKJMAOMDCAE_DLOEPAJMNHA_IFNCPHGCFJL_OFFSET UNITYSDK_OFFSET(0xC417FF0)

inline static constexpr unsigned int KKJMAOMDCAE_DLOEPAJMNHA_TypeDefinitionIndex = 67502;

	class KKJMAOMDCAE_DLOEPAJMNHA : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* FrontRoles; // 0x10
		::Il2CppArray<::System::Object*>* BackRoles; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJMAOMDCAE_DLOEPAJMNHA_CTOR_OFFSET))(this);
		}

		::System::Boolean IFNCPHGCFJL(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KKJMAOMDCAE_DLOEPAJMNHA_IFNCPHGCFJL_OFFSET))(this, a1);
		}

	};
