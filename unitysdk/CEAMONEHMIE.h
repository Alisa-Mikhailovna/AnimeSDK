#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OFAFKPOBODD.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BLGDOBIDGOG;
class EIEDLPOJMBL;
class IKGLKMJHBLF;
class IMPIEEHBDPL;
class OABONKPCGKA;
class OHLGJGNFFID;
class OKIBCDEFAAM;
class PLIHDGKHKCN;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CEAMONEHMIE_AOIMJEKPNNE_OFFSET UNITYSDK_OFFSET(0xDB03BD0)
#define CEAMONEHMIE_BNGCOILCAPE_OFFSET UNITYSDK_OFFSET(0xDB03A80)
#define CEAMONEHMIE_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB03C60)
#define CEAMONEHMIE_CTOR_OFFSET UNITYSDK_OFFSET(0xDB02CC0)
#define CEAMONEHMIE_DIGLIONDOFJ_OFFSET UNITYSDK_OFFSET(0xDB032C0)
#define CEAMONEHMIE_EBCEDLBDBCL_OFFSET UNITYSDK_OFFSET(0xDB02D40)
#define CEAMONEHMIE_EBDPMFGJBLK_OFFSET UNITYSDK_OFFSET(0xDB034A0)
#define CEAMONEHMIE_IBKOBALGEMH_OFFSET UNITYSDK_OFFSET(0xDB039D0)
#define CEAMONEHMIE_IOPKOONMGKM_OFFSET UNITYSDK_OFFSET(0xDB02ED0)
#define CEAMONEHMIE_LBEHIANNPHL_OFFSET UNITYSDK_OFFSET(0xDB03020)
#define CEAMONEHMIE_LNKCIGDDDEE_OFFSET UNITYSDK_OFFSET(0xDB03560)
#define CEAMONEHMIE_LPFLGKDJJKM_OFFSET UNITYSDK_OFFSET(0xDB03330)
#define CEAMONEHMIE_NPGBKGMHLMH_OFFSET UNITYSDK_OFFSET(0xDB03780)

inline static constexpr unsigned int CEAMONEHMIE_TypeDefinitionIndex = 86168;

	class CEAMONEHMIE : public ::OFAFKPOBODD
	{
	public:
		::BLGDOBIDGOG* NHNHKBJJKPP; // 0x30
		static ::Il2CppArray<::System::Type*>** StaticGet_KJBEABEJKMM()
		{
			return (::Il2CppArray<::System::Type*>**)UnitySDK::FromName("", "CEAMONEHMIE")->GetStaticField(0x76E20);
		}

		::System::Void _ctor(::IMPIEEHBDPL* a1, ::BLGDOBIDGOG* a2)
		{
			return ((::System::Void(*)(::PVOID, ::IMPIEEHBDPL*, ::BLGDOBIDGOG*))((::PBYTE)hIl2Cpp + CEAMONEHMIE_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CEAMONEHMIE_CCTOR_OFFSET))();
		}

		::System::Void EBCEDLBDBCL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEAMONEHMIE_EBCEDLBDBCL_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask IOPKOONMGKM()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + CEAMONEHMIE_IOPKOONMGKM_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask LBEHIANNPHL(::OHLGJGNFFID* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OHLGJGNFFID*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CEAMONEHMIE_LBEHIANNPHL_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask EBDPMFGJBLK(::EIEDLPOJMBL* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::EIEDLPOJMBL*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CEAMONEHMIE_EBDPMFGJBLK_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask LNKCIGDDDEE(::PLIHDGKHKCN* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::PLIHDGKHKCN*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CEAMONEHMIE_LNKCIGDDDEE_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask NPGBKGMHLMH(::IKGLKMJHBLF* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::IKGLKMJHBLF*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CEAMONEHMIE_NPGBKGMHLMH_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask IBKOBALGEMH(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + CEAMONEHMIE_IBKOBALGEMH_OFFSET))(this, a1, a2);
		}

		::System::Void LPFLGKDJJKM(::OKIBCDEFAAM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + CEAMONEHMIE_LPFLGKDJJKM_OFFSET))(this, a1);
		}

		::OKIBCDEFAAM* DIGLIONDOFJ(::System::Int32 a1)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CEAMONEHMIE_DIGLIONDOFJ_OFFSET))(this, a1);
		}

		::RPG::Client::TextID BNGCOILCAPE(::OABONKPCGKA* a1)
		{
			return ((::RPG::Client::TextID(*)(::PVOID, ::OABONKPCGKA*))((::PBYTE)hIl2Cpp + CEAMONEHMIE_BNGCOILCAPE_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Type*>* AOIMJEKPNNE()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEAMONEHMIE_AOIMJEKPNNE_OFFSET))(this);
		}

	};
