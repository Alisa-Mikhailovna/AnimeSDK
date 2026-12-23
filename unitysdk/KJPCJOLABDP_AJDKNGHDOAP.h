#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OOPJJKPGIGF;
namespace System { class String; }

#define KJPCJOLABDP_AJDKNGHDOAP_COCCHMHOFIE_OFFSET UNITYSDK_OFFSET(0xC3F1FF0)
#define KJPCJOLABDP_AJDKNGHDOAP_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F1070)
#define KJPCJOLABDP_AJDKNGHDOAP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3F20A0)
#define KJPCJOLABDP_AJDKNGHDOAP_EAIDEPOAIAK_OFFSET UNITYSDK_OFFSET(0xC3F1C40)
#define KJPCJOLABDP_AJDKNGHDOAP_GET_LASTFAILUREMESSAGE_OFFSET UNITYSDK_OFFSET(0xC3F1E20)
#define KJPCJOLABDP_AJDKNGHDOAP_KJEGMOJBFBI_OFFSET UNITYSDK_OFFSET(0xC3F1A70)

inline static constexpr unsigned int KJPCJOLABDP_AJDKNGHDOAP_TypeDefinitionIndex = 52128;

	class KJPCJOLABDP_AJDKNGHDOAP : public ::System::Object
	{
	public:
		::Il2CppArray<::OOPJJKPGIGF*>* FHGIGDLLOJN; // 0x10
		::System::Void _ctor(::Il2CppArray<::OOPJJKPGIGF*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::OOPJJKPGIGF*>*))((::PBYTE)hIl2Cpp + KJPCJOLABDP_AJDKNGHDOAP_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean KJEGMOJBFBI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPCJOLABDP_AJDKNGHDOAP_KJEGMOJBFBI_OFFSET))(this);
		}

		::System::Boolean EAIDEPOAIAK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPCJOLABDP_AJDKNGHDOAP_EAIDEPOAIAK_OFFSET))(this);
		}

		::System::String* get_LastFailureMessage()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPCJOLABDP_AJDKNGHDOAP_GET_LASTFAILUREMESSAGE_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask COCCHMHOFIE(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KJPCJOLABDP_AJDKNGHDOAP_COCCHMHOFIE_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPCJOLABDP_AJDKNGHDOAP_DISPOSE_OFFSET))(this);
		}

	};
