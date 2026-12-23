#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KPGLJBFPDEG_GNPANPBKFMN;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define KPGLJBFPDEG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC57C8F0)
#define KPGLJBFPDEG___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC57C920)
#define KPGLJBFPDEG___C__HASCUSTOMTOPPANEL_B__0_0_OFFSET UNITYSDK_OFFSET(0xC57C930)

inline static constexpr unsigned int KPGLJBFPDEG___c_TypeDefinitionIndex = 75287;

	class KPGLJBFPDEG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4F0B0);
		}

		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__0_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4F0B8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPGLJBFPDEG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGLJBFPDEG___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _HasCustomTopPanel_b__0_0(::KPGLJBFPDEG_GNPANPBKFMN* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::KPGLJBFPDEG_GNPANPBKFMN*))((::PBYTE)hIl2Cpp + KPGLJBFPDEG___C__HASCUSTOMTOPPANEL_B__0_0_OFFSET))(this, a1);
		}

	};
