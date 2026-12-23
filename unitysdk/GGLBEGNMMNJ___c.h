#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GGLBEGNMMNJ;
namespace System { class Object; }

#define GGLBEGNMMNJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206406A0)
#define GGLBEGNMMNJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206406D0)
#define GGLBEGNMMNJ___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x206406E0)

inline static constexpr unsigned int GGLBEGNMMNJ___c_TypeDefinitionIndex = 35912;

	class GGLBEGNMMNJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6A800);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGLBEGNMMNJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLBEGNMMNJ___C_CTOR_OFFSET))(this);
		}

		::GGLBEGNMMNJ* __cctor_b__33_0()
		{
			return ((::GGLBEGNMMNJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLBEGNMMNJ___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
