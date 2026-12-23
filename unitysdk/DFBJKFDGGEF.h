#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
class DFBJKFDGGEF;
namespace System { class String; }

#define DFBJKFDGGEF_CCTOR_OFFSET UNITYSDK_OFFSET(0xFE10030)
#define DFBJKFDGGEF_CTOR_OFFSET UNITYSDK_OFFSET(0xFE10020)
#define DFBJKFDGGEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0xFE0FFB0)

inline static constexpr unsigned int DFBJKFDGGEF_TypeDefinitionIndex = 80876;

	class DFBJKFDGGEF : public ::CDBMFHNMJAE
	{
	public:
		static ::DFBJKFDGGEF** StaticGet_FMJPMFEDIJL()
		{
			return (::DFBJKFDGGEF**)UnitySDK::FromName("", "DFBJKFDGGEF")->GetStaticField(0x2D3E0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFBJKFDGGEF_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFBJKFDGGEF_CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFBJKFDGGEF_TOSTRING_OFFSET))(this);
		}

	};
