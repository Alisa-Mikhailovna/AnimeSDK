#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class AJCINPHMKLC;
class AONLGFLPKDH;
class BLGLCHAIDCK;
class LOIMOAAGDGI;
class OKIBCDEFAAM;
class PLHBGIAIELH;
class PLIBPMBEJDC;
namespace System { class InvalidOperationException; }

#define AMAFPDALDHA_CDIKMPBOEMM_OFFSET UNITYSDK_OFFSET(0x1708C260)
#define AMAFPDALDHA_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1708C100)
#define AMAFPDALDHA_CTOR_2_OFFSET UNITYSDK_OFFSET(0x1708C1B0)
#define AMAFPDALDHA_CTOR_OFFSET UNITYSDK_OFFSET(0x1708C0B0)
#define AMAFPDALDHA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1708C7B0)
#define AMAFPDALDHA_JGGINLAAKEM_1_OFFSET UNITYSDK_OFFSET(0x1708CA10)
#define AMAFPDALDHA_JGGINLAAKEM_OFFSET UNITYSDK_OFFSET(0x1708C9A0)
#define AMAFPDALDHA_JLIBDEOLMKJ_OFFSET UNITYSDK_OFFSET(0x1708CEA0)
#define AMAFPDALDHA_KOMNNGFLOOH_OFFSET UNITYSDK_OFFSET(0x1708C810)
#define AMAFPDALDHA_LLKKLLIDHOK_OFFSET UNITYSDK_OFFSET(0x1708C5C0)
#define AMAFPDALDHA_MCFIKDBBFLJ_OFFSET UNITYSDK_OFFSET(0x1708C320)
#define AMAFPDALDHA_NNCLJINPNLG_OFFSET UNITYSDK_OFFSET(0x1708C860)
#define AMAFPDALDHA_OELAPFEPMOB_OFFSET UNITYSDK_OFFSET(0x1708C520)

inline static constexpr unsigned int AMAFPDALDHA_TypeDefinitionIndex = 80939;

	class AMAFPDALDHA : public ::System::Object
	{
	public:
		::PLIBPMBEJDC* KIKOECNPOGH; // 0x10
		::AONLGFLPKDH* KFPAHLICBEI; // 0x18
		::System::Boolean PANPJCDNIMB; // 0x20
		::System::Boolean OOPJCCAECDN; // 0x21
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAFPDALDHA_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::AJCINPHMKLC* a1, ::PLIBPMBEJDC* a2)
		{
			return ((::System::Void(*)(::PVOID, ::AJCINPHMKLC*, ::PLIBPMBEJDC*))((::PBYTE)hIl2Cpp + AMAFPDALDHA_CTOR_1_OFFSET))(this, a1, a2);
		}

		::System::Void _ctor_2(::AJCINPHMKLC* a1, ::PLIBPMBEJDC* a2, ::AONLGFLPKDH* a3)
		{
			return ((::System::Void(*)(::PVOID, ::AJCINPHMKLC*, ::PLIBPMBEJDC*, ::AONLGFLPKDH*))((::PBYTE)hIl2Cpp + AMAFPDALDHA_CTOR_2_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask CDIKMPBOEMM(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAFPDALDHA_CDIKMPBOEMM_OFFSET))(this, a1, a2);
		}

		::System::Boolean MCFIKDBBFLJ(::OKIBCDEFAAM* a1, ::System::UInt32 a2, ::PLHBGIAIELH* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::OKIBCDEFAAM*, ::System::UInt32, ::PLHBGIAIELH*))((::PBYTE)hIl2Cpp + AMAFPDALDHA_MCFIKDBBFLJ_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAFPDALDHA_DISPOSE_OFFSET))(this);
		}

		::System::Boolean KOMNNGFLOOH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAFPDALDHA_KOMNNGFLOOH_OFFSET))(this);
		}

		::OKIBCDEFAAM* NNCLJINPNLG(::OKIBCDEFAAM* a1)
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + AMAFPDALDHA_NNCLJINPNLG_OFFSET))(this, a1);
		}

		::BLGLCHAIDCK* JGGINLAAKEM(::OKIBCDEFAAM* a1)
		{
			return ((::BLGLCHAIDCK*(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + AMAFPDALDHA_JGGINLAAKEM_OFFSET))(this, a1);
		}

		::BLGLCHAIDCK* JGGINLAAKEM_1(::OKIBCDEFAAM* a1, ::LOIMOAAGDGI* a2)
		{
			return ((::BLGLCHAIDCK*(*)(::PVOID, ::OKIBCDEFAAM*, ::LOIMOAAGDGI*))((::PBYTE)hIl2Cpp + AMAFPDALDHA_JGGINLAAKEM_1_OFFSET))(this, a1, a2);
		}

		::System::InvalidOperationException* JLIBDEOLMKJ(::OKIBCDEFAAM* a1, ::BLGLCHAIDCK* a2)
		{
			return ((::System::InvalidOperationException*(*)(::PVOID, ::OKIBCDEFAAM*, ::BLGLCHAIDCK*))((::PBYTE)hIl2Cpp + AMAFPDALDHA_JLIBDEOLMKJ_OFFSET))(this, a1, a2);
		}

		static ::System::InvalidOperationException* LLKKLLIDHOK(::System::UInt32 a1, ::PLHBGIAIELH* a2)
		{
			return ((::System::InvalidOperationException*(*)(::System::UInt32, ::PLHBGIAIELH*))((::PBYTE)hIl2Cpp + AMAFPDALDHA_LLKKLLIDHOK_OFFSET))(a1, a2);
		}

		::AONLGFLPKDH* OELAPFEPMOB()
		{
			return ((::AONLGFLPKDH*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAFPDALDHA_OELAPFEPMOB_OFFSET))(this);
		}

	};
