#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ObservableCollections/CollectionChangedEvent_1.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class JENEKNHEBGH;
class KBOGIAMLFLI;
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define FCPGFAIPJGF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1710CD70)
#define FCPGFAIPJGF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1710CDB0)
#define FCPGFAIPJGF___C___CTOR_B__27_0_OFFSET UNITYSDK_OFFSET(0x1710CDC0)
#define FCPGFAIPJGF___C___CTOR_B__27_2_OFFSET UNITYSDK_OFFSET(0x1710CE20)
#define FCPGFAIPJGF___C___CTOR_B__27_3_OFFSET UNITYSDK_OFFSET(0x1710CE30)
#define FCPGFAIPJGF___C___CTOR_B__27_4_OFFSET UNITYSDK_OFFSET(0x1710CE40)

inline static constexpr unsigned int FCPGFAIPJGF___c_TypeDefinitionIndex = 88041;

	class FCPGFAIPJGF___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::ObservableCollections::CollectionChangedEvent_1<::JENEKNHEBGH*>, ::R3::Unit>** StaticGet___9__27_0()
		{
			return (::System::Func_2<::ObservableCollections::CollectionChangedEvent_1<::JENEKNHEBGH*>, ::R3::Unit>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x238F0);
		}

		static ::System::Func_2<::KBOGIAMLFLI*, ::System::Boolean>** StaticGet___9__27_4()
		{
			return (::System::Func_2<::KBOGIAMLFLI*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x238F8);
		}

		static ::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>** StaticGet___9__27_3()
		{
			return (::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x23900);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x23908);
		}

		static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__27_2()
		{
			return (::System::Func_2<::System::Int32, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x23910);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCPGFAIPJGF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPGFAIPJGF___C_CTOR_OFFSET))(this);
		}

		::R3::Unit __ctor_b__27_0(::ObservableCollections::CollectionChangedEvent_1<::JENEKNHEBGH*> a1)
		{
			return ((::R3::Unit(*)(::PVOID, ::ObservableCollections::CollectionChangedEvent_1<::JENEKNHEBGH*>))((::PBYTE)hIl2Cpp + FCPGFAIPJGF___C___CTOR_B__27_0_OFFSET))(this, a1);
		}

		::System::Boolean __ctor_b__27_2(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FCPGFAIPJGF___C___CTOR_B__27_2_OFFSET))(this, a1);
		}

		::System::Boolean __ctor_b__27_3(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FCPGFAIPJGF___C___CTOR_B__27_3_OFFSET))(this, a1, a2);
		}

		::System::Boolean __ctor_b__27_4(::KBOGIAMLFLI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::KBOGIAMLFLI*))((::PBYTE)hIl2Cpp + FCPGFAIPJGF___C___CTOR_B__27_4_OFFSET))(this, a1);
		}

	};
