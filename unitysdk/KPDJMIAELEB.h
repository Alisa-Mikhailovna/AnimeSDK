#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
class BMMDNDJIFNH;
class CCPMBMBJFIB;
namespace RPG::Client::DiceyDungeon { class MonoDiceyDungeonPendingActionList; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KPDJMIAELEB_BAFDMNIHDNJ_OFFSET UNITYSDK_OFFSET(0xC51F300)
#define KPDJMIAELEB_BCOHBKPPLLK_OFFSET UNITYSDK_OFFSET(0xC572050)
#define KPDJMIAELEB_CTOR_OFFSET UNITYSDK_OFFSET(0xC51F230)
#define KPDJMIAELEB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC520380)
#define KPDJMIAELEB_DJHJHBJDBLK_OFFSET UNITYSDK_OFFSET(0xC51F960)
#define KPDJMIAELEB_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xC51F460)
#define KPDJMIAELEB_IIEFLAIHJHK_OFFSET UNITYSDK_OFFSET(0xC5200E0)
#define KPDJMIAELEB_INJMFIMBMKE_OFFSET UNITYSDK_OFFSET(0xC51FE30)
#define KPDJMIAELEB_JHOHGJMAJBP_OFFSET UNITYSDK_OFFSET(0xC572430)
#define KPDJMIAELEB_KEMOHAFPCKL_OFFSET UNITYSDK_OFFSET(0xC520250)
#define KPDJMIAELEB_LNEBLEIDLKB_OFFSET UNITYSDK_OFFSET(0xC51FA10)
#define KPDJMIAELEB_MEPLODCBKIC_OFFSET UNITYSDK_OFFSET(0xC51FB80)
#define KPDJMIAELEB_MIKHPDIALMA_OFFSET UNITYSDK_OFFSET(0xC51FEE0)
#define KPDJMIAELEB_NNPCKGMJDPA_OFFSET UNITYSDK_OFFSET(0xC572110)
#define KPDJMIAELEB_OFKNPFJLFCH_OFFSET UNITYSDK_OFFSET(0xC51F2B0)

inline static constexpr unsigned int KPDJMIAELEB_TypeDefinitionIndex = 86330;

	class KPDJMIAELEB : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::BMMDNDJIFNH*>* OBCHNKJCPCI; // 0x10
		::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* EGECGIMALJH; // 0x18
		::CCPMBMBJFIB* GKLCPLJPIHI; // 0x20
		::System::Collections::Generic::HashSet_1<::System::Int32>* DDAJNPJFMDO; // 0x28
		::System::Boolean GIKHKEFONCN; // 0x30
		::System::Boolean IINLKKLGIEG; // 0x31
		::System::Byte _padding0[0x2];
		::System::Int32 OBHGCAFALCJ; // 0x34
		::System::Void _ctor(::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList*))((::PBYTE)hIl2Cpp + KPDJMIAELEB_CTOR_OFFSET))(this, a1);
		}

		::System::Void OFKNPFJLFCH(::CCPMBMBJFIB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CCPMBMBJFIB*))((::PBYTE)hIl2Cpp + KPDJMIAELEB_OFKNPFJLFCH_OFFSET))(this, a1);
		}

		::System::Void BAFDMNIHDNJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDJMIAELEB_BAFDMNIHDNJ_OFFSET))(this);
		}

		::System::Void DMKJAJLNEBK(::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>*))((::PBYTE)hIl2Cpp + KPDJMIAELEB_DMKJAJLNEBK_OFFSET))(this, a1);
		}

		::System::Void DJHJHBJDBLK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDJMIAELEB_DJHJHBJDBLK_OFFSET))(this);
		}

		::System::Void LNEBLEIDLKB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDJMIAELEB_LNEBLEIDLKB_OFFSET))(this);
		}

		::System::Void MIKHPDIALMA(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KPDJMIAELEB_MIKHPDIALMA_OFFSET))(this, a1);
		}

		::System::Void KEMOHAFPCKL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDJMIAELEB_KEMOHAFPCKL_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDJMIAELEB_DISPOSE_OFFSET))(this);
		}

		::BMMDNDJIFNH* IIEFLAIHJHK(::System::UInt32 a1)
		{
			return ((::BMMDNDJIFNH*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KPDJMIAELEB_IIEFLAIHJHK_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::System::Int32>* MEPLODCBKIC()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPDJMIAELEB_MEPLODCBKIC_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask INJMFIMBMKE(::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* a1, ::System::Int32 a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + KPDJMIAELEB_INJMFIMBMKE_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask BCOHBKPPLLK(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KPDJMIAELEB_BCOHBKPPLLK_OFFSET))(this, a1, a2);
		}

		::System::Void NNPCKGMJDPA(::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>*))((::PBYTE)hIl2Cpp + KPDJMIAELEB_NNPCKGMJDPA_OFFSET))(this, a1);
		}

		::System::Void JHOHGJMAJBP(::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::BMMDNDJIFNH*>*))((::PBYTE)hIl2Cpp + KPDJMIAELEB_JHOHGJMAJBP_OFFSET))(this, a1);
		}

	};
