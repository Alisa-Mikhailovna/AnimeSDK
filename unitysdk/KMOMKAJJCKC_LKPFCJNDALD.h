#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KMOMKAJJCKC_LKPFCJNDALD;
namespace Cinemachine { class CinemachineFreeLook; }
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace UnityEngine { class Animation; }

#define KMOMKAJJCKC_LKPFCJNDALD_CTOR_OFFSET UNITYSDK_OFFSET(0xC4C7220)
#define KMOMKAJJCKC_LKPFCJNDALD_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xC4C7200)
#define KMOMKAJJCKC_LKPFCJNDALD_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC4C32D0)
#define KMOMKAJJCKC_LKPFCJNDALD_HJIPBDNPKPP_OFFSET UNITYSDK_OFFSET(0xC4C78D0)
#define KMOMKAJJCKC_LKPFCJNDALD_HLLJJDJIDHO_OFFSET UNITYSDK_OFFSET(0xC4C7AD0)
#define KMOMKAJJCKC_LKPFCJNDALD_JKLFOPBEHFI_OFFSET UNITYSDK_OFFSET(0xC4C7C20)
#define KMOMKAJJCKC_LKPFCJNDALD_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC4C5860)
#define KMOMKAJJCKC_LKPFCJNDALD_LHCEBEPDAPL_OFFSET UNITYSDK_OFFSET(0xC4C7320)
#define KMOMKAJJCKC_LKPFCJNDALD_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0xC4C56E0)
#define KMOMKAJJCKC_LKPFCJNDALD_NFFONAFOPLA_OFFSET UNITYSDK_OFFSET(0xC4C7250)
#define KMOMKAJJCKC_LKPFCJNDALD_NJFIAKMODJN_OFFSET UNITYSDK_OFFSET(0xC4C73E0)
#define KMOMKAJJCKC_LKPFCJNDALD_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC4C5800)
#define KMOMKAJJCKC_LKPFCJNDALD_OEEADELLICL_OFFSET UNITYSDK_OFFSET(0xC4C7B70)
#define KMOMKAJJCKC_LKPFCJNDALD_PDNIBGLPLHP_OFFSET UNITYSDK_OFFSET(0xC4C7A60)
#define KMOMKAJJCKC_LKPFCJNDALD_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xC4C7210)

inline static constexpr unsigned int KMOMKAJJCKC_LKPFCJNDALD_TypeDefinitionIndex = 79504;

	class KMOMKAJJCKC_LKPFCJNDALD : public ::System::Object
	{
	public:
		::UnityEngine::Animation* LEANIBLIFMO; // 0x10
		::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>* BJADIIKLOHI; // 0x18
		::Cinemachine::CinemachineFreeLook* JOKICPFJECI; // 0x20
		::System::Boolean PDCGFPFMPIE; // 0x28
		::System::Boolean MKFLMFAMNFJ; // 0x29
		::System::Boolean JKJINIFBFIO; // 0x2A
		::System::Boolean _IsFinished_k__BackingField; // 0x2B
		::System::Single ABIFHKHHAKM; // 0x2C
		::System::Int32 BAAJGBEFIMH; // 0x30
		::System::Single HDDMHJDBBCA; // 0x34
		::System::Void _ctor(::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>* a1, ::Cinemachine::CinemachineFreeLook* a2, ::System::Boolean a3, ::System::Single a4, ::System::Single a5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>*, ::Cinemachine::CinemachineFreeLook*, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KMOMKAJJCKC_LKPFCJNDALD_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Boolean get_IsFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOMKAJJCKC_LKPFCJNDALD_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void set_IsFinished(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KMOMKAJJCKC_LKPFCJNDALD_SET_ISFINISHED_OFFSET))(this, a1);
		}

		static ::KMOMKAJJCKC_LKPFCJNDALD* LHLALAKKKKJ(::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>* a1, ::Cinemachine::CinemachineFreeLook* a2, ::System::Boolean a3, ::System::Single a4, ::System::Single a5)
		{
			return ((::KMOMKAJJCKC_LKPFCJNDALD*(*)(::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>*, ::Cinemachine::CinemachineFreeLook*, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KMOMKAJJCKC_LKPFCJNDALD_LHLALAKKKKJ_OFFSET))(a1, a2, a3, a4, a5);
		}

		::System::Void NPAFMEBNFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOMKAJJCKC_LKPFCJNDALD_NPAFMEBNFOB_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOMKAJJCKC_LKPFCJNDALD_JLANKNHFKCN_OFFSET))(this);
		}

		::System::Void HJIPBDNPKPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOMKAJJCKC_LKPFCJNDALD_HJIPBDNPKPP_OFFSET))(this);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOMKAJJCKC_LKPFCJNDALD_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Void HLLJJDJIDHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOMKAJJCKC_LKPFCJNDALD_HLLJJDJIDHO_OFFSET))(this);
		}

		::System::Boolean NFFONAFOPLA(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KMOMKAJJCKC_LKPFCJNDALD_NFFONAFOPLA_OFFSET))(this, a1);
		}

		::System::Void OEEADELLICL(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KMOMKAJJCKC_LKPFCJNDALD_OEEADELLICL_OFFSET))(this, a1);
		}

		::System::Void JKLFOPBEHFI(::Cinemachine::CinemachineVirtualCamera* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCamera*))((::PBYTE)hIl2Cpp + KMOMKAJJCKC_LKPFCJNDALD_JKLFOPBEHFI_OFFSET))(this, a1);
		}

		::System::Boolean PDNIBGLPLHP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOMKAJJCKC_LKPFCJNDALD_PDNIBGLPLHP_OFFSET))(this);
		}

		::System::Boolean LHCEBEPDAPL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOMKAJJCKC_LKPFCJNDALD_LHCEBEPDAPL_OFFSET))(this);
		}

		::System::Single NJFIAKMODJN()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOMKAJJCKC_LKPFCJNDALD_NJFIAKMODJN_OFFSET))(this);
		}

	};
