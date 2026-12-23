#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EAEIDAPPMOM_KLMJIDLBBMO;
namespace System { class Object; }
namespace System { template <typename T> class Comparison_1; }

#define EAEIDAPPMOM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x14B017E0)
#define EAEIDAPPMOM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x14B01820)
#define EAEIDAPPMOM___C___TRYRESOLVE_B__6_0_OFFSET UNITYSDK_OFFSET(0x14B01830)

inline static constexpr unsigned int EAEIDAPPMOM___c_TypeDefinitionIndex = 82518;

	class EAEIDAPPMOM___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__6_0()
		{
			return (::System::Comparison_1<::System::Object*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x68430);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x68438);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EAEIDAPPMOM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEIDAPPMOM___C_CTOR_OFFSET))(this);
		}

		::System::Int32 __TryResolve_b__6_0(::EAEIDAPPMOM_KLMJIDLBBMO* a1, ::EAEIDAPPMOM_KLMJIDLBBMO* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::EAEIDAPPMOM_KLMJIDLBBMO*, ::EAEIDAPPMOM_KLMJIDLBBMO*))((::PBYTE)hIl2Cpp + EAEIDAPPMOM___C___TRYRESOLVE_B__6_0_OFFSET))(this, a1, a2);
		}

	};
