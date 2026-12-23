#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POHHCLONHCI.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillCategory.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonSkillEffectSourceType.h"
#include "unitysdk/System/Object.h"
class CHFJHNMEPEO;
class IMPIEEHBDPL;
class NAPMNOHFIME;
class NONNLPDBNAL;
class OKIBCDEFAAM;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IJEGBKOHAHP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBDEC7C0)
#define IJEGBKOHAHP_CKKBLBJHGDB_OFFSET UNITYSDK_OFFSET(0xBDED870)
#define IJEGBKOHAHP_HFIGKGHKCAL_OFFSET UNITYSDK_OFFSET(0xBDEDFD0)
#define IJEGBKOHAHP_NJABADNBNLB_OFFSET UNITYSDK_OFFSET(0xBDEDC30)
#define IJEGBKOHAHP_NNNFBPCJMEF_OFFSET UNITYSDK_OFFSET(0xBDED370)
#define IJEGBKOHAHP_NOPICKIAFKN_OFFSET UNITYSDK_OFFSET(0xBDECDF0)
#define IJEGBKOHAHP_PNHDBOMBDCK_OFFSET UNITYSDK_OFFSET(0xBDEE3E0)

inline static constexpr unsigned int IJEGBKOHAHP_TypeDefinitionIndex = 81052;

	class IJEGBKOHAHP : public ::System::Object
	{
	public:
		static ::System::Void BPLPBPMEODA(::IMPIEEHBDPL* a1, ::CHFJHNMEPEO* a2)
		{
			return ((::System::Void(*)(::IMPIEEHBDPL*, ::CHFJHNMEPEO*))((::PBYTE)hIl2Cpp + IJEGBKOHAHP_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		static ::System::Void NOPICKIAFKN(::IMPIEEHBDPL* a1, ::OKIBCDEFAAM* a2, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a3, ::System::Collections::Generic::List_1<::System::UInt32>* a4, ::System::Collections::Generic::List_1<::NONNLPDBNAL*>* a5)
		{
			return ((::System::Void(*)(::IMPIEEHBDPL*, ::OKIBCDEFAAM*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::NONNLPDBNAL*>*))((::PBYTE)hIl2Cpp + IJEGBKOHAHP_NOPICKIAFKN_OFFSET))(a1, a2, a3, a4, a5);
		}

		static ::System::Void NNNFBPCJMEF(::IMPIEEHBDPL* a1, ::OKIBCDEFAAM* a2, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a3, ::System::Collections::Generic::List_1<::System::UInt32>* a4)
		{
			return ((::System::Void(*)(::IMPIEEHBDPL*, ::OKIBCDEFAAM*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + IJEGBKOHAHP_NNNFBPCJMEF_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Void CKKBLBJHGDB(::IMPIEEHBDPL* a1, ::OKIBCDEFAAM* a2, ::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* a3, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType a4)
		{
			return ((::System::Void(*)(::IMPIEEHBDPL*, ::OKIBCDEFAAM*, ::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillEffectSourceType))((::PBYTE)hIl2Cpp + IJEGBKOHAHP_CKKBLBJHGDB_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Void NJABADNBNLB(::IMPIEEHBDPL* a1, ::OKIBCDEFAAM* a2, ::OKIBCDEFAAM* a3, ::System::Collections::Generic::List_1<::NONNLPDBNAL*>* a4)
		{
			return ((::System::Void(*)(::IMPIEEHBDPL*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::Collections::Generic::List_1<::NONNLPDBNAL*>*))((::PBYTE)hIl2Cpp + IJEGBKOHAHP_NJABADNBNLB_OFFSET))(a1, a2, a3, a4);
		}

		static ::OKIBCDEFAAM* HFIGKGHKCAL(::IMPIEEHBDPL* a1, ::System::Int32 a2, ::System::UInt32 a3)
		{
			return ((::OKIBCDEFAAM*(*)(::IMPIEEHBDPL*, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + IJEGBKOHAHP_HFIGKGHKCAL_OFFSET))(a1, a2, a3);
		}

		static ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory PNHDBOMBDCK(::POHHCLONHCI a1)
		{
			return ((::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonSkillCategory(*)(::POHHCLONHCI))((::PBYTE)hIl2Cpp + IJEGBKOHAHP_PNHDBOMBDCK_OFFSET))(a1);
		}

	};
