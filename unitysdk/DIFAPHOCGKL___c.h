#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DIFAPHOCGKL;
namespace System { class Object; }

#define DIFAPHOCGKL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x203662B0)
#define DIFAPHOCGKL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x203662E0)
#define DIFAPHOCGKL___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x203662F0)

inline static constexpr unsigned int DIFAPHOCGKL___c_TypeDefinitionIndex = 26528;

	class DIFAPHOCGKL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1C1B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIFAPHOCGKL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFAPHOCGKL___C_CTOR_OFFSET))(this);
		}

		::DIFAPHOCGKL* __cctor_b__28_0()
		{
			return ((::DIFAPHOCGKL*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFAPHOCGKL___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
