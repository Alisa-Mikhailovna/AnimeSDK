#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CBEBICGIOAB;
class HFJJCHKBGCC;
class ODGPPIHLOFF;
namespace System { class Action; }

#define HFJJCHKBGCC___C__DISPLAYCLASS150_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17742AA0)
#define HFJJCHKBGCC___C__DISPLAYCLASS150_0__APPLYSTACKASYNCRESLOADING_B__0_OFFSET UNITYSDK_OFFSET(0x17742AB0)

inline static constexpr unsigned int HFJJCHKBGCC___c__DisplayClass150_0_TypeDefinitionIndex = 51217;

	class HFJJCHKBGCC___c__DisplayClass150_0 : public ::System::Object
	{
	public:
		::CBEBICGIOAB* s; // 0x10
		::HFJJCHKBGCC* __4__this; // 0x18
		::ODGPPIHLOFF* profileChangeAsyncHandle; // 0x20
		::System::Action* onFinish; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFJJCHKBGCC___C__DISPLAYCLASS150_0_CTOR_OFFSET))(this);
		}

		::System::Void _ApplyStackAsyncResLoading_b__0(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HFJJCHKBGCC___C__DISPLAYCLASS150_0__APPLYSTACKASYNCRESLOADING_B__0_OFFSET))(this, a1);
		}

	};
