#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGameShare/TeamTowersCore/TeamTowersInputActionType.h"
#include "unitysdk/RPG/GameCore/TeamTowersAIParamType.h"
#include "unitysdk/RPG/MVector2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HGCDFKINFPA.h"
class CAHLPKGIABH;
class GBJHOMFKNDE;
class HNLKNLJBHDD;
class IOJGBIAJBIC;
class MDHODFHBAAO;
class PLMODIOCPAF;
namespace RPG::GameCore { class TeamTowersAIConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CFEFEPIDGKB_ALHEDHCKHAH_OFFSET UNITYSDK_OFFSET(0x1E58EEC0)
#define CFEFEPIDGKB_AMPFFJEDJGE_OFFSET UNITYSDK_OFFSET(0x1E58F550)
#define CFEFEPIDGKB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E590D40)
#define CFEFEPIDGKB_DNLENAELMAD_OFFSET UNITYSDK_OFFSET(0x1E58FFC0)
#define CFEFEPIDGKB_GET_NEXTINPUTACTION_OFFSET UNITYSDK_OFFSET(0x1E590D10)
#define CFEFEPIDGKB_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E58EB20)
#define CFEFEPIDGKB_HEHJDNOJCOI_OFFSET UNITYSDK_OFFSET(0x1E590D30)
#define CFEFEPIDGKB_IHICEEBNKKN_OFFSET UNITYSDK_OFFSET(0x1E58F670)
#define CFEFEPIDGKB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E58ED20)
#define CFEFEPIDGKB_KGOINJJLHGM_OFFSET UNITYSDK_OFFSET(0x1E58EFF0)
#define CFEFEPIDGKB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E58E8D0)
#define CFEFEPIDGKB_LNPONNKKNNE_OFFSET UNITYSDK_OFFSET(0x1E58EB70)
#define CFEFEPIDGKB_NIIEJHPNGJA_OFFSET UNITYSDK_OFFSET(0x1E58EA10)
#define CFEFEPIDGKB_NLKPKABOIPJ_OFFSET UNITYSDK_OFFSET(0x1E590BA0)
#define CFEFEPIDGKB_OBAPBMMEEGC_OFFSET UNITYSDK_OFFSET(0x1E58FAF0)
#define CFEFEPIDGKB_OCJCMJBCHIC_OFFSET UNITYSDK_OFFSET(0x1E58F750)
#define CFEFEPIDGKB_PBDAFAKBCGM_OFFSET UNITYSDK_OFFSET(0x1E58F210)
#define CFEFEPIDGKB_SET_NEXTINPUTACTION_OFFSET UNITYSDK_OFFSET(0x1E590D20)

inline static constexpr unsigned int CFEFEPIDGKB_TypeDefinitionIndex = 38735;

	class CFEFEPIDGKB : public ::System::Object
	{
	public:
		::PLMODIOCPAF* PDENFEFCAGN; // 0x10
		::System::Collections::Generic::List_1<::CAHLPKGIABH*>* ALCCLOKILPL; // 0x18
		::CAHLPKGIABH* MANEKNPNILP; // 0x20
		::MDHODFHBAAO* JEOADHBDKMO; // 0x28
		::System::Collections::Generic::List_1<::IOJGBIAJBIC*>* JEMGLDDOPFM; // 0x30
		::HNLKNLJBHDD* FPKJBBGNPBB; // 0x38
		::System::Int32 KNLIPEKMICF; // 0x40
		::System::Int32 MBKGOFAHEME; // 0x44
		::System::Single FPCJAMDMONB; // 0x48
		::RPG::MVector2 AILIKDEBMOO; // 0x4C
		::System::Int32 BNKBEOHFPLM; // 0x54
		::System::Single DGONAMEFLAI; // 0x58
		::System::Int32 EACDGPCDMFI; // 0x5C
		::System::Int32 JOOMGLOODGI; // 0x60
		::System::Boolean NHHALCBIMOF; // 0x64
		::System::Boolean DLNNFPKMHLO; // 0x65
		::System::Byte _padding0[0x2];
		::System::Int32 DHMPFJDBPDF; // 0x68
		::System::Single MFNEBFBIAMK; // 0x6C
		::System::Single EDENKCJENDB; // 0x70
		::System::Single BKKIFNGBDAM; // 0x74
		::System::Single BOINDOAKOAK; // 0x78
		::System::Single PGKAFGGPHMH; // 0x7C
		::System::Int32 HEEIDDLIOMP; // 0x80
		::System::Int32 EOKGNNINCNM; // 0x84
		::RPG::MVector2 HCMBEICKNCI; // 0x88
		::System::Single KCHICCLINJN; // 0x90
		::System::Int32 FDKGLFOFAJM; // 0x94
		::System::Single MBPEINKNHAF; // 0x98
		::RPG::MVector2 CLODCALCCFF; // 0x9C
		::System::Int32 KGPAGGHKPLP; // 0xA4
		::System::Single FIFMOFDCOKC; // 0xA8
		::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersInputActionType _NextInputAction_k__BackingField; // 0xAC
		// static const ::System::Object OAHNMNMGHBH; // 0x0
		// static const ::System::Object JOFEFPACONH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::PLMODIOCPAF* a1, ::MDHODFHBAAO* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::RPG::GameCore::TeamTowersAIConfig* a6)
		{
			return ((::System::Void(*)(::PVOID, ::PLMODIOCPAF*, ::MDHODFHBAAO*, ::System::Single, ::System::Single, ::System::Single, ::RPG::GameCore::TeamTowersAIConfig*))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_KPJGDHLENIP_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Void LNPONNKKNNE(::HNLKNLJBHDD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HNLKNLJBHDD*))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_LNPONNKKNNE_OFFSET))(this, a1);
		}

		::System::Void NIIEJHPNGJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_NIIEJHPNGJA_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void ALHEDHCKHAH(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_ALHEDHCKHAH_OFFSET))(this, a1);
		}

		::System::Void KGOINJJLHGM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_KGOINJJLHGM_OFFSET))(this);
		}

		::System::Void PBDAFAKBCGM(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_PBDAFAKBCGM_OFFSET))(this, a1, a2);
		}

		static ::HNLKNLJBHDD* OBAPBMMEEGC(::CAHLPKGIABH* a1)
		{
			return ((::HNLKNLJBHDD*(*)(::CAHLPKGIABH*))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_OBAPBMMEEGC_OFFSET))(a1);
		}

		::System::Void OCJCMJBCHIC(::System::Single a1, ::GBJHOMFKNDE* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::GBJHOMFKNDE*))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_OCJCMJBCHIC_OFFSET))(this, a1, a2);
		}

		::System::Single DNLENAELMAD()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_DNLENAELMAD_OFFSET))(this);
		}

		::System::Boolean AMPFFJEDJGE(::HGCDFKINFPA a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HGCDFKINFPA))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_AMPFFJEDJGE_OFFSET))(this, a1);
		}

		::System::Boolean IHICEEBNKKN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_IHICEEBNKKN_OFFSET))(this);
		}

		::System::Void NLKPKABOIPJ(::RPG::GameCore::TeamTowersAIParamType a1, ::Il2CppArray<::System::Int32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TeamTowersAIParamType, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_NLKPKABOIPJ_OFFSET))(this, a1, a2);
		}

		::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersInputActionType get_NextInputAction()
		{
			return ((::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersInputActionType(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_GET_NEXTINPUTACTION_OFFSET))(this);
		}

		::System::Void set_NextInputAction(::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersInputActionType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersInputActionType))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_SET_NEXTINPUTACTION_OFFSET))(this, a1);
		}

		::HNLKNLJBHDD* HEHJDNOJCOI()
		{
			return ((::HNLKNLJBHDD*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEFEPIDGKB_HEHJDNOJCOI_OFFSET))(this);
		}

	};
