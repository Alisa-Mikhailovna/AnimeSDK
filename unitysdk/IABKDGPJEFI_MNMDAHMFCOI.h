#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IABKDGPJEFI;
namespace RPG::GameCore { class GameEntity; }
namespace System { class IDisposable; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }

#define IABKDGPJEFI_MNMDAHMFCOI_BNNKNIJBGPA_OFFSET UNITYSDK_OFFSET(0x178EB050)
#define IABKDGPJEFI_MNMDAHMFCOI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x178E9C40)
#define IABKDGPJEFI_MNMDAHMFCOI_CCTOR_OFFSET UNITYSDK_OFFSET(0x178EB150)
#define IABKDGPJEFI_MNMDAHMFCOI_CTOR_OFFSET UNITYSDK_OFFSET(0x178EAEC0)
#define IABKDGPJEFI_MNMDAHMFCOI_DEHCLJMCHHO_OFFSET UNITYSDK_OFFSET(0x178EB0A0)
#define IABKDGPJEFI_MNMDAHMFCOI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178EAFD0)
#define IABKDGPJEFI_MNMDAHMFCOI_EPKECAMLCJH_OFFSET UNITYSDK_OFFSET(0x178EAED0)
#define IABKDGPJEFI_MNMDAHMFCOI_KGPCCGNFFJJ_OFFSET UNITYSDK_OFFSET(0x178EAF60)

inline static constexpr unsigned int IABKDGPJEFI_MNMDAHMFCOI_TypeDefinitionIndex = 84851;

	class IABKDGPJEFI_MNMDAHMFCOI : public ::System::Object
	{
	public:
		::IABKDGPJEFI* ADJNOFMEIKM; // 0x10
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x18
		::System::Action_2<::RPG::GameCore::GameEntity*, ::System::Boolean>* MPKAFEJFNKN; // 0x20
		::UnityEngine::Coroutine* NAEJCNNMAKA; // 0x28
		static ::System::IDisposable** StaticGet_COAHELMPGLI()
		{
			return (::System::IDisposable**)UnitySDK::FromName("", "MNMDAHMFCOI")->GetStaticField(0xFDB0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IABKDGPJEFI_MNMDAHMFCOI_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IABKDGPJEFI_MNMDAHMFCOI_CCTOR_OFFSET))();
		}

		static ::System::IDisposable* BPLPBPMEODA(::IABKDGPJEFI* a1, ::RPG::GameCore::GameEntity* a2, ::System::Action_2<::RPG::GameCore::GameEntity*, ::System::Boolean>* a3)
		{
			return ((::System::IDisposable*(*)(::IABKDGPJEFI*, ::RPG::GameCore::GameEntity*, ::System::Action_2<::RPG::GameCore::GameEntity*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + IABKDGPJEFI_MNMDAHMFCOI_BPLPBPMEODA_OFFSET))(a1, a2, a3);
		}

		::System::Collections::IEnumerator* EPKECAMLCJH()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + IABKDGPJEFI_MNMDAHMFCOI_EPKECAMLCJH_OFFSET))(this);
		}

		::System::Void KGPCCGNFFJJ(::System::Double a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + IABKDGPJEFI_MNMDAHMFCOI_KGPCCGNFFJJ_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IABKDGPJEFI_MNMDAHMFCOI_DISPOSE_OFFSET))(this);
		}

		::System::Void DEHCLJMCHHO(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IABKDGPJEFI_MNMDAHMFCOI_DEHCLJMCHHO_OFFSET))(this, a1);
		}

		::System::Void BNNKNIJBGPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IABKDGPJEFI_MNMDAHMFCOI_BNNKNIJBGPA_OFFSET))(this);
		}

	};
