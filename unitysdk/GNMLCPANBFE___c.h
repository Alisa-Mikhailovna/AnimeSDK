#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDACJIEPOFF.h"
#include "unitysdk/ObservableCollections/CollectionChangedEvent_1.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class LBFHCFPEDFC;
class MIAELNEJDNJ;
class NLNHLDICMNA;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define GNMLCPANBFE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x175C18F0)
#define GNMLCPANBFE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x175C1930)
#define GNMLCPANBFE___C__OBSERVEDETAILBANGBOO_B__0_0_OFFSET UNITYSDK_OFFSET(0x175C1940)
#define GNMLCPANBFE___C__OBSERVEDETAILCANCHOOSESTARS_B__3_0_OFFSET UNITYSDK_OFFSET(0x175C1950)
#define GNMLCPANBFE___C__OBSERVEDETAILCANCHOOSESTARS_B__3_1_OFFSET UNITYSDK_OFFSET(0x175C1960)
#define GNMLCPANBFE___C___OBSERVECURRENTSTAR_B__4_0_OFFSET UNITYSDK_OFFSET(0x175C1970)
#define GNMLCPANBFE___C___OBSERVECURRENTSTAR_B__4_2_OFFSET UNITYSDK_OFFSET(0x175C19D0)

inline static constexpr unsigned int GNMLCPANBFE___c_TypeDefinitionIndex = 87824;

	class GNMLCPANBFE___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::GDACJIEPOFF, ::System::UInt32>** StaticGet___9__0_0()
		{
			return (::System::Func_2<::GDACJIEPOFF, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6D730);
		}

		static ::System::Func_2<::MIAELNEJDNJ*, ::System::Boolean>** StaticGet___9__3_0()
		{
			return (::System::Func_2<::MIAELNEJDNJ*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6D738);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6D740);
		}

		static ::System::Func_2<::ObservableCollections::CollectionChangedEvent_1<::NLNHLDICMNA*>, ::R3::Unit>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::ObservableCollections::CollectionChangedEvent_1<::NLNHLDICMNA*>, ::R3::Unit>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6D748);
		}

		static ::System::Func_2<::LBFHCFPEDFC*, ::R3::Observable_1<::System::UInt32>*>** StaticGet___9__4_2()
		{
			return (::System::Func_2<::LBFHCFPEDFC*, ::R3::Observable_1<::System::UInt32>*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6D750);
		}

		static ::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>** StaticGet___9__3_1()
		{
			return (::System::Func_3<::System::Boolean, ::System::Boolean, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6D758);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GNMLCPANBFE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNMLCPANBFE___C_CTOR_OFFSET))(this);
		}

		::System::UInt32 _ObserveDetailBangboo_b__0_0(::GDACJIEPOFF a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::GDACJIEPOFF))((::PBYTE)hIl2Cpp + GNMLCPANBFE___C__OBSERVEDETAILBANGBOO_B__0_0_OFFSET))(this, a1);
		}

		::System::Boolean _ObserveDetailCanChooseStars_b__3_0(::MIAELNEJDNJ* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MIAELNEJDNJ*))((::PBYTE)hIl2Cpp + GNMLCPANBFE___C__OBSERVEDETAILCANCHOOSESTARS_B__3_0_OFFSET))(this, a1);
		}

		::System::Boolean _ObserveDetailCanChooseStars_b__3_1(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GNMLCPANBFE___C__OBSERVEDETAILCANCHOOSESTARS_B__3_1_OFFSET))(this, a1, a2);
		}

		::R3::Unit __ObserveCurrentStar_b__4_0(::ObservableCollections::CollectionChangedEvent_1<::NLNHLDICMNA*> a1)
		{
			return ((::R3::Unit(*)(::PVOID, ::ObservableCollections::CollectionChangedEvent_1<::NLNHLDICMNA*>))((::PBYTE)hIl2Cpp + GNMLCPANBFE___C___OBSERVECURRENTSTAR_B__4_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* __ObserveCurrentStar_b__4_2(::LBFHCFPEDFC* a1)
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID, ::LBFHCFPEDFC*))((::PBYTE)hIl2Cpp + GNMLCPANBFE___C___OBSERVECURRENTSTAR_B__4_2_OFFSET))(this, a1);
		}

	};
