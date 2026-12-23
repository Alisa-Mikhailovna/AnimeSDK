#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define LKHAKHBCHGL_CCTOR_OFFSET UNITYSDK_OFFSET(0xC74BA50)
#define LKHAKHBCHGL_CTOR_OFFSET UNITYSDK_OFFSET(0xC74BA40)

inline static constexpr unsigned int LKHAKHBCHGL_TypeDefinitionIndex = 61473;

	class LKHAKHBCHGL : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_PNAOANFLFLC()
		{
			return (::System::String**)UnitySDK::FromName("", "LKHAKHBCHGL")->GetStaticField(0x4DFF0);
		}

		static ::System::String** StaticGet_JAGAJFMALKK()
		{
			return (::System::String**)UnitySDK::FromName("", "LKHAKHBCHGL")->GetStaticField(0x4DFF8);
		}

		static ::System::String** StaticGet_CCCOEFIPOHE()
		{
			return (::System::String**)UnitySDK::FromName("", "LKHAKHBCHGL")->GetStaticField(0x4E000);
		}

		static ::System::String** StaticGet_EJIDALHEIHH()
		{
			return (::System::String**)UnitySDK::FromName("", "LKHAKHBCHGL")->GetStaticField(0x4E008);
		}

		static ::System::Int32* StaticGet_ICOMOIOALEG()
		{
			return (::System::Int32*)UnitySDK::FromName("", "LKHAKHBCHGL")->GetStaticField(0x11830);
		}

		static ::System::Int32* StaticGet_DOCMPOMNKNG()
		{
			return (::System::Int32*)UnitySDK::FromName("", "LKHAKHBCHGL")->GetStaticField(0x11834);
		}

		static ::System::Int32* StaticGet_COOGFCNKOJK()
		{
			return (::System::Int32*)UnitySDK::FromName("", "LKHAKHBCHGL")->GetStaticField(0x11838);
		}

		static ::System::Int32* StaticGet_HKIOMHMCEHC()
		{
			return (::System::Int32*)UnitySDK::FromName("", "LKHAKHBCHGL")->GetStaticField(0x1183C);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHAKHBCHGL_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LKHAKHBCHGL_CCTOR_OFFSET))();
		}

	};
