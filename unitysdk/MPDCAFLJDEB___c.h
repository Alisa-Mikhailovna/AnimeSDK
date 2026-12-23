#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MPDCAFLJDEB;
namespace System { class Object; }

#define MPDCAFLJDEB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CD6BC0)
#define MPDCAFLJDEB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CD6BF0)
#define MPDCAFLJDEB___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20CD6C00)

inline static constexpr unsigned int MPDCAFLJDEB___c_TypeDefinitionIndex = 36317;

	class MPDCAFLJDEB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x42050);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPDCAFLJDEB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDCAFLJDEB___C_CTOR_OFFSET))(this);
		}

		::MPDCAFLJDEB* __cctor_b__23_0()
		{
			return ((::MPDCAFLJDEB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDCAFLJDEB___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
