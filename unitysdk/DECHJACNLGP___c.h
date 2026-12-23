#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DECHJACNLGP;
namespace System { class Object; }

#define DECHJACNLGP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20338060)
#define DECHJACNLGP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x203380A0)
#define DECHJACNLGP___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x203380B0)

inline static constexpr unsigned int DECHJACNLGP___c_TypeDefinitionIndex = 28532;

	class DECHJACNLGP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x143C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DECHJACNLGP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DECHJACNLGP___C_CTOR_OFFSET))(this);
		}

		::DECHJACNLGP* __cctor_b__28_0()
		{
			return ((::DECHJACNLGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + DECHJACNLGP___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
