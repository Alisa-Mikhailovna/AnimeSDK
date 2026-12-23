#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NEOBJJIOBFP;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NEOBJJIOBFP_BDOPEPHDPAE_OFFSET UNITYSDK_OFFSET(0xCBF1E20)
#define NEOBJJIOBFP_CCTOR_OFFSET UNITYSDK_OFFSET(0xCBF1E70)
#define NEOBJJIOBFP_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF1E10)

inline static constexpr unsigned int NEOBJJIOBFP_TypeDefinitionIndex = 77308;

	class NEOBJJIOBFP : public ::System::Object
	{
	public:
		::System::Int32 NALMBOOCCIN; // 0x10
		::System::Int32 DLMINHHKKMK; // 0x14
		static ::NEOBJJIOBFP** StaticGet_LJPLDIOCAGF()
		{
			return (::NEOBJJIOBFP**)UnitySDK::FromName("", "NEOBJJIOBFP")->GetStaticField(0x58A0);
		}

		static ::NEOBJJIOBFP** StaticGet_LJAAIAGMNDK()
		{
			return (::NEOBJJIOBFP**)UnitySDK::FromName("", "NEOBJJIOBFP")->GetStaticField(0x58A8);
		}

		static ::NEOBJJIOBFP** StaticGet_DNIPGEAABKE()
		{
			return (::NEOBJJIOBFP**)UnitySDK::FromName("", "NEOBJJIOBFP")->GetStaticField(0x58B0);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>** StaticGet_DNKLFBGOPJA()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>**)UnitySDK::FromName("", "NEOBJJIOBFP")->GetStaticField(0x58B8);
		}

		static ::NEOBJJIOBFP** StaticGet_FLCDLHIJAGC()
		{
			return (::NEOBJJIOBFP**)UnitySDK::FromName("", "NEOBJJIOBFP")->GetStaticField(0x58C0);
		}

		static ::NEOBJJIOBFP** StaticGet_GNPCNKHPAMH()
		{
			return (::NEOBJJIOBFP**)UnitySDK::FromName("", "NEOBJJIOBFP")->GetStaticField(0x58C8);
		}

		static ::NEOBJJIOBFP** StaticGet_EJGIOGDEHLE()
		{
			return (::NEOBJJIOBFP**)UnitySDK::FromName("", "NEOBJJIOBFP")->GetStaticField(0x58D0);
		}

		static ::NEOBJJIOBFP** StaticGet_FKMOKGOBEHJ()
		{
			return (::NEOBJJIOBFP**)UnitySDK::FromName("", "NEOBJJIOBFP")->GetStaticField(0x58D8);
		}

		static ::NEOBJJIOBFP** StaticGet_FLDKONBFOMA()
		{
			return (::NEOBJJIOBFP**)UnitySDK::FromName("", "NEOBJJIOBFP")->GetStaticField(0x58E0);
		}

		static ::NEOBJJIOBFP** StaticGet_LGIABFPBNPG()
		{
			return (::NEOBJJIOBFP**)UnitySDK::FromName("", "NEOBJJIOBFP")->GetStaticField(0x58E8);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOBJJIOBFP_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEOBJJIOBFP_CCTOR_OFFSET))();
		}

		::System::Boolean BDOPEPHDPAE(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEOBJJIOBFP_BDOPEPHDPAE_OFFSET))(this, a1);
		}

	};
