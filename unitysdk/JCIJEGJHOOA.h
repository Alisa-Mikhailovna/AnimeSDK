#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class GridFightProjectionConfigRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JCIJEGJHOOA_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F092D90)
#define JCIJEGJHOOA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F0932D0)
#define JCIJEGJHOOA_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F092E70)
#define JCIJEGJHOOA_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EFC27C0)
#define JCIJEGJHOOA_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F092A90)
#define JCIJEGJHOOA_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F092F10)
#define JCIJEGJHOOA_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F092F60)
#define JCIJEGJHOOA_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F04D5C0)
#define JCIJEGJHOOA_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F092A30)
#define JCIJEGJHOOA_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F092C00)
#define JCIJEGJHOOA_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F092DD0)
#define JCIJEGJHOOA_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F0929B0)

inline static constexpr unsigned int JCIJEGJHOOA_TypeDefinitionIndex = 13953;

	class JCIJEGJHOOA : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightProjectionConfigRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightProjectionConfigRow*>**)UnitySDK::FromName("", "JCIJEGJHOOA")->GetStaticField(0x2FC20);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "JCIJEGJHOOA")->GetStaticField(0x2FC28);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "JCIJEGJHOOA")->GetStaticField(0x2FC30);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "JCIJEGJHOOA")->GetStaticField(0x9640);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "JCIJEGJHOOA")->GetStaticField(0x9641);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCIJEGJHOOA_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightProjectionConfigRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightProjectionConfigRow*>*(*)())((::PBYTE)hIl2Cpp + JCIJEGJHOOA_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JCIJEGJHOOA_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightProjectionConfigRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightProjectionConfigRow*>(*)())((::PBYTE)hIl2Cpp + JCIJEGJHOOA_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::GridFightProjectionConfigRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::GridFightProjectionConfigRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + JCIJEGJHOOA_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JCIJEGJHOOA_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCIJEGJHOOA_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCIJEGJHOOA_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + JCIJEGJHOOA_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + JCIJEGJHOOA_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + JCIJEGJHOOA_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::GridFightProjectionConfigRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::GridFightProjectionConfigRow*))((::PBYTE)hIl2Cpp + JCIJEGJHOOA_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
