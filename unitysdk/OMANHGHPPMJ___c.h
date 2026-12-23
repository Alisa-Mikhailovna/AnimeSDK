#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ObservableCollections/CollectionChangedEvent_1.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class LHFACHNPGDH;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define OMANHGHPPMJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD017DB0)
#define OMANHGHPPMJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD017DF0)
#define OMANHGHPPMJ___C___CTOR_B__8_0_OFFSET UNITYSDK_OFFSET(0xD017E00)

inline static constexpr unsigned int OMANHGHPPMJ___c_TypeDefinitionIndex = 87934;

	class OMANHGHPPMJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6CFD0);
		}

		static ::System::Func_2<::ObservableCollections::CollectionChangedEvent_1<::LHFACHNPGDH*>, ::R3::Unit>** StaticGet___9__8_0()
		{
			return (::System::Func_2<::ObservableCollections::CollectionChangedEvent_1<::LHFACHNPGDH*>, ::R3::Unit>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6CFD8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMANHGHPPMJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMANHGHPPMJ___C_CTOR_OFFSET))(this);
		}

		::R3::Unit __ctor_b__8_0(::ObservableCollections::CollectionChangedEvent_1<::LHFACHNPGDH*> a1)
		{
			return ((::R3::Unit(*)(::PVOID, ::ObservableCollections::CollectionChangedEvent_1<::LHFACHNPGDH*>))((::PBYTE)hIl2Cpp + OMANHGHPPMJ___C___CTOR_B__8_0_OFFSET))(this, a1);
		}

	};
