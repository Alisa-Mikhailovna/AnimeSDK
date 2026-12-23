#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EOABGMGNKGA;
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }

#define BPIEHCCAMIA_CTOR_OFFSET UNITYSDK_OFFSET(0xD15C560)
#define BPIEHCCAMIA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD15CA10)
#define BPIEHCCAMIA_JKAILKNKMHO_OFFSET UNITYSDK_OFFSET(0xD15C570)
#define BPIEHCCAMIA_LDLGJOOEOFM_OFFSET UNITYSDK_OFFSET(0xD15C910)
#define BPIEHCCAMIA_MMAAGGPCFGL_OFFSET UNITYSDK_OFFSET(0xD15C970)

inline static constexpr unsigned int BPIEHCCAMIA_TypeDefinitionIndex = 63422;

	class BPIEHCCAMIA : public ::System::Object
	{
	public:
		::UnityEngine::Coroutine* CGAEACAKGMP; // 0x10
		::EOABGMGNKGA* CGJNMCLDIGO; // 0x18
		::System::Void _ctor(::EOABGMGNKGA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EOABGMGNKGA*))((::PBYTE)hIl2Cpp + BPIEHCCAMIA_CTOR_OFFSET))(this, a1);
		}

		::System::Void JKAILKNKMHO(::System::Single a1, ::System::Action_1<::EOABGMGNKGA*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action_1<::EOABGMGNKGA*>*))((::PBYTE)hIl2Cpp + BPIEHCCAMIA_JKAILKNKMHO_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPIEHCCAMIA_DISPOSE_OFFSET))(this);
		}

		::System::Void LDLGJOOEOFM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPIEHCCAMIA_LDLGJOOEOFM_OFFSET))(this);
		}

		::System::Collections::IEnumerator* MMAAGGPCFGL(::System::Single a1, ::System::Action_1<::EOABGMGNKGA*>* a2)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Single, ::System::Action_1<::EOABGMGNKGA*>*))((::PBYTE)hIl2Cpp + BPIEHCCAMIA_MMAAGGPCFGL_OFFSET))(this, a1, a2);
		}

	};
