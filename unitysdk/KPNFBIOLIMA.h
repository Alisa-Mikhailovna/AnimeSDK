#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define KPNFBIOLIMA_ANEDHKJABMN_OFFSET UNITYSDK_OFFSET(0xC58A820)
#define KPNFBIOLIMA_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0xC588F60)
#define KPNFBIOLIMA_CTOR_OFFSET UNITYSDK_OFFSET(0xC588C60)
#define KPNFBIOLIMA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC588C70)
#define KPNFBIOLIMA_FKABDJFMJEP_OFFSET UNITYSDK_OFFSET(0xC58A940)
#define KPNFBIOLIMA_HMCBKHHIMML_OFFSET UNITYSDK_OFFSET(0xC58A800)
#define KPNFBIOLIMA_ILJOIGNFIBI_OFFSET UNITYSDK_OFFSET(0xC58A8A0)
#define KPNFBIOLIMA_KGGEOBDNLNL_OFFSET UNITYSDK_OFFSET(0xC58A930)
#define KPNFBIOLIMA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC588CC0)
#define KPNFBIOLIMA_MGHMEAPNJNA_OFFSET UNITYSDK_OFFSET(0xC58A8B0)
#define KPNFBIOLIMA_NHONNHCIOOJ_OFFSET UNITYSDK_OFFSET(0xC58A810)

inline static constexpr unsigned int KPNFBIOLIMA_TypeDefinitionIndex = 71590;

	class KPNFBIOLIMA : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Transform*>* GGIHGMALFPJ; // 0x10
		::Il2CppArray<::UnityEngine::Transform*>* PMPBJKLGEAF; // 0x18
		::Il2CppArray<::UnityEngine::Vector3>* BPNDEODJIMA; // 0x20
		::Il2CppArray<::System::Single>* GAEDDPBHPJB; // 0x28
		::UnityEngine::Transform* GKNBCPMJHMN; // 0x30
		::System::Single OPPPEMFFLDP; // 0x38
		::System::Boolean DOFJLCMOJML; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Single CFNOCGHABOH; // 0x40
		::System::Single DMBNFEGGFFL; // 0x44
		::System::Single CLKJEOCKGKE; // 0x48
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNFBIOLIMA_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNFBIOLIMA_DISPOSE_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::System::UInt32 a3, ::UnityEngine::AnimationCurve* a4, ::Il2CppArray<::UnityEngine::Transform*>* a5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::UInt32, ::UnityEngine::AnimationCurve*, ::Il2CppArray<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + KPNFBIOLIMA_KPJGDHLENIP_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void CIJDJDICMMM(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KPNFBIOLIMA_CIJDJDICMMM_OFFSET))(this, a1);
		}

		::System::Boolean HMCBKHHIMML()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNFBIOLIMA_HMCBKHHIMML_OFFSET))(this);
		}

		::System::Single NHONNHCIOOJ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNFBIOLIMA_NHONNHCIOOJ_OFFSET))(this);
		}

		::System::Void ANEDHKJABMN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KPNFBIOLIMA_ANEDHKJABMN_OFFSET))(this, a1);
		}

		::System::Single ILJOIGNFIBI()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNFBIOLIMA_ILJOIGNFIBI_OFFSET))(this);
		}

		::System::Void MGHMEAPNJNA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KPNFBIOLIMA_MGHMEAPNJNA_OFFSET))(this, a1);
		}

		::System::Single KGGEOBDNLNL()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNFBIOLIMA_KGGEOBDNLNL_OFFSET))(this);
		}

		::System::Single FKABDJFMJEP()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNFBIOLIMA_FKABDJFMJEP_OFFSET))(this);
		}

	};
