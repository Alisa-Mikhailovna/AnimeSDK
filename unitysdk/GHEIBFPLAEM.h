#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FPBBBGGNCIF.h"
class GHEIBFPLAEM;
namespace RPG::Client { class ListView; }
namespace Sofa { class BaseSofaControl; }
namespace System { class IDisposable; }
namespace System { class Object; }

#define GHEIBFPLAEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x174A6370)
#define GHEIBFPLAEM_CTOR_OFFSET UNITYSDK_OFFSET(0x174A6070)
#define GHEIBFPLAEM_DOFHJHJBDJD_OFFSET UNITYSDK_OFFSET(0x174A6080)
#define GHEIBFPLAEM_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0x174A6190)

inline static constexpr unsigned int GHEIBFPLAEM_TypeDefinitionIndex = 51768;

	class GHEIBFPLAEM : public ::System::Object
	{
	public:
		static ::GHEIBFPLAEM** StaticGet_FMJPMFEDIJL()
		{
			return (::GHEIBFPLAEM**)UnitySDK::FromName("", "GHEIBFPLAEM")->GetStaticField(0x60EE0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHEIBFPLAEM_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GHEIBFPLAEM_CCTOR_OFFSET))();
		}

		::System::Int32 DOFHJHJBDJD(::RPG::Client::ListView* a1, ::System::Object* a2)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::ListView*, ::System::Object*))((::PBYTE)hIl2Cpp + GHEIBFPLAEM_DOFHJHJBDJD_OFFSET))(this, a1, a2);
		}

		::System::IDisposable* JDEKJLHMPLG(::Sofa::BaseSofaControl* a1, ::System::Object* a2, ::FPBBBGGNCIF a3)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::Sofa::BaseSofaControl*, ::System::Object*, ::FPBBBGGNCIF))((::PBYTE)hIl2Cpp + GHEIBFPLAEM_JDEKJLHMPLG_OFFSET))(this, a1, a2, a3);
		}

	};
