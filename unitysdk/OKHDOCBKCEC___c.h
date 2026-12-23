#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
namespace System { class Object; }

#define OKHDOCBKCEC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCFCD3D0)
#define OKHDOCBKCEC___C_CTOR_OFFSET UNITYSDK_OFFSET(0xCFCD410)
#define OKHDOCBKCEC___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0xCFCD420)

inline static constexpr unsigned int OKHDOCBKCEC___c_TypeDefinitionIndex = 81040;

	class OKHDOCBKCEC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6B650);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKHDOCBKCEC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHDOCBKCEC___C_CTOR_OFFSET))(this);
		}

		::System::Int32 __cctor_b__30_0(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32> a1, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32> a2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + OKHDOCBKCEC___C___CCTOR_B__30_0_OFFSET))(this, a1, a2);
		}

	};
