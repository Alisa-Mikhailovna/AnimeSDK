#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
class AHKCPHPIMHB;
class ECBEBJPBFDB;
class KGMGLIMJCIF;
class MPAJNPPLKMP;
class NFFAPNKNMBF;
namespace System { class String; }

#define DOFABGHIKFB_CTOR_OFFSET UNITYSDK_OFFSET(0x13E92D70)
#define DOFABGHIKFB_DOJELFCCGEG_OFFSET UNITYSDK_OFFSET(0x13E92F60)
#define DOFABGHIKFB_JJNDFMMFOGM_OFFSET UNITYSDK_OFFSET(0x13E92E20)
#define DOFABGHIKFB_KAOMJEAAIEO_OFFSET UNITYSDK_OFFSET(0x13E93540)

inline static constexpr unsigned int DOFABGHIKFB_TypeDefinitionIndex = 87728;

	class DOFABGHIKFB : public ::System::Object
	{
	public:
		::NFFAPNKNMBF* MJHHLOPFDNK; // 0x10
		::KGMGLIMJCIF* BPGDIHHHOJE; // 0x18
		::System::Void _ctor(::KGMGLIMJCIF* a1, ::NFFAPNKNMBF* a2)
		{
			return ((::System::Void(*)(::PVOID, ::KGMGLIMJCIF*, ::NFFAPNKNMBF*))((::PBYTE)hIl2Cpp + DOFABGHIKFB_CTOR_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::ECBEBJPBFDB*> JJNDFMMFOGM(::System::UInt32 a1, ::System::String* a2, ::MPAJNPPLKMP* a3, ::AHKCPHPIMHB* a4)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::ECBEBJPBFDB*>(*)(::PVOID, ::System::UInt32, ::System::String*, ::MPAJNPPLKMP*, ::AHKCPHPIMHB*))((::PBYTE)hIl2Cpp + DOFABGHIKFB_JJNDFMMFOGM_OFFSET))(this, a1, a2, a3, a4);
		}

		static ::System::Boolean DOJELFCCGEG(::AHKCPHPIMHB* a1, ::AHKCPHPIMHB* a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::AHKCPHPIMHB*, ::AHKCPHPIMHB*, ::System::String*))((::PBYTE)hIl2Cpp + DOFABGHIKFB_DOJELFCCGEG_OFFSET))(a1, a2, a3);
		}

		static ::System::String* KAOMJEAAIEO(::AHKCPHPIMHB* a1)
		{
			return ((::System::String*(*)(::AHKCPHPIMHB*))((::PBYTE)hIl2Cpp + DOFABGHIKFB_KAOMJEAAIEO_OFFSET))(a1);
		}

	};
