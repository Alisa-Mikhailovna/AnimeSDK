#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
class NDMHHABPLEN;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BBFFNEAPDGO_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1ED077E0)
#define BBFFNEAPDGO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ED07DB0)
#define BBFFNEAPDGO_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1ED07950)
#define BBFFNEAPDGO_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1ED07250)
#define BBFFNEAPDGO_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1ED074E0)
#define BBFFNEAPDGO_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1ED079F0)
#define BBFFNEAPDGO_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1ED07A40)
#define BBFFNEAPDGO_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1ED07820)
#define BBFFNEAPDGO_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1ED07480)
#define BBFFNEAPDGO_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1ED07650)
#define BBFFNEAPDGO_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1ED078B0)
#define BBFFNEAPDGO_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1ED071D0)

inline static constexpr unsigned int BBFFNEAPDGO_TypeDefinitionIndex = 11321;

	class BBFFNEAPDGO : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::NDMHHABPLEN*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::NDMHHABPLEN*>**)UnitySDK::FromName("", "BBFFNEAPDGO")->GetStaticField(0x38C10);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "BBFFNEAPDGO")->GetStaticField(0x38C18);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "BBFFNEAPDGO")->GetStaticField(0x38C20);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "BBFFNEAPDGO")->GetStaticField(0xD430);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "BBFFNEAPDGO")->GetStaticField(0xD431);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBFFNEAPDGO_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::NDMHHABPLEN*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::NDMHHABPLEN*>*(*)())((::PBYTE)hIl2Cpp + BBFFNEAPDGO_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BBFFNEAPDGO_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::NDMHHABPLEN*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::NDMHHABPLEN*>(*)())((::PBYTE)hIl2Cpp + BBFFNEAPDGO_FPHGMAMDFHE_OFFSET))();
		}

		static ::NDMHHABPLEN* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::NDMHHABPLEN*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BBFFNEAPDGO_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BBFFNEAPDGO_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBFFNEAPDGO_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBFFNEAPDGO_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + BBFFNEAPDGO_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + BBFFNEAPDGO_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + BBFFNEAPDGO_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::NDMHHABPLEN* a1)
		{
			return ((::System::Void(*)(::NDMHHABPLEN*))((::PBYTE)hIl2Cpp + BBFFNEAPDGO_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
