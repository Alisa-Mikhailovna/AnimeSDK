#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class CNBNDIABOEF;
class GKJJPMMAION;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LOODBBLDDLH_BHJDADGBJMG_OFFSET UNITYSDK_OFFSET(0xC7E0BD0)
#define LOODBBLDDLH_BIIODAPBMBK_OFFSET UNITYSDK_OFFSET(0xC7E14B0)
#define LOODBBLDDLH_BNMLAJMJIIL_OFFSET UNITYSDK_OFFSET(0xC7E0B50)
#define LOODBBLDDLH_CTOR_OFFSET UNITYSDK_OFFSET(0xC7E17E0)
#define LOODBBLDDLH_DIBJMKLBBJE_OFFSET UNITYSDK_OFFSET(0xC7E0B90)
#define LOODBBLDDLH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7E15B0)
#define LOODBBLDDLH_GET_HOLES_OFFSET UNITYSDK_OFFSET(0xC7E0AF0)
#define LOODBBLDDLH_GET_ISCLOSING_OFFSET UNITYSDK_OFFSET(0xC7E0B30)
#define LOODBBLDDLH_GET_ISINFINITY_OFFSET UNITYSDK_OFFSET(0xC7E0B10)
#define LOODBBLDDLH_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xC7E0DD0)
#define LOODBBLDDLH_MBECJALDHIF_OFFSET UNITYSDK_OFFSET(0xC7E13B0)
#define LOODBBLDDLH_NLJDCODIHLB_OFFSET UNITYSDK_OFFSET(0xC7E0C10)
#define LOODBBLDDLH_OHKINNPENME_OFFSET UNITYSDK_OFFSET(0xC7E0CF0)
#define LOODBBLDDLH_SET_HOLES_OFFSET UNITYSDK_OFFSET(0xC7E0B00)
#define LOODBBLDDLH_SET_ISCLOSING_OFFSET UNITYSDK_OFFSET(0xC7E0B40)
#define LOODBBLDDLH_SET_ISINFINITY_OFFSET UNITYSDK_OFFSET(0xC7E0B20)
#define LOODBBLDDLH__GET_SETFOCUSEDLEVELPOSE_B__30_0_OFFSET UNITYSDK_OFFSET(0xC7E19C0)
#define LOODBBLDDLH__GET_SETLEVELSHOWN_B__28_0_OFFSET UNITYSDK_OFFSET(0xC7E19B0)

inline static constexpr unsigned int LOODBBLDDLH_TypeDefinitionIndex = 87968;

	class LOODBBLDDLH : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::GKJJPMMAION*>* _Holes_k__BackingField; // 0x10
		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* _IsInfinity_k__BackingField; // 0x18
		::CNBNDIABOEF* LKJFJDBKKIK; // 0x20
		::R3::ReactiveProperty_1<::System::Int32>* CAENOHFJEAI; // 0x28
		::R3::Observable_1<::System::Boolean>* _IsClosing_k__BackingField; // 0x30
		::R3::ReactiveProperty_1<::System::Boolean>* ADBIAJBIIOD; // 0x38
		::CNBNDIABOEF* MJHGMPEIFGB; // 0x40
		::Il2CppArray<::R3::ReactiveProperty_1<::UnityEngine::Vector3>*>* GFJFLFCJCMA; // 0x48
		::System::Boolean GFAMGLFOMGI; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOODBBLDDLH_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::GKJJPMMAION*>* get_Holes()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::GKJJPMMAION*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOODBBLDDLH_GET_HOLES_OFFSET))(this);
		}

		::System::Void set_Holes(::System::Collections::Generic::IReadOnlyList_1<::GKJJPMMAION*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GKJJPMMAION*>*))((::PBYTE)hIl2Cpp + LOODBBLDDLH_SET_HOLES_OFFSET))(this, a1);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* get_IsInfinity()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOODBBLDDLH_GET_ISINFINITY_OFFSET))(this);
		}

		::System::Void set_IsInfinity(::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + LOODBBLDDLH_SET_ISINFINITY_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsClosing()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOODBBLDDLH_GET_ISCLOSING_OFFSET))(this);
		}

		::System::Void set_IsClosing(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + LOODBBLDDLH_SET_ISCLOSING_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::R3::ReactiveProperty_1<::UnityEngine::Vector3>*>* BNMLAJMJIIL()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::R3::ReactiveProperty_1<::UnityEngine::Vector3>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOODBBLDDLH_BNMLAJMJIIL_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* DIBJMKLBBJE()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOODBBLDDLH_DIBJMKLBBJE_OFFSET))(this);
		}

		::R3::Observable_1<::System::Int32>* BHJDADGBJMG()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOODBBLDDLH_BHJDADGBJMG_OFFSET))(this);
		}

		::System::Void NLJDCODIHLB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LOODBBLDDLH_NLJDCODIHLB_OFFSET))(this, a1);
		}

		::System::Void OHKINNPENME(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOODBBLDDLH_OHKINNPENME_OFFSET))(this, a1);
		}

		::System::Void KOHOGMCJHBH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOODBBLDDLH_KOHOGMCJHBH_OFFSET))(this);
		}

		::R3::Observer_1<::System::Boolean>* MBECJALDHIF()
		{
			return ((::R3::Observer_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOODBBLDDLH_MBECJALDHIF_OFFSET))(this);
		}

		::R3::Observer_1<::System::Int32>* BIIODAPBMBK()
		{
			return ((::R3::Observer_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOODBBLDDLH_BIIODAPBMBK_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOODBBLDDLH_DISPOSE_OFFSET))(this);
		}

		::System::Void _get_SetLevelShown_b__28_0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LOODBBLDDLH__GET_SETLEVELSHOWN_B__28_0_OFFSET))(this, a1);
		}

		::System::Void _get_SetFocusedLevelPose_b__30_0(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOODBBLDDLH__GET_SETFOCUSEDLEVELPOSE_B__30_0_OFFSET))(this, a1);
		}

	};
