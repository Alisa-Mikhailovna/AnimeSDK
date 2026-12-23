#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDAMCBDNMKL.h"
#include "unitysdk/JMLOMHHEAEJ_HEKHJHGPDAP.h"
namespace RPG::GameCore { class SetCharacterPartsVisibility; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JMLOMHHEAEJ_ALHKLLOHLOI_OFFSET UNITYSDK_OFFSET(0xC18C1D0)
#define JMLOMHHEAEJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xC18D260)
#define JMLOMHHEAEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC18D1E0)
#define JMLOMHHEAEJ_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC18C050)
#define JMLOMHHEAEJ_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xC18D040)

inline static constexpr unsigned int JMLOMHHEAEJ_TypeDefinitionIndex = 59559;

	class JMLOMHHEAEJ : public ::MDAMCBDNMKL
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* DAGOAIPECKG; // 0x20
		static ::Il2CppArray<::System::Int32>** StaticGet_INDALFDGAGD()
		{
			return (::Il2CppArray<::System::Int32>**)UnitySDK::FromName("", "JMLOMHHEAEJ")->GetStaticField(0xDBE0);
		}

		static ::System::Int32* StaticGet_FCLPNFEHLFB()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JMLOMHHEAEJ")->GetStaticField(0x5220);
		}

		static ::System::Int32* StaticGet_FOEMGBMLAJJ()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JMLOMHHEAEJ")->GetStaticField(0x5224);
		}

		static ::System::Int32* StaticGet_JHIMOHCAMCK()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JMLOMHHEAEJ")->GetStaticField(0x5228);
		}

		// static const ::System::Object OHCMDJEPCIN; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLOMHHEAEJ_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JMLOMHHEAEJ_CCTOR_OFFSET))();
		}

		::System::Void DADCFBHGLOH(::RPG::GameCore::SetCharacterPartsVisibility* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SetCharacterPartsVisibility*))((::PBYTE)hIl2Cpp + JMLOMHHEAEJ_DADCFBHGLOH_OFFSET))(this, a1);
		}

		::System::Void OnModelArtLoaded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLOMHHEAEJ_ONMODELARTLOADED_OFFSET))(this);
		}

		::System::Void ALHKLLOHLOI(::JMLOMHHEAEJ_HEKHJHGPDAP a1)
		{
			return ((::System::Void(*)(::PVOID, ::JMLOMHHEAEJ_HEKHJHGPDAP))((::PBYTE)hIl2Cpp + JMLOMHHEAEJ_ALHKLLOHLOI_OFFSET))(this, a1);
		}

	};
