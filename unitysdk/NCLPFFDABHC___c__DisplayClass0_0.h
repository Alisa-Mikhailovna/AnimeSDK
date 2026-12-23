#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GHHJNCOAIJF;
class GHHJNCOAIJF_BEEPCBDDKNG;
class IHGIENOHBMJ;
class NCLPFFDABHC;
namespace RPG::Client::Promises { template <typename T> class IPromise_1; }
namespace System { template <typename T> class Action_1; }

#define NCLPFFDABHC___C__DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCB898C0)
#define NCLPFFDABHC___C__DISPLAYCLASS0_0__SENDINDEXREQ_B__1_OFFSET UNITYSDK_OFFSET(0xCB8A900)
#define NCLPFFDABHC___C__DISPLAYCLASS0_0__SENDINDEXREQ_B__2_OFFSET UNITYSDK_OFFSET(0xCB8A930)

inline static constexpr unsigned int NCLPFFDABHC___c__DisplayClass0_0_TypeDefinitionIndex = 63907;

	class NCLPFFDABHC___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::GHHJNCOAIJF_BEEPCBDDKNG* sendParams; // 0x10
		::NCLPFFDABHC* __4__this; // 0x18
		::System::Action_1<::System::Boolean>* callback; // 0x20
		::GHHJNCOAIJF* req; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC___C__DISPLAYCLASS0_0_CTOR_OFFSET))(this);
		}

		::RPG::Client::Promises::IPromise_1<::IHGIENOHBMJ*>* _SendIndexReq_b__1()
		{
			return ((::RPG::Client::Promises::IPromise_1<::IHGIENOHBMJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC___C__DISPLAYCLASS0_0__SENDINDEXREQ_B__1_OFFSET))(this);
		}

		::System::Void _SendIndexReq_b__2(::IHGIENOHBMJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IHGIENOHBMJ*))((::PBYTE)hIl2Cpp + NCLPFFDABHC___C__DISPLAYCLASS0_0__SENDINDEXREQ_B__2_OFFSET))(this, a1);
		}

	};
