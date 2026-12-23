#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FPBBBGGNCIF.h"
class IPMENBDDOGP;
namespace RPG::Client { class TabView; }
namespace Sofa { class BaseSofaControl; }
namespace System { class IDisposable; }
namespace System { class Object; }

#define IPMENBDDOGP_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF2E130)
#define IPMENBDDOGP_CTOR_OFFSET UNITYSDK_OFFSET(0xBF2DE90)
#define IPMENBDDOGP_DOFHJHJBDJD_OFFSET UNITYSDK_OFFSET(0xBF2DEA0)
#define IPMENBDDOGP_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xBF2DF50)

inline static constexpr unsigned int IPMENBDDOGP_TypeDefinitionIndex = 51797;

	class IPMENBDDOGP : public ::System::Object
	{
	public:
		static ::IPMENBDDOGP** StaticGet_FMJPMFEDIJL()
		{
			return (::IPMENBDDOGP**)UnitySDK::FromName("", "IPMENBDDOGP")->GetStaticField(0x77C20);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMENBDDOGP_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPMENBDDOGP_CCTOR_OFFSET))();
		}

		::System::Int32 DOFHJHJBDJD(::RPG::Client::TabView* a1, ::System::Object* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::TabView*, ::System::Object*))((::PBYTE)hIl2Cpp + IPMENBDDOGP_DOFHJHJBDJD_OFFSET))(this, a1, a2);
		}

		::System::IDisposable* JDEKJLHMPLG(::Sofa::BaseSofaControl* a1, ::System::Object* a2, ::FPBBBGGNCIF a3)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::Sofa::BaseSofaControl*, ::System::Object*, ::FPBBBGGNCIF))((::PBYTE)hIl2Cpp + IPMENBDDOGP_JDEKJLHMPLG_OFFSET))(this, a1, a2, a3);
		}

	};
