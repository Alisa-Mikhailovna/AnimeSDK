#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MPDCILLJHAG;
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System { template <typename T> class Comparison_1; }

#define LPLGLMPJNDC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC838FB0)
#define LPLGLMPJNDC___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC838FE0)
#define LPLGLMPJNDC___C__GETHOLES_B__7_0_OFFSET UNITYSDK_OFFSET(0xC838FF0)
#define LPLGLMPJNDC___C__OBSERVEFORMULAISUNLOCKED_B__19_0_OFFSET UNITYSDK_OFFSET(0xC839030)

inline static constexpr unsigned int LPLGLMPJNDC___c_TypeDefinitionIndex = 87898;

	class LPLGLMPJNDC___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::MPDCILLJHAG*>** StaticGet___9__7_0()
		{
			return (::System::Comparison_1<::MPDCILLJHAG*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x77080);
		}

		static ::System::Func_4<::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean>** StaticGet___9__19_0()
		{
			return (::System::Func_4<::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x77088);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x77090);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPLGLMPJNDC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLGLMPJNDC___C_CTOR_OFFSET))(this);
		}

		::System::Int32 _GetHoles_b__7_0(::MPDCILLJHAG* a1, ::MPDCILLJHAG* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::MPDCILLJHAG*, ::MPDCILLJHAG*))((::PBYTE)hIl2Cpp + LPLGLMPJNDC___C__GETHOLES_B__7_0_OFFSET))(this, a1, a2);
		}

		::System::Boolean _ObserveFormulaIsUnlocked_b__19_0(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LPLGLMPJNDC___C__OBSERVEFORMULAISUNLOCKED_B__19_0_OFFSET))(this, a1, a2, a3);
		}

	};
