#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JFFLECMJGLF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCFB20)

inline static constexpr unsigned int JFFLECMJGLF_TypeDefinitionIndex = 45560;

	class JFFLECMJGLF : public ::System::Object
	{
	public:
		::System::Single FIJLEDEKBJP; // 0x10
		::System::Boolean KHGIKBFDLFB; // 0x14
		::System::Byte _padding0[0x3];
		::System::Int32 MEPFOEEGBEA; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFLECMJGLF_CTOR_OFFSET))(this);
		}

	};
