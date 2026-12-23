#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AJCINPHMKLC;
class AJCINPHMKLC_FEEKKEIPJMF;
class EIINIOMCNLI;
class IMPIEEHBDPL;
class NABLMNFLFLD;
namespace System { class Object; }

#define FDFEOHKIIIJ_ABKBOGIGAEH_1_OFFSET UNITYSDK_OFFSET(0x17113130)
#define FDFEOHKIIIJ_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x171130A0)
#define FDFEOHKIIIJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17112A00)
#define FDFEOHKIIIJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x171135C0)
#define FDFEOHKIIIJ_CONEJHHLMNL_OFFSET UNITYSDK_OFFSET(0x17113490)
#define FDFEOHKIIIJ_HOOKEILPEHN_OFFSET UNITYSDK_OFFSET(0x17112FD0)
#define FDFEOHKIIIJ_IOJEBEGADHL_OFFSET UNITYSDK_OFFSET(0x17112F30)
#define FDFEOHKIIIJ_LDCKNHHGCLL_OFFSET UNITYSDK_OFFSET(0x17112E80)
#define FDFEOHKIIIJ_OJHCJEADAFJ_OFFSET UNITYSDK_OFFSET(0x171133E0)

inline static constexpr unsigned int FDFEOHKIIIJ_TypeDefinitionIndex = 81032;

	class FDFEOHKIIIJ : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Object*>** StaticGet_ADHCJCNPMNG()
		{
			return (::Il2CppArray<::System::Object*>**)UnitySDK::FromName("", "FDFEOHKIIIJ")->GetStaticField(0x240D0);
		}

		static ::System::Int32* StaticGet_NGJGODDDIFH()
		{
			return (::System::Int32*)UnitySDK::FromName("", "FDFEOHKIIIJ")->GetStaticField(0x8120);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDFEOHKIIIJ_CCTOR_OFFSET))();
		}

		static ::EIINIOMCNLI* BPLPBPMEODA(::NABLMNFLFLD* a1)
		{
			return ((::EIINIOMCNLI*(*)(::NABLMNFLFLD*))((::PBYTE)hIl2Cpp + FDFEOHKIIIJ_BPLPBPMEODA_OFFSET))(a1);
		}

		static ::System::Void ABKBOGIGAEH(::AJCINPHMKLC* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::AJCINPHMKLC*, ::System::Boolean))((::PBYTE)hIl2Cpp + FDFEOHKIIIJ_ABKBOGIGAEH_OFFSET))(a1, a2);
		}

		static ::System::Void ABKBOGIGAEH_1(::AJCINPHMKLC* a1, ::IMPIEEHBDPL* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::AJCINPHMKLC*, ::IMPIEEHBDPL*, ::System::Boolean))((::PBYTE)hIl2Cpp + FDFEOHKIIIJ_ABKBOGIGAEH_1_OFFSET))(a1, a2, a3);
		}

		static ::System::Void CONEJHHLMNL()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDFEOHKIIIJ_CONEJHHLMNL_OFFSET))();
		}

		static ::System::Void OJHCJEADAFJ(::AJCINPHMKLC_FEEKKEIPJMF* a1)
		{
			return ((::System::Void(*)(::AJCINPHMKLC_FEEKKEIPJMF*))((::PBYTE)hIl2Cpp + FDFEOHKIIIJ_OJHCJEADAFJ_OFFSET))(a1);
		}

		static ::AJCINPHMKLC* IOJEBEGADHL(::AJCINPHMKLC_FEEKKEIPJMF* a1)
		{
			return ((::AJCINPHMKLC*(*)(::AJCINPHMKLC_FEEKKEIPJMF*))((::PBYTE)hIl2Cpp + FDFEOHKIIIJ_IOJEBEGADHL_OFFSET))(a1);
		}

		static ::IMPIEEHBDPL* HOOKEILPEHN(::AJCINPHMKLC_FEEKKEIPJMF* a1, ::AJCINPHMKLC* a2, ::System::Int32 a3)
		{
			return ((::IMPIEEHBDPL*(*)(::AJCINPHMKLC_FEEKKEIPJMF*, ::AJCINPHMKLC*, ::System::Int32))((::PBYTE)hIl2Cpp + FDFEOHKIIIJ_HOOKEILPEHN_OFFSET))(a1, a2, a3);
		}

		static ::System::Void LDCKNHHGCLL()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDFEOHKIIIJ_LDCKNHHGCLL_OFFSET))();
		}

	};
