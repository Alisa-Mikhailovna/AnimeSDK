#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BBGIFPNDBIO;
namespace System { class Object; }

#define BBGIFPNDBIO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A8B880)
#define BBGIFPNDBIO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A8B8C0)
#define BBGIFPNDBIO___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20A8B8D0)

inline static constexpr unsigned int BBGIFPNDBIO___c_TypeDefinitionIndex = 28474;

	class BBGIFPNDBIO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x38610);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBGIFPNDBIO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBGIFPNDBIO___C_CTOR_OFFSET))(this);
		}

		::BBGIFPNDBIO* __cctor_b__23_0()
		{
			return ((::BBGIFPNDBIO*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBGIFPNDBIO___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
