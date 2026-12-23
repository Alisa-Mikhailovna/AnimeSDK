#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MLNNABAOJGC;
namespace System { class Object; }

#define MLNNABAOJGC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C9E1E0)
#define MLNNABAOJGC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C9E210)
#define MLNNABAOJGC___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20C9E220)

inline static constexpr unsigned int MLNNABAOJGC___c_TypeDefinitionIndex = 31855;

	class MLNNABAOJGC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3C830);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MLNNABAOJGC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLNNABAOJGC___C_CTOR_OFFSET))(this);
		}

		::MLNNABAOJGC* __cctor_b__28_0()
		{
			return ((::MLNNABAOJGC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLNNABAOJGC___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
