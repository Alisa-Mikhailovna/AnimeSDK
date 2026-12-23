#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FBGAKELNFDP;
namespace System { class Object; }

#define FBGAKELNFDP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x204EA4F0)
#define FBGAKELNFDP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x204EA530)
#define FBGAKELNFDP___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x204EA540)

inline static constexpr unsigned int FBGAKELNFDP___c_TypeDefinitionIndex = 31436;

	class FBGAKELNFDP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x463D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBGAKELNFDP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBGAKELNFDP___C_CTOR_OFFSET))(this);
		}

		::FBGAKELNFDP* __cctor_b__23_0()
		{
			return ((::FBGAKELNFDP*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBGAKELNFDP___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
