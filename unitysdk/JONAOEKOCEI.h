#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/Prop/MusicRhythmPropType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class JONAOEKOCEI_PDDPKCAKGJM;
namespace RPG::GameCore { class GameEntity; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define JONAOEKOCEI_APOPHIOCKJD_OFFSET UNITYSDK_OFFSET(0xC1C7350)
#define JONAOEKOCEI_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1C93F0)
#define JONAOEKOCEI_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C67B0)
#define JONAOEKOCEI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1C6980)
#define JONAOEKOCEI_EBEJJPEHLKG_OFFSET UNITYSDK_OFFSET(0xC1C7AE0)
#define JONAOEKOCEI_FDPDCNKMBBP_OFFSET UNITYSDK_OFFSET(0xC1C70E0)
#define JONAOEKOCEI_IGEIDPNEPGL_OFFSET UNITYSDK_OFFSET(0xC1C7130)
#define JONAOEKOCEI_KDCFNLFAKKN_OFFSET UNITYSDK_OFFSET(0xC1C7510)
#define JONAOEKOCEI_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC1C6BF0)
#define JONAOEKOCEI_KNMOGIELNHH_OFFSET UNITYSDK_OFFSET(0xC1C7910)
#define JONAOEKOCEI_LOPICLODLIG_OFFSET UNITYSDK_OFFSET(0xC1C74B0)
#define JONAOEKOCEI_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC1C6B90)
#define JONAOEKOCEI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC1C87C0)

inline static constexpr unsigned int JONAOEKOCEI_TypeDefinitionIndex = 62619;

	class JONAOEKOCEI : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* BAIENHLAKDL; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Vector3>* BKLHLKGDFNK; // 0x18
		::UnityEngine::GameObject* PHLIBDMIHHP; // 0x20
		::UnityEngine::Transform* CDGPBICDJEO; // 0x28
		::RPG::GameCore::GameEntity* KDCHKNNCNLC; // 0x30
		::JONAOEKOCEI_PDDPKCAKGJM* GBBPKOEKFKP; // 0x38
		::System::Collections::Generic::List_1<::System::String*>* KFJCCHGKIDB; // 0x40
		::System::Collections::Generic::List_1<::System::Object*>* GECAOGJCCBE; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* HGCNLFIMDKL; // 0x50
		::System::Int32 PJHBEBBPKDG; // 0x58
		::System::Single LJEOPKOBAGF; // 0x5C
		::UnityEngine::Vector3 AHAJBOAPBMC; // 0x60
		::System::Nullable_1<::UnityEngine::Vector3> PAIBLILBHKH; // 0x6C
		static ::System::String** StaticGet_JMPCCDNCODM()
		{
			return (::System::String**)UnitySDK::FromName("", "JONAOEKOCEI")->GetStaticField(0x13230);
		}

		static ::System::String** StaticGet_CJNOIBEOAFA()
		{
			return (::System::String**)UnitySDK::FromName("", "JONAOEKOCEI")->GetStaticField(0x13238);
		}

		static ::System::String** StaticGet_CEODFDGHPPO()
		{
			return (::System::String**)UnitySDK::FromName("", "JONAOEKOCEI")->GetStaticField(0x13240);
		}

		static ::System::String** StaticGet_ICEBBOPPAOH()
		{
			return (::System::String**)UnitySDK::FromName("", "JONAOEKOCEI")->GetStaticField(0x13248);
		}

		static ::System::Int32* StaticGet_JDILJDFJBMM()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JONAOEKOCEI")->GetStaticField(0x5FA0);
		}

		static ::System::Int32* StaticGet_IKGNGKCPPLJ()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JONAOEKOCEI")->GetStaticField(0x5FA4);
		}

		static ::System::Int32* StaticGet_MLEDIEKPADF()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JONAOEKOCEI")->GetStaticField(0x5FA8);
		}

		static ::System::Int32* StaticGet_MMEKAEBKHGC()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JONAOEKOCEI")->GetStaticField(0x5FAC);
		}

		static ::System::Int32* StaticGet_BBCJKGPEPAF()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JONAOEKOCEI")->GetStaticField(0x5FB0);
		}

		static ::System::Single* StaticGet_FFJKBNAHAFA()
		{
			return (::System::Single*)UnitySDK::FromName("", "JONAOEKOCEI")->GetStaticField(0x5FB4);
		}

		::System::Void _ctor(::UnityEngine::Transform* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JONAOEKOCEI_CTOR_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JONAOEKOCEI_CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JONAOEKOCEI_DISPOSE_OFFSET))(this);
		}

		::System::Void NPAFMEBNFOB(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JONAOEKOCEI_NPAFMEBNFOB_OFFSET))(this, a1);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JONAOEKOCEI_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void FDPDCNKMBBP(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + JONAOEKOCEI_FDPDCNKMBBP_OFFSET))(this, a1);
		}

		::System::Void IGEIDPNEPGL(::System::String* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Vector3 a3, ::RPG::Client::Prop::MusicRhythmPropType a4, ::System::UInt32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::RPG::Client::Prop::MusicRhythmPropType, ::System::UInt32))((::PBYTE)hIl2Cpp + JONAOEKOCEI_IGEIDPNEPGL_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void APOPHIOCKJD(::System::String* a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JONAOEKOCEI_APOPHIOCKJD_OFFSET))(this, a1, a2);
		}

		::System::Void LOPICLODLIG(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JONAOEKOCEI_LOPICLODLIG_OFFSET))(this, a1);
		}

		::System::Void KDCFNLFAKKN(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JONAOEKOCEI_KDCFNLFAKKN_OFFSET))(this, a1);
		}

		::System::Void KNMOGIELNHH(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JONAOEKOCEI_KNMOGIELNHH_OFFSET))(this, a1);
		}

		::System::Void EBEJJPEHLKG(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + JONAOEKOCEI_EBEJJPEHLKG_OFFSET))(this, a1, a2, a3);
		}

		::System::Void PAGKOAEOLKA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JONAOEKOCEI_PAGKOAEOLKA_OFFSET))(this, a1);
		}

	};
