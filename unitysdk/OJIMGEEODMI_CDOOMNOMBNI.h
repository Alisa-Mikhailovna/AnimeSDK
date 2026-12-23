#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class IDisposable; }

#define OJIMGEEODMI_CDOOMNOMBNI_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E2F750)
#define OJIMGEEODMI_CDOOMNOMBNI_CTOR_OFFSET UNITYSDK_OFFSET(0x20E2F740)
#define OJIMGEEODMI_CDOOMNOMBNI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E2F700)

inline static constexpr unsigned int OJIMGEEODMI_CDOOMNOMBNI_TypeDefinitionIndex = 45998;

	class OJIMGEEODMI_CDOOMNOMBNI : public ::System::Object
	{
	public:
		static ::System::IDisposable** StaticGet_FMJPMFEDIJL()
		{
			return (::System::IDisposable**)UnitySDK::FromName("", "CDOOMNOMBNI")->GetStaticField(0x3DA00);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIMGEEODMI_CDOOMNOMBNI_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJIMGEEODMI_CDOOMNOMBNI_CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIMGEEODMI_CDOOMNOMBNI_DISPOSE_OFFSET))(this);
		}

	};
