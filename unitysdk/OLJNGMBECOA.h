#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KHEFLMCICBH.h"
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define OLJNGMBECOA_CCTOR_OFFSET UNITYSDK_OFFSET(0xD006090)
#define OLJNGMBECOA_IKCEPANFDMH_OFFSET UNITYSDK_OFFSET(0xD005B10)
#define OLJNGMBECOA_JAMKDMBDIOG_OFFSET UNITYSDK_OFFSET(0xD005510)
#define OLJNGMBECOA_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xD0055B0)
#define OLJNGMBECOA_KBNPLPGAIFB_OFFSET UNITYSDK_OFFSET(0xD005D30)
#define OLJNGMBECOA_PINOKCNDANM_OFFSET UNITYSDK_OFFSET(0xD005910)
#define OLJNGMBECOA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD005FD0)

inline static constexpr unsigned int OLJNGMBECOA_TypeDefinitionIndex = 53980;

	class OLJNGMBECOA : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_ILEIMNFOACP()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)UnitySDK::FromName("", "OLJNGMBECOA")->GetStaticField(0x6C910);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OLJNGMBECOA_CCTOR_OFFSET))();
		}

		static ::System::Int32 JAMKDMBDIOG()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + OLJNGMBECOA_JAMKDMBDIOG_OFFSET))();
		}

		static ::System::Boolean JDEKJLHMPLG(::KHEFLMCICBH a1, ::UnityEngine::Transform* a2)
		{
			return ((::System::Boolean(*)(::KHEFLMCICBH, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OLJNGMBECOA_JDEKJLHMPLG_OFFSET))(a1, a2);
		}

		static ::System::Void PINOKCNDANM(::KHEFLMCICBH a1)
		{
			return ((::System::Void(*)(::KHEFLMCICBH))((::PBYTE)hIl2Cpp + OLJNGMBECOA_PINOKCNDANM_OFFSET))(a1);
		}

		static ::System::Void KBNPLPGAIFB()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OLJNGMBECOA_KBNPLPGAIFB_OFFSET))();
		}

		static ::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OLJNGMBECOA_PJPFIHFAHGO_OFFSET))();
		}

		static ::System::Void IKCEPANFDMH(::System::Int32 a1)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + OLJNGMBECOA_IKCEPANFDMH_OFFSET))(a1);
		}

	};
