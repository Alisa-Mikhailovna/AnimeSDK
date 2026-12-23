#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/FixVec2.h"
#include "unitysdk/RPG/GameCore/FixVec3.h"
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class RtDirConfig; }
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class ValueEvaluatorConfig; }
namespace RPG::GameCore { class ValueEvaluatorVec2; }
namespace RPG::GameCore { class ValueEvaluatorVec3; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KIHNPJJFNOA_AIGKIELFIBL_OFFSET UNITYSDK_OFFSET(0xC3B0550)
#define KIHNPJJFNOA_BBLMAMLMNNC_OFFSET UNITYSDK_OFFSET(0xC3AF710)
#define KIHNPJJFNOA_BLIDPFFNICC_OFFSET UNITYSDK_OFFSET(0xC3ADB00)
#define KIHNPJJFNOA_BOKKNAGEPBB_OFFSET UNITYSDK_OFFSET(0xC3AFE50)
#define KIHNPJJFNOA_BPPDNJCIKCC_OFFSET UNITYSDK_OFFSET(0xC3AF450)
#define KIHNPJJFNOA_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3B0E10)
#define KIHNPJJFNOA_CGDJFMBCCCF_OFFSET UNITYSDK_OFFSET(0xC3AC420)
#define KIHNPJJFNOA_CLMFDKKAPBG_OFFSET UNITYSDK_OFFSET(0xC3AE6B0)
#define KIHNPJJFNOA_FEJOLHJIFCM_OFFSET UNITYSDK_OFFSET(0xC3AEAD0)
#define KIHNPJJFNOA_GBBIDFCEGIK_OFFSET UNITYSDK_OFFSET(0xC3B0A00)
#define KIHNPJJFNOA_GJNBHDIOOAN_OFFSET UNITYSDK_OFFSET(0xC3ABFA0)
#define KIHNPJJFNOA_HADCFNLMPFB_OFFSET UNITYSDK_OFFSET(0xC3AD490)
#define KIHNPJJFNOA_HGIILHGDEOM_OFFSET UNITYSDK_OFFSET(0xC3AC2E0)
#define KIHNPJJFNOA_IFMGOOKHDFP_OFFSET UNITYSDK_OFFSET(0xC3ACD80)
#define KIHNPJJFNOA_IIEIJHGLJHM_OFFSET UNITYSDK_OFFSET(0xC3AF4D0)
#define KIHNPJJFNOA_IIINJHBMAFM_OFFSET UNITYSDK_OFFSET(0xC3AFCB0)
#define KIHNPJJFNOA_IPJBPGGCLGJ_OFFSET UNITYSDK_OFFSET(0xC3B0190)
#define KIHNPJJFNOA_JNFOKKFGENG_OFFSET UNITYSDK_OFFSET(0xC3AEC10)
#define KIHNPJJFNOA_KAJGNKNPILA_OFFSET UNITYSDK_OFFSET(0xC3AF9D0)
#define KIHNPJJFNOA_KFGJEKJHIMB_1_OFFSET UNITYSDK_OFFSET(0xC3AD840)
#define KIHNPJJFNOA_KFGJEKJHIMB_2_OFFSET UNITYSDK_OFFSET(0xC3AD970)
#define KIHNPJJFNOA_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xC3ACAB0)
#define KIHNPJJFNOA_KIMDJKDPCCN_OFFSET UNITYSDK_OFFSET(0xC3AD1A0)
#define KIHNPJJFNOA_LLAOGIEKONK_OFFSET UNITYSDK_OFFSET(0xC3AE4D0)
#define KIHNPJJFNOA_MDFMDABPPLK_OFFSET UNITYSDK_OFFSET(0xC3AF090)
#define KIHNPJJFNOA_MKLHJMOLJDF_OFFSET UNITYSDK_OFFSET(0xC3AE630)
#define KIHNPJJFNOA_PCBOAJJCEBJ_OFFSET UNITYSDK_OFFSET(0xC3B08C0)

inline static constexpr unsigned int KIHNPJJFNOA_TypeDefinitionIndex = 56472;

	class KIHNPJJFNOA : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>** StaticGet_LAANOLJPOAM()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>**)UnitySDK::FromName("", "KIHNPJJFNOA")->GetStaticField(0x36A00);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KIHNPJJFNOA_CCTOR_OFFSET))();
		}

		static ::RPG::GameCore::FixPoint GJNBHDIOOAN(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_GJNBHDIOOAN_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint HGIILHGDEOM(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_HGIILHGDEOM_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint CGDJFMBCCCF(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_CGDJFMBCCCF_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint IFMGOOKHDFP(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_IFMGOOKHDFP_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint KIMDJKDPCCN(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_KIMDJKDPCCN_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint HADCFNLMPFB(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_HADCFNLMPFB_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint KFGJEKJHIMB(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_KFGJEKJHIMB_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixVec2 KFGJEKJHIMB_1(::RPG::GameCore::ValueEvaluatorVec2* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixVec2(*)(::RPG::GameCore::ValueEvaluatorVec2*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_KFGJEKJHIMB_1_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixVec3 KFGJEKJHIMB_2(::RPG::GameCore::ValueEvaluatorVec3* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixVec3(*)(::RPG::GameCore::ValueEvaluatorVec3*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_KFGJEKJHIMB_2_OFFSET))(a1, a2);
		}

		static ::System::Void BLIDPFFNICC(::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* a1, ::RPG::GameCore::ValueEvaluatorConfig* a2, ::RPG::GameCore::TaskContext* a3, ::System::Boolean a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_BLIDPFFNICC_OFFSET))(a1, a2, a3, a4, a5);
		}

		static ::RPG::GameCore::FixPoint LLAOGIEKONK(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_LLAOGIEKONK_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint MKLHJMOLJDF(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_MKLHJMOLJDF_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint CLMFDKKAPBG(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_CLMFDKKAPBG_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint FEJOLHJIFCM(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_FEJOLHJIFCM_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint JNFOKKFGENG(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_JNFOKKFGENG_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint MDFMDABPPLK(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_MDFMDABPPLK_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint BPPDNJCIKCC(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_BPPDNJCIKCC_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint IIEIJHGLJHM(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_IIEIJHGLJHM_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint BBLMAMLMNNC(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_BBLMAMLMNNC_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint KAJGNKNPILA(::RPG::GameCore::RtDirConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::RtDirConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_KAJGNKNPILA_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint IIINJHBMAFM(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_IIINJHBMAFM_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint BOKKNAGEPBB(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_BOKKNAGEPBB_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint IPJBPGGCLGJ(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_IPJBPGGCLGJ_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint AIGKIELFIBL(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_AIGKIELFIBL_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint PCBOAJJCEBJ(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_PCBOAJJCEBJ_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint GBBIDFCEGIK(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::TaskContext* a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + KIHNPJJFNOA_GBBIDFCEGIK_OFFSET))(a1, a2);
		}

	};
