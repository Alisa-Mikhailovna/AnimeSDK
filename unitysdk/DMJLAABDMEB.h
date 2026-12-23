#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OFAFKPOBODD.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Nullable_1.h"
class DLFEPAMCENL;
class EIJHAIEMMDJ;
class HIBIKELKJGH;
class IMPIEEHBDPL;
class LCKLLKAJJGG;
class LMJKDOMIBEF;
class OKIBCDEFAAM;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DMJLAABDMEB_AOIMJEKPNNE_OFFSET UNITYSDK_OFFSET(0x11CC4BE0)
#define DMJLAABDMEB_APDECLFCJPO_OFFSET UNITYSDK_OFFSET(0x11CC4AA0)
#define DMJLAABDMEB_BHJDKPMPFLI_OFFSET UNITYSDK_OFFSET(0x11CC3E40)
#define DMJLAABDMEB_BMLKMBPIJOB_OFFSET UNITYSDK_OFFSET(0x11CC3B30)
#define DMJLAABDMEB_CCTOR_OFFSET UNITYSDK_OFFSET(0x11CC4C70)
#define DMJLAABDMEB_CPNFJDFKALA_OFFSET UNITYSDK_OFFSET(0x11CC3870)
#define DMJLAABDMEB_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC3690)
#define DMJLAABDMEB_DEPBBBMNINE_OFFSET UNITYSDK_OFFSET(0x11CC4420)
#define DMJLAABDMEB_EBCEDLBDBCL_OFFSET UNITYSDK_OFFSET(0x11CC38F0)
#define DMJLAABDMEB_FFOMGOLLPLI_OFFSET UNITYSDK_OFFSET(0x11CC49B0)
#define DMJLAABDMEB_FHCELBAEFCB_OFFSET UNITYSDK_OFFSET(0x11CC3D70)
#define DMJLAABDMEB_IOPKOONMGKM_OFFSET UNITYSDK_OFFSET(0x11CC3A40)
#define DMJLAABDMEB_JCBJOOFFFKA_OFFSET UNITYSDK_OFFSET(0x11CC3710)
#define DMJLAABDMEB_KIENFDAOJOH_OFFSET UNITYSDK_OFFSET(0x11CC4860)
#define DMJLAABDMEB_KOEGDNPLHIN_OFFSET UNITYSDK_OFFSET(0x11CC3CB0)
#define DMJLAABDMEB_PFOBKHDFBEC_OFFSET UNITYSDK_OFFSET(0x11CC3F60)
#define DMJLAABDMEB___ONREFRESHINITIALSTATEASYNC_B__4_0_OFFSET UNITYSDK_OFFSET(0x11CC4E10)

inline static constexpr unsigned int DMJLAABDMEB_TypeDefinitionIndex = 86179;

	class DMJLAABDMEB : public ::OFAFKPOBODD
	{
	public:
		::LMJKDOMIBEF* NHNHKBJJKPP; // 0x30
		static ::Il2CppArray<::System::Type*>** StaticGet_KJBEABEJKMM()
		{
			return (::Il2CppArray<::System::Type*>**)UnitySDK::FromName("", "DMJLAABDMEB")->GetStaticField(0x46430);
		}

		::System::Void _ctor(::IMPIEEHBDPL* a1, ::LMJKDOMIBEF* a2)
		{
			return ((::System::Void(*)(::PVOID, ::IMPIEEHBDPL*, ::LMJKDOMIBEF*))((::PBYTE)hIl2Cpp + DMJLAABDMEB_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMJLAABDMEB_CCTOR_OFFSET))();
		}

		::System::Void JCBJOOFFFKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJLAABDMEB_JCBJOOFFFKA_OFFSET))(this);
		}

		::System::Void CPNFJDFKALA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJLAABDMEB_CPNFJDFKALA_OFFSET))(this);
		}

		::System::Void EBCEDLBDBCL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJLAABDMEB_EBCEDLBDBCL_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask IOPKOONMGKM()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJLAABDMEB_IOPKOONMGKM_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask BMLKMBPIJOB(::EIJHAIEMMDJ* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::EIJHAIEMMDJ*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DMJLAABDMEB_BMLKMBPIJOB_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask KOEGDNPLHIN(::LCKLLKAJJGG* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::LCKLLKAJJGG*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DMJLAABDMEB_KOEGDNPLHIN_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask FHCELBAEFCB(::DLFEPAMCENL* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::DLFEPAMCENL*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DMJLAABDMEB_FHCELBAEFCB_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask BHJDKPMPFLI(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2, ::System::Nullable_1<::System::Int32> a3, ::System::Nullable_1<::System::Int32> a4, ::System::Boolean a5)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken, ::System::Nullable_1<::System::Int32>, ::System::Nullable_1<::System::Int32>, ::System::Boolean))((::PBYTE)hIl2Cpp + DMJLAABDMEB_BHJDKPMPFLI_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::Il2CppArray<::HIBIKELKJGH*>* PFOBKHDFBEC(::OKIBCDEFAAM* a1, ::System::Collections::Generic::IReadOnlyList_1<::OKIBCDEFAAM*>* a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a3, ::System::Collections::Generic::List_1<::System::Int32>* a4, ::System::Nullable_1<::System::Int32> a5, ::System::Boolean a6)
		{
			return ((::Il2CppArray<::HIBIKELKJGH*>*(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Collections::Generic::IReadOnlyList_1<::OKIBCDEFAAM*>*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Nullable_1<::System::Int32>, ::System::Boolean))((::PBYTE)hIl2Cpp + DMJLAABDMEB_PFOBKHDFBEC_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		static ::System::Boolean KIENFDAOJOH(::HIBIKELKJGH* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2, ::System::Nullable_1<::System::Int32> a3, ::System::Boolean a4)
		{
			return ((::System::Boolean(*)(::HIBIKELKJGH*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Nullable_1<::System::Int32>, ::System::Boolean))((::PBYTE)hIl2Cpp + DMJLAABDMEB_KIENFDAOJOH_OFFSET))(a1, a2, a3, a4);
		}

		::HIBIKELKJGH* DEPBBBMNINE(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2)
		{
			return ((::HIBIKELKJGH*(*)(::PVOID, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + DMJLAABDMEB_DEPBBBMNINE_OFFSET))(this, a1, a2);
		}

		static ::System::Int32 FFOMGOLLPLI(::OKIBCDEFAAM* a1, ::System::Collections::Generic::List_1<::System::Int32>* a2)
		{
			return ((::System::Int32(*)(::OKIBCDEFAAM*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DMJLAABDMEB_FFOMGOLLPLI_OFFSET))(a1, a2);
		}

		::System::Void APDECLFCJPO(::OKIBCDEFAAM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + DMJLAABDMEB_APDECLFCJPO_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Type*>* AOIMJEKPNNE()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJLAABDMEB_AOIMJEKPNNE_OFFSET))(this);
		}

		::System::Void __OnRefreshInitialStateAsync_b__4_0(::OKIBCDEFAAM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + DMJLAABDMEB___ONREFRESHINITIALSTATEASYNC_B__4_0_OFFSET))(this, a1);
		}

	};
