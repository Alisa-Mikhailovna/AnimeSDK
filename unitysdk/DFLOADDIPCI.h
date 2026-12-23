#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHHMPNJIIDI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class AMAFPDALDHA;
class GPMHIHPOLEE;
class HCNODPOFADM;
class OKIBCDEFAAM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DFLOADDIPCI_BGGMLFBIJBN_OFFSET UNITYSDK_OFFSET(0xFE1F8A0)
#define DFLOADDIPCI_CCTOR_OFFSET UNITYSDK_OFFSET(0xFE1FEA0)
#define DFLOADDIPCI_CTOR_OFFSET UNITYSDK_OFFSET(0xFE1ED60)
#define DFLOADDIPCI_IAPNGNHHNBD_OFFSET UNITYSDK_OFFSET(0xFE1F3D0)
#define DFLOADDIPCI_KFGJEKJHIMB_1_OFFSET UNITYSDK_OFFSET(0xFE1F0B0)
#define DFLOADDIPCI_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xFE1EDE0)
#define DFLOADDIPCI_LGLONCAAKGL_OFFSET UNITYSDK_OFFSET(0xFE1F580)
#define DFLOADDIPCI_NNBPBHMNOJJ_OFFSET UNITYSDK_OFFSET(0xFE1FD50)
#define DFLOADDIPCI_NNCLJINPNLG_OFFSET UNITYSDK_OFFSET(0xFE1F750)

inline static constexpr unsigned int DFLOADDIPCI_TypeDefinitionIndex = 81097;

	class DFLOADDIPCI : public ::System::Object
	{
	public:
		::AMAFPDALDHA* ILDJAEPAOMA; // 0x10
		static ::System::Collections::Generic::List_1<::GPMHIHPOLEE*>** StaticGet_FKINCGODJEP()
		{
			return (::System::Collections::Generic::List_1<::GPMHIHPOLEE*>**)UnitySDK::FromName("", "DFLOADDIPCI")->GetStaticField(0x2DE50);
		}

		static ::System::Int32* StaticGet_JAKANCNKGAN()
		{
			return (::System::Int32*)UnitySDK::FromName("", "DFLOADDIPCI")->GetStaticField(0x92E0);
		}

		::System::Void _ctor(::AMAFPDALDHA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AMAFPDALDHA*))((::PBYTE)hIl2Cpp + DFLOADDIPCI_CTOR_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFLOADDIPCI_CCTOR_OFFSET))();
		}

		::RPG::GameCore::FixPoint KFGJEKJHIMB(::HCNODPOFADM* a1, ::GPMHIHPOLEE* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::HCNODPOFADM*, ::GPMHIHPOLEE*))((::PBYTE)hIl2Cpp + DFLOADDIPCI_KFGJEKJHIMB_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::FixPoint KFGJEKJHIMB_1(::HCNODPOFADM* a1, ::OKIBCDEFAAM* a2, ::OKIBCDEFAAM* a3, ::System::UInt32 a4)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::HCNODPOFADM*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::UInt32))((::PBYTE)hIl2Cpp + DFLOADDIPCI_KFGJEKJHIMB_1_OFFSET))(this, a1, a2, a3, a4);
		}

		::RPG::GameCore::FixPoint IAPNGNHHNBD(::HCNODPOFADM* a1, ::OKIBCDEFAAM* a2, ::Il2CppArray<::RPG::GameCore::FixPoint>* a3)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::HCNODPOFADM*, ::OKIBCDEFAAM*, ::Il2CppArray<::RPG::GameCore::FixPoint>*))((::PBYTE)hIl2Cpp + DFLOADDIPCI_IAPNGNHHNBD_OFFSET))(this, a1, a2, a3);
		}

		::OKIBCDEFAAM* LGLONCAAKGL(::GPMHIHPOLEE* a1, ::BHHMPNJIIDI a2)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::GPMHIHPOLEE*, ::BHHMPNJIIDI))((::PBYTE)hIl2Cpp + DFLOADDIPCI_LGLONCAAKGL_OFFSET))(this, a1, a2);
		}

		::OKIBCDEFAAM* NNCLJINPNLG(::GPMHIHPOLEE* a1)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::GPMHIHPOLEE*))((::PBYTE)hIl2Cpp + DFLOADDIPCI_NNCLJINPNLG_OFFSET))(this, a1);
		}

		static ::System::String* BGGMLFBIJBN(::OKIBCDEFAAM* a1)
		{
			return ((::System::String*(*)(::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + DFLOADDIPCI_BGGMLFBIJBN_OFFSET))(a1);
		}

		static ::System::Int32 NNBPBHMNOJJ(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Int32(*)(::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + DFLOADDIPCI_NNBPBHMNOJJ_OFFSET))(a1);
		}

	};
