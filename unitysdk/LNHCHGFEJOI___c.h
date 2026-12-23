#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LNHCHGFEJOI;
namespace System { class Object; }

#define LNHCHGFEJOI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BB9F20)
#define LNHCHGFEJOI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20BB9F50)
#define LNHCHGFEJOI___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x20BB9F60)

inline static constexpr unsigned int LNHCHGFEJOI___c_TypeDefinitionIndex = 32420;

	class LNHCHGFEJOI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x26ED0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LNHCHGFEJOI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNHCHGFEJOI___C_CTOR_OFFSET))(this);
		}

		::LNHCHGFEJOI* __cctor_b__43_0()
		{
			return ((::LNHCHGFEJOI*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNHCHGFEJOI___C___CCTOR_B__43_0_OFFSET))(this);
		}

	};
