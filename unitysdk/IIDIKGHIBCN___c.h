#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDACJIEPOFF.h"
#include "unitysdk/ObservableCollections/CollectionChangedEvent_1.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
class NPOBAPPBOJD;
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define IIDIKGHIBCN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBDB8570)
#define IIDIKGHIBCN___C_CTOR_OFFSET UNITYSDK_OFFSET(0xBDB85B0)
#define IIDIKGHIBCN___C___CREATECARD_B__62_1_OFFSET UNITYSDK_OFFSET(0xBDB8610)
#define IIDIKGHIBCN___C___CREATEDETAILVIEWMODEL_B__58_0_OFFSET UNITYSDK_OFFSET(0xBDB85E0)
#define IIDIKGHIBCN___C___CTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0xBDB85C0)
#define IIDIKGHIBCN___C___CTOR_B__49_1_OFFSET UNITYSDK_OFFSET(0xBDB85D0)

inline static constexpr unsigned int IIDIKGHIBCN___c_TypeDefinitionIndex = 88102;

	class IIDIKGHIBCN___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Boolean, ::System::Boolean>** StaticGet___9__49_0()
		{
			return (::System::Func_2<::System::Boolean, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6DAB0);
		}

		static ::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>** StaticGet___9__49_1()
		{
			return (::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6DAB8);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6DAC0);
		}

		static ::System::Func_2<::ObservableCollections::CollectionChangedEvent_1<::NPOBAPPBOJD*>, ::R3::Unit>** StaticGet___9__62_1()
		{
			return (::System::Func_2<::ObservableCollections::CollectionChangedEvent_1<::NPOBAPPBOJD*>, ::R3::Unit>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6DAC8);
		}

		static ::System::Func_2<::System::ValueTuple_2<::System::UInt32, ::System::Boolean>, ::GDACJIEPOFF>** StaticGet___9__58_0()
		{
			return (::System::Func_2<::System::ValueTuple_2<::System::UInt32, ::System::Boolean>, ::GDACJIEPOFF>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6DAD0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IIDIKGHIBCN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDIKGHIBCN___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __ctor_b__49_0(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IIDIKGHIBCN___C___CTOR_B__49_0_OFFSET))(this, a1);
		}

		::System::Boolean __ctor_b__49_1(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + IIDIKGHIBCN___C___CTOR_B__49_1_OFFSET))(this, a1, a2);
		}

		::GDACJIEPOFF __CreateDetailViewModel_b__58_0(::System::ValueTuple_2<::System::UInt32, ::System::Boolean> a1)
		{
			return ((::GDACJIEPOFF(*)(::PVOID, ::System::ValueTuple_2<::System::UInt32, ::System::Boolean>))((::PBYTE)hIl2Cpp + IIDIKGHIBCN___C___CREATEDETAILVIEWMODEL_B__58_0_OFFSET))(this, a1);
		}

		::R3::Unit __CreateCard_b__62_1(::ObservableCollections::CollectionChangedEvent_1<::NPOBAPPBOJD*> a1)
		{
			return ((::R3::Unit(*)(::PVOID, ::ObservableCollections::CollectionChangedEvent_1<::NPOBAPPBOJD*>))((::PBYTE)hIl2Cpp + IIDIKGHIBCN___C___CREATECARD_B__62_1_OFFSET))(this, a1);
		}

	};
