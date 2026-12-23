#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FPBBBGGNCIF.h"
class DCPFJHGHDPC;
namespace RPG::Client { class TabView; }
namespace Sofa { class BaseSofaControl; }
namespace System { class IDisposable; }
namespace System { class Object; }

#define DCPFJHGHDPC_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8765A0)
#define DCPFJHGHDPC_CTOR_OFFSET UNITYSDK_OFFSET(0xF876300)
#define DCPFJHGHDPC_DOFHJHJBDJD_OFFSET UNITYSDK_OFFSET(0xF876310)
#define DCPFJHGHDPC_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xF8763C0)

inline static constexpr unsigned int DCPFJHGHDPC_TypeDefinitionIndex = 51798;

	class DCPFJHGHDPC : public ::System::Object
	{
	public:
		static ::DCPFJHGHDPC** StaticGet_FMJPMFEDIJL()
		{
			return (::DCPFJHGHDPC**)UnitySDK::FromName("", "DCPFJHGHDPC")->GetStaticField(0x249D0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCPFJHGHDPC_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DCPFJHGHDPC_CCTOR_OFFSET))();
		}

		::System::Int32 DOFHJHJBDJD(::RPG::Client::TabView* a1, ::System::Object* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::TabView*, ::System::Object*))((::PBYTE)hIl2Cpp + DCPFJHGHDPC_DOFHJHJBDJD_OFFSET))(this, a1, a2);
		}

		::System::IDisposable* JDEKJLHMPLG(::Sofa::BaseSofaControl* a1, ::System::Object* a2, ::FPBBBGGNCIF a3)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::Sofa::BaseSofaControl*, ::System::Object*, ::FPBBBGGNCIF))((::PBYTE)hIl2Cpp + DCPFJHGHDPC_JDEKJLHMPLG_OFFSET))(this, a1, a2, a3);
		}

	};
