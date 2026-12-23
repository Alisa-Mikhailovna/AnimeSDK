#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CAEPBGAOBOP_CTOR_OFFSET UNITYSDK_OFFSET(0xD528380)
#define CAEPBGAOBOP_MIFJNPKACOB_OFFSET UNITYSDK_OFFSET(0xD527FE0)

inline static constexpr unsigned int CAEPBGAOBOP_TypeDefinitionIndex = 71056;

	class CAEPBGAOBOP : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet_FPNHGIOHNPA()
		{
			return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)UnitySDK::FromName("", "CAEPBGAOBOP")->GetStaticField(0x6D4E0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAEPBGAOBOP_CTOR_OFFSET))(this);
		}

		::System::Void MIFJNPKACOB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CAEPBGAOBOP_MIFJNPKACOB_OFFSET))(this, a1);
		}

	};
