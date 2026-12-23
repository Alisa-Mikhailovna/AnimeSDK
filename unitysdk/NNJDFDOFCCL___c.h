#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NNJDFDOFCCL;
namespace System { class Object; }

#define NNJDFDOFCCL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF3A440)
#define NNJDFDOFCCL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF3A480)
#define NNJDFDOFCCL___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x1FF3A490)

inline static constexpr unsigned int NNJDFDOFCCL___c_TypeDefinitionIndex = 31315;

	class NNJDFDOFCCL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5B710);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNJDFDOFCCL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJDFDOFCCL___C_CTOR_OFFSET))(this);
		}

		::NNJDFDOFCCL* __cctor_b__23_0()
		{
			return ((::NNJDFDOFCCL*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJDFDOFCCL___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
