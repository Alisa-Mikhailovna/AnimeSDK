#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HLJNBBHKKMI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NBAKMFFCPGO_CAAIIKNDGAF_OFFSET UNITYSDK_OFFSET(0xCB222E0)
#define NBAKMFFCPGO_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB228B0)
#define NBAKMFFCPGO_CTOR_OFFSET UNITYSDK_OFFSET(0xCB222D0)
#define NBAKMFFCPGO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB22870)
#define NBAKMFFCPGO_GLNPHBHJMNJ_OFFSET UNITYSDK_OFFSET(0xCB22570)
#define NBAKMFFCPGO_PPMFMFJBHHK_OFFSET UNITYSDK_OFFSET(0xCB225B0)

inline static constexpr unsigned int NBAKMFFCPGO_TypeDefinitionIndex = 81522;

	class NBAKMFFCPGO : public ::System::Object
	{
	public:
		::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
		::System::Int32 KBDPMBDJIOF; // 0x18
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_FIIICPCKMGM()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)UnitySDK::FromName("", "NBAKMFFCPGO")->GetStaticField(0x1CD00);
		}

		static ::System::String** StaticGet_PPOCNNJIMAK()
		{
			return (::System::String**)UnitySDK::FromName("", "NBAKMFFCPGO")->GetStaticField(0x1CD08);
		}

		::System::Void _ctor(::HLJNBBHKKMI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HLJNBBHKKMI*))((::PBYTE)hIl2Cpp + NBAKMFFCPGO_CTOR_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBAKMFFCPGO_CCTOR_OFFSET))();
		}

		::System::Void CAAIIKNDGAF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBAKMFFCPGO_CAAIIKNDGAF_OFFSET))(this);
		}

		::System::Void PPMFMFJBHHK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBAKMFFCPGO_PPMFMFJBHHK_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBAKMFFCPGO_DISPOSE_OFFSET))(this);
		}

		::System::UInt32 GLNPHBHJMNJ()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBAKMFFCPGO_GLNPHBHJMNJ_OFFSET))(this);
		}

	};
