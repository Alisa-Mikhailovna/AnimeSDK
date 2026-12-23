#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonDamageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OABONKPCGKA;
class OKIBCDEFAAM;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NCDCKLHLECC_AAMBGHEEACK_OFFSET UNITYSDK_OFFSET(0xCB70100)
#define NCDCKLHLECC_BOMPMIDGNBL_OFFSET UNITYSDK_OFFSET(0xCB6F320)
#define NCDCKLHLECC_CJGPBMMCEBB_OFFSET UNITYSDK_OFFSET(0xCB6FF40)
#define NCDCKLHLECC_DHHGLHOOCMA_OFFSET UNITYSDK_OFFSET(0xCB70150)
#define NCDCKLHLECC_DOBKNBECLFJ_OFFSET UNITYSDK_OFFSET(0xCB6F840)
#define NCDCKLHLECC_FCJCAIDAKOH_OFFSET UNITYSDK_OFFSET(0xCB700B0)
#define NCDCKLHLECC_HJDOBBEHLJG_OFFSET UNITYSDK_OFFSET(0xCB6FD70)
#define NCDCKLHLECC_IGGJJKJBAFL_OFFSET UNITYSDK_OFFSET(0xCB6FB30)
#define NCDCKLHLECC_JFNHKEKIDKJ_OFFSET UNITYSDK_OFFSET(0xCB6FD20)
#define NCDCKLHLECC_KBOGJLOLHJB_OFFSET UNITYSDK_OFFSET(0xCB6FE60)
#define NCDCKLHLECC_LCEANFKNNIF_OFFSET UNITYSDK_OFFSET(0xCB70000)
#define NCDCKLHLECC_MDOIGBCNMNB_OFFSET UNITYSDK_OFFSET(0xCB6FA60)
#define NCDCKLHLECC_MNAEDLHMNMC_OFFSET UNITYSDK_OFFSET(0xCB701A0)
#define NCDCKLHLECC_OMKCCFCKGAL_OFFSET UNITYSDK_OFFSET(0xCB6F790)
#define NCDCKLHLECC_OPKDMNAMCCA_OFFSET UNITYSDK_OFFSET(0xCB6F910)
#define NCDCKLHLECC_PPKJDDGJACL_OFFSET UNITYSDK_OFFSET(0xCB6FC00)

inline static constexpr unsigned int NCDCKLHLECC_TypeDefinitionIndex = 80972;

	class NCDCKLHLECC : public ::System::Object
	{
	public:
		static ::System::Int32 BOMPMIDGNBL(::OABONKPCGKA* a1, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a2)
		{
			return ((::System::Int32(*)(::OABONKPCGKA*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + NCDCKLHLECC_BOMPMIDGNBL_OFFSET))(a1, a2);
		}

		static ::Cysharp::Threading::Tasks::UniTask OMKCCFCKGAL(::OABONKPCGKA* a1, ::System::UInt32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::OABONKPCGKA*, ::System::UInt32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NCDCKLHLECC_OMKCCFCKGAL_OFFSET))(a1, a2, a3);
		}

		static ::Cysharp::Threading::Tasks::UniTask_1<::System::Int32> DOBKNBECLFJ(::OABONKPCGKA* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Int32>(*)(::OABONKPCGKA*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NCDCKLHLECC_DOBKNBECLFJ_OFFSET))(a1, a2, a3);
		}

		static ::Cysharp::Threading::Tasks::UniTask OPKDMNAMCCA(::OABONKPCGKA* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType a6, ::System::Threading::CancellationToken a7)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::OABONKPCGKA*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NCDCKLHLECC_OPKDMNAMCCA_OFFSET))(a1, a2, a3, a4, a5, a6, a7);
		}

		static ::Cysharp::Threading::Tasks::UniTask_1<::System::Int32> MDOIGBCNMNB(::OABONKPCGKA* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Int32>(*)(::OABONKPCGKA*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NCDCKLHLECC_MDOIGBCNMNB_OFFSET))(a1, a2, a3);
		}

		static ::Cysharp::Threading::Tasks::UniTask IGGJJKJBAFL(::OABONKPCGKA* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::OABONKPCGKA*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NCDCKLHLECC_IGGJJKJBAFL_OFFSET))(a1, a2, a3);
		}

		static ::System::Void PPKJDDGJACL(::OABONKPCGKA* a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::OABONKPCGKA*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NCDCKLHLECC_PPKJDDGJACL_OFFSET))(a1, a2, a3);
		}

		static ::Cysharp::Threading::Tasks::UniTask HJDOBBEHLJG(::OKIBCDEFAAM* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::OKIBCDEFAAM*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NCDCKLHLECC_HJDOBBEHLJG_OFFSET))(a1, a2, a3);
		}

		static ::Cysharp::Threading::Tasks::UniTask_1<::System::Int32> KBOGJLOLHJB(::OABONKPCGKA* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Int32>(*)(::OABONKPCGKA*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NCDCKLHLECC_KBOGJLOLHJB_OFFSET))(a1, a2, a3);
		}

		static ::Cysharp::Threading::Tasks::UniTask CJGPBMMCEBB(::OABONKPCGKA* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::OABONKPCGKA*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NCDCKLHLECC_CJGPBMMCEBB_OFFSET))(a1, a2);
		}

		static ::Cysharp::Threading::Tasks::UniTask LCEANFKNNIF(::OABONKPCGKA* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::OABONKPCGKA*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NCDCKLHLECC_LCEANFKNNIF_OFFSET))(a1, a2);
		}

		static ::System::Boolean FCJCAIDAKOH(::OABONKPCGKA* a1)
		{
			return ((::System::Boolean(*)(::OABONKPCGKA*))((::PBYTE)hIl2Cpp + NCDCKLHLECC_FCJCAIDAKOH_OFFSET))(a1);
		}

		static ::System::Boolean AAMBGHEEACK(::OABONKPCGKA* a1)
		{
			return ((::System::Boolean(*)(::OABONKPCGKA*))((::PBYTE)hIl2Cpp + NCDCKLHLECC_AAMBGHEEACK_OFFSET))(a1);
		}

		static ::System::Boolean DHHGLHOOCMA(::OABONKPCGKA* a1)
		{
			return ((::System::Boolean(*)(::OABONKPCGKA*))((::PBYTE)hIl2Cpp + NCDCKLHLECC_DHHGLHOOCMA_OFFSET))(a1);
		}

		static ::System::Boolean JFNHKEKIDKJ(::OABONKPCGKA* a1)
		{
			return ((::System::Boolean(*)(::OABONKPCGKA*))((::PBYTE)hIl2Cpp + NCDCKLHLECC_JFNHKEKIDKJ_OFFSET))(a1);
		}

		static ::System::Boolean MNAEDLHMNMC(::OABONKPCGKA* a1)
		{
			return ((::System::Boolean(*)(::OABONKPCGKA*))((::PBYTE)hIl2Cpp + NCDCKLHLECC_MNAEDLHMNMC_OFFSET))(a1);
		}

	};
