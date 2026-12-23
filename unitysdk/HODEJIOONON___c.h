#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HODEJIOONON_KCIOGHCKAEP.h"
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }

#define HODEJIOONON___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17893A80)
#define HODEJIOONON___C_CTOR_OFFSET UNITYSDK_OFFSET(0x17893AC0)
#define HODEJIOONON___C__EXECUTE_B__1_0_OFFSET UNITYSDK_OFFSET(0x17893AD0)

inline static constexpr unsigned int HODEJIOONON___c_TypeDefinitionIndex = 81592;

	class HODEJIOONON___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x9090);
		}

		static ::System::Comparison_1<::System::Object*>** StaticGet___9__1_0()
		{
			return (::System::Comparison_1<::System::Object*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x9098);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HODEJIOONON___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HODEJIOONON___C_CTOR_OFFSET))(this);
		}

		::System::Int32 _Execute_b__1_0(::HODEJIOONON_KCIOGHCKAEP a1, ::HODEJIOONON_KCIOGHCKAEP a2)
		{
			return ((::System::Int32(*)(::PVOID, ::HODEJIOONON_KCIOGHCKAEP, ::HODEJIOONON_KCIOGHCKAEP))((::PBYTE)hIl2Cpp + HODEJIOONON___C__EXECUTE_B__1_0_OFFSET))(this, a1, a2);
		}

	};
