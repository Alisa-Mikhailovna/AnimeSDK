#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BMMDNDJIFNH;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LNAPPMLPEMO_CTOR_OFFSET UNITYSDK_OFFSET(0xC79FF90)
#define LNAPPMLPEMO_DDIFFBKBEHB_OFFSET UNITYSDK_OFFSET(0xC79FCB0)
#define LNAPPMLPEMO_DMHJINGNBIH_OFFSET UNITYSDK_OFFSET(0xC79FB10)
#define LNAPPMLPEMO_FLMMLNEHNEO_OFFSET UNITYSDK_OFFSET(0xC79FBB0)
#define LNAPPMLPEMO_GET_FROZEN_OFFSET UNITYSDK_OFFSET(0xC79EFF0)
#define LNAPPMLPEMO_HFOHNKGJEJD_OFFSET UNITYSDK_OFFSET(0xC79F080)
#define LNAPPMLPEMO_KMHKBJJJENF_OFFSET UNITYSDK_OFFSET(0xC79F600)
#define LNAPPMLPEMO_MLHHICBNLDI_OFFSET UNITYSDK_OFFSET(0xC79FB70)
#define LNAPPMLPEMO_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xC79FA90)
#define LNAPPMLPEMO_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC79F9A0)
#define LNAPPMLPEMO_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xC79F010)
#define LNAPPMLPEMO_SET_FROZEN_OFFSET UNITYSDK_OFFSET(0xC79F000)

inline static constexpr unsigned int LNAPPMLPEMO_TypeDefinitionIndex = 86329;

	class LNAPPMLPEMO : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::BMMDNDJIFNH*>* OBCHNKJCPCI; // 0x10
		::System::Collections::Generic::HashSet_1<::System::Int32>* DNHEMJPGPNE; // 0x18
		::System::Boolean _Frozen_k__BackingField; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPPMLPEMO_CTOR_OFFSET))(this);
		}

		::System::Boolean get_Frozen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPPMLPEMO_GET_FROZEN_OFFSET))(this);
		}

		::System::Void set_Frozen(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LNAPPMLPEMO_SET_FROZEN_OFFSET))(this, a1);
		}

		::System::Void PKADDEPKJFN(::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>*))((::PBYTE)hIl2Cpp + LNAPPMLPEMO_PKADDEPKJFN_OFFSET))(this, a1);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPPMLPEMO_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void NHPDCPKMNAM(::System::Int32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + LNAPPMLPEMO_NHPDCPKMNAM_OFFSET))(this, a1, a2);
		}

		::System::Boolean DMHJINGNBIH(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNAPPMLPEMO_DMHJINGNBIH_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>* MLHHICBNLDI()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPPMLPEMO_MLHHICBNLDI_OFFSET))(this);
		}

		::System::Void KMHKBJJJENF(::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>*))((::PBYTE)hIl2Cpp + LNAPPMLPEMO_KMHKBJJJENF_OFFSET))(this, a1);
		}

		::System::Void HFOHNKGJEJD(::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>*))((::PBYTE)hIl2Cpp + LNAPPMLPEMO_HFOHNKGJEJD_OFFSET))(this, a1);
		}

		static ::System::Boolean DDIFFBKBEHB(::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>* a1, ::System::Int32 a2)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>*, ::System::Int32))((::PBYTE)hIl2Cpp + LNAPPMLPEMO_DDIFFBKBEHB_OFFSET))(a1, a2);
		}

		::System::Int32 FLMMLNEHNEO(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNAPPMLPEMO_FLMMLNEHNEO_OFFSET))(this, a1);
		}

	};
