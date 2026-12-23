#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define HFIHBBMPFCI_ACDFJPDNLLI_OFFSET UNITYSDK_OFFSET(0x17735A20)
#define HFIHBBMPFCI_BLMEKIBPODP_OFFSET UNITYSDK_OFFSET(0x17734C10)
#define HFIHBBMPFCI_CCTOR_OFFSET UNITYSDK_OFFSET(0x177361C0)
#define HFIHBBMPFCI_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0x17734CF0)
#define HFIHBBMPFCI_GAHMDDPOJGG_OFFSET UNITYSDK_OFFSET(0x17734D70)
#define HFIHBBMPFCI_HCAMHGMHLDA_OFFSET UNITYSDK_OFFSET(0x17735660)
#define HFIHBBMPFCI_PPBIDEFALBP_OFFSET UNITYSDK_OFFSET(0x17735CD0)

inline static constexpr unsigned int HFIHBBMPFCI_TypeDefinitionIndex = 81033;

	class HFIHBBMPFCI : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_MGACFJIGGLL()
		{
			return (::System::String**)UnitySDK::FromName("", "HFIHBBMPFCI")->GetStaticField(0x2A580);
		}

		static ::System::Boolean* StaticGet_KKJLMNLCMBK()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "HFIHBBMPFCI")->GetStaticField(0x8C30);
		}

		static ::System::Int32* StaticGet_GBDHHEJCPKO()
		{
			return (::System::Int32*)UnitySDK::FromName("", "HFIHBBMPFCI")->GetStaticField(0x8C34);
		}

		static ::System::Int32* StaticGet_FCDIAMJCPCM()
		{
			return (::System::Int32*)UnitySDK::FromName("", "HFIHBBMPFCI")->GetStaticField(0x8C38);
		}

		static ::System::Double* StaticGet_MBMKHBKHIPH()
		{
			return (::System::Double*)UnitySDK::FromName("", "HFIHBBMPFCI")->GetStaticField(0x8C40);
		}

		static ::System::Int32* StaticGet_HFILHLJNLKM()
		{
			return (::System::Int32*)UnitySDK::FromName("", "HFIHBBMPFCI")->GetStaticField(0x8C48);
		}

		static ::System::Int32* StaticGet_MKFIHMGNDNK()
		{
			return (::System::Int32*)UnitySDK::FromName("", "HFIHBBMPFCI")->GetStaticField(0x8C4C);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HFIHBBMPFCI_CCTOR_OFFSET))();
		}

		static ::System::String* BLMEKIBPODP()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + HFIHBBMPFCI_BLMEKIBPODP_OFFSET))();
		}

		static ::System::Int64 FHLALJENMHB()
		{
			return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + HFIHBBMPFCI_FHLALJENMHB_OFFSET))();
		}

		static ::System::Void GAHMDDPOJGG(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int64 a6)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int64))((::PBYTE)hIl2Cpp + HFIHBBMPFCI_GAHMDDPOJGG_OFFSET))(a1, a2, a3, a4, a5, a6);
		}

		static ::System::Void HCAMHGMHLDA(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + HFIHBBMPFCI_HCAMHGMHLDA_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Void ACDFJPDNLLI(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Int64 a3, ::System::Int64 a4)
		{
			return ((::System::Void(*)(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + HFIHBBMPFCI_ACDFJPDNLLI_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Void PPBIDEFALBP(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int64 a6)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int64))((::PBYTE)hIl2Cpp + HFIHBBMPFCI_PPBIDEFALBP_OFFSET))(a1, a2, a3, a4, a5, a6);
		}

	};
