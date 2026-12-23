#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"

#define KHOJFFEPLEO_MIHHLKGGJJL_COMPARE_OFFSET UNITYSDK_OFFSET(0xC39DD60)
#define KHOJFFEPLEO_MIHHLKGGJJL_CTOR_OFFSET UNITYSDK_OFFSET(0xC39D5E0)

inline static constexpr unsigned int KHOJFFEPLEO_MIHHLKGGJJL_TypeDefinitionIndex = 77506;

	class KHOJFFEPLEO_MIHHLKGGJJL : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHOJFFEPLEO_MIHHLKGGJJL_CTOR_OFFSET))(this);
		}

		::System::Int32 Compare(::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Int32> a1, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Int32> a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Int32>, ::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + KHOJFFEPLEO_MIHHLKGGJJL_COMPARE_OFFSET))(this, a1, a2);
		}

	};
