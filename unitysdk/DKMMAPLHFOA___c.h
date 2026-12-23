#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DKMMAPLHFOA;
namespace System { class Object; }

#define DKMMAPLHFOA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x203844E0)
#define DKMMAPLHFOA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20384520)
#define DKMMAPLHFOA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20384530)

inline static constexpr unsigned int DKMMAPLHFOA___c_TypeDefinitionIndex = 36602;

	class DKMMAPLHFOA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1FB60);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKMMAPLHFOA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKMMAPLHFOA___C_CTOR_OFFSET))(this);
		}

		::DKMMAPLHFOA* __cctor_b__33_0()
		{
			return ((::DKMMAPLHFOA*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKMMAPLHFOA___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
