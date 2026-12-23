#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DMJOIECOGJN;
namespace System { class IDisposable; }

#define DMJOIECOGJN_OOAAGIBMEOM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DFF0F0)
#define DMJOIECOGJN_OOAAGIBMEOM_CTOR_OFFSET UNITYSDK_OFFSET(0x20DFC530)
#define DMJOIECOGJN_OOAAGIBMEOM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DFF010)

inline static constexpr unsigned int DMJOIECOGJN_OOAAGIBMEOM_TypeDefinitionIndex = 46047;

	class DMJOIECOGJN_OOAAGIBMEOM : public ::System::Object
	{
	public:
		::DMJOIECOGJN* JNGDDKMLMII; // 0x10
		::System::Int32 MLFOJFCILOB; // 0x18
		static ::System::IDisposable** StaticGet_COAHELMPGLI()
		{
			return (::System::IDisposable**)UnitySDK::FromName("", "OOAAGIBMEOM")->GetStaticField(0x3A7F0);
		}

		::System::Void _ctor(::DMJOIECOGJN* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::DMJOIECOGJN*, ::System::Int32))((::PBYTE)hIl2Cpp + DMJOIECOGJN_OOAAGIBMEOM_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMJOIECOGJN_OOAAGIBMEOM_CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN_OOAAGIBMEOM_DISPOSE_OFFSET))(this);
		}

	};
