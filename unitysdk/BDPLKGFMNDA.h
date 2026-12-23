#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/Client/UISkillIndex.h"
#include "unitysdk/IGKFNIEJGLM.h"
class CAJBDLAOBPF;
class DNLBGJNPCON;
class KNOCJADNCOA;
class MLEDNKPLEAM;
class NMNIJNNFPGP;
class PPMIMKCKGME;
namespace RPG::Client { class PrefabLoadMeta; }
namespace RPG::GameCore { class BattleInstance; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define BDPLKGFMNDA_AJFDLJJCFGA_OFFSET UNITYSDK_OFFSET(0xBED8EC0)
#define BDPLKGFMNDA_AJPENEHACEG_OFFSET UNITYSDK_OFFSET(0xBED9180)
#define BDPLKGFMNDA_CBHGEGECCDH_OFFSET UNITYSDK_OFFSET(0xBED8E00)
#define BDPLKGFMNDA_CCTOR_OFFSET UNITYSDK_OFFSET(0xBED9540)
#define BDPLKGFMNDA_CTOR_OFFSET UNITYSDK_OFFSET(0xBED94E0)
#define BDPLKGFMNDA_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xBED89A0)
#define BDPLKGFMNDA_GCFMGAJPMBL_OFFSET UNITYSDK_OFFSET(0xBED93E0)
#define BDPLKGFMNDA_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xBED8C30)
#define BDPLKGFMNDA_NFFCFBOBIDA_OFFSET UNITYSDK_OFFSET(0xBED8FF0)
#define BDPLKGFMNDA_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xBED8CA0)
#define BDPLKGFMNDA_PBCIPFDJLBA_OFFSET UNITYSDK_OFFSET(0xBED90B0)
#define BDPLKGFMNDA_PNJKFOILFOB_OFFSET UNITYSDK_OFFSET(0xBED8FA0)
#define BDPLKGFMNDA__INITVARONCE_OFFSET UNITYSDK_OFFSET(0xBED8070)
#define BDPLKGFMNDA__ONBIND_OFFSET UNITYSDK_OFFSET(0xBED82F0)
#define BDPLKGFMNDA__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xBED8220)
#define BDPLKGFMNDA__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBED8A60)

inline static constexpr unsigned int BDPLKGFMNDA_TypeDefinitionIndex = 75210;

	class BDPLKGFMNDA : public ::FMPCODLIOLG
	{
	public:
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x68
		::PPMIMKCKGME* PNPNGCLCCNP; // 0x70
		::RPG::Client::PrefabLoadMeta* BFFGFGEMCCH; // 0x78
		::CAJBDLAOBPF* IFNJNEAHGIH; // 0x80
		::DNLBGJNPCON* GNGKDLOEKLN; // 0x88
		::CAJBDLAOBPF* CGADMHJAMCK; // 0x90
		::UnityEngine::Transform* HABCGOICJEI; // 0x98
		::System::Collections::Generic::Dictionary_2<::RPG::Client::UISkillIndex, ::NMNIJNNFPGP*>* OMBMEAGNBNL; // 0xA0
		::DNLBGJNPCON* LMJLIBIIINI; // 0xA8
		::UnityEngine::Animator* APPGGMLEPLN; // 0xB0
		::RPG::GameCore::BattleInstance* CKPCDFOHJIE; // 0xB8
		::Il2CppArray<::MLEDNKPLEAM*>* PDPMGFLOHDD; // 0xC0
		::System::Boolean EINNACFPAEN; // 0xC8
		::System::Boolean COKDIOCOGJK; // 0xC9
		::System::Byte _padding0[0x2];
		::System::Int32 AGNBPBHIKMG; // 0xCC
		static ::System::Int32* StaticGet_JPLIPLNMKAL()
		{
			return (::System::Int32*)UnitySDK::FromName("", "BDPLKGFMNDA")->GetStaticField(0x110F0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPLKGFMNDA_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDPLKGFMNDA_CCTOR_OFFSET))();
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPLKGFMNDA__INITVARONCE_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + BDPLKGFMNDA__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPLKGFMNDA__ONBIND_OFFSET))(this);
		}

		::System::Void ECOHEIAHIAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPLKGFMNDA_ECOHEIAHIAO_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPLKGFMNDA__SETUPVIEW_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::KNOCJADNCOA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KNOCJADNCOA*))((::PBYTE)hIl2Cpp + BDPLKGFMNDA_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IEnumerable_1<::NMNIJNNFPGP*>* CBHGEGECCDH(::RPG::Client::UISkillIndex a1, ::System::Boolean a2)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::NMNIJNNFPGP*>*(*)(::PVOID, ::RPG::Client::UISkillIndex, ::System::Boolean))((::PBYTE)hIl2Cpp + BDPLKGFMNDA_CBHGEGECCDH_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IEnumerable_1<::NMNIJNNFPGP*>* AJFDLJJCFGA()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::NMNIJNNFPGP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPLKGFMNDA_AJFDLJJCFGA_OFFSET))(this);
		}

		::RPG::Client::UISkillIndex PNJKFOILFOB(::RPG::Client::UISkillIndex a1)
		{
			return ((::RPG::Client::UISkillIndex(*)(::PVOID, ::RPG::Client::UISkillIndex))((::PBYTE)hIl2Cpp + BDPLKGFMNDA_PNJKFOILFOB_OFFSET))(this, a1);
		}

		::System::Void NFFCFBOBIDA(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BDPLKGFMNDA_NFFCFBOBIDA_OFFSET))(this, a1);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPLKGFMNDA_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void GCFMGAJPMBL(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BDPLKGFMNDA_GCFMGAJPMBL_OFFSET))(this, a1);
		}

		::System::Void PBCIPFDJLBA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPLKGFMNDA_PBCIPFDJLBA_OFFSET))(this);
		}

		::System::Void AJPENEHACEG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPLKGFMNDA_AJPENEHACEG_OFFSET))(this);
		}

	};
