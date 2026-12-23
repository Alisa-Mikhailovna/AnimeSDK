#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OCIJCKCMMHD;
namespace System { class String; }
namespace UnityEngine { class GUIContent; }
namespace UnityEngine { class GUIStyle; }

#define OCIJCKCMMHD_CTOR_OFFSET UNITYSDK_OFFSET(0xCE8AD10)
#define OCIJCKCMMHD_DNHLOGAJIGN_OFFSET UNITYSDK_OFFSET(0xCE8AC70)

inline static constexpr unsigned int OCIJCKCMMHD_TypeDefinitionIndex = 71475;

	class OCIJCKCMMHD : public ::System::Object
	{
	public:
		::System::String* EABJNFEEIML; // 0x10
		::UnityEngine::GUIContent* CMLIGBGANML; // 0x18
		::UnityEngine::GUIStyle* EKBHGEBNHHL; // 0x20
		::System::String* OAKGNPDJPBE; // 0x28
		::UnityEngine::GUIStyle* JPAGHLAGBKH; // 0x30
		::UnityEngine::GUIStyle* KFOOOGCIFAE; // 0x38
		::System::Int32 NOFHFOLALEI; // 0x40
		static ::OCIJCKCMMHD** StaticGet_BONBDEKAPKG()
		{
			return (::OCIJCKCMMHD**)UnitySDK::FromName("", "OCIJCKCMMHD")->GetStaticField(0x56700);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCIJCKCMMHD_CTOR_OFFSET))(this);
		}

		static ::OCIJCKCMMHD* DNHLOGAJIGN()
		{
			return ((::OCIJCKCMMHD*(*)())((::PBYTE)hIl2Cpp + OCIJCKCMMHD_DNHLOGAJIGN_OFFSET))();
		}

	};
