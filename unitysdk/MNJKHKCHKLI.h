#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/TextID.h"
class CEEGMMCFCBG;
class FIEEBCKMKDF;
class FKNABMFHPCN;
class KCJNGDLDKFG;
namespace Sofa::Core { class SimpleCommand; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MNJKHKCHKLI_ACDNHGLFMLH_OFFSET UNITYSDK_OFFSET(0xCA62360)
#define MNJKHKCHKLI_ADD_EXITHANDLER_OFFSET UNITYSDK_OFFSET(0xCA621E0)
#define MNJKHKCHKLI_BDEIJHFFFEM_OFFSET UNITYSDK_OFFSET(0xCA62080)
#define MNJKHKCHKLI_CTOR_OFFSET UNITYSDK_OFFSET(0xCA62550)
#define MNJKHKCHKLI_GET_CURRENTEXAMITEM_OFFSET UNITYSDK_OFFSET(0xCA61F70)
#define MNJKHKCHKLI_GET_EXAMITEMS_OFFSET UNITYSDK_OFFSET(0xCA61F50)
#define MNJKHKCHKLI_GGMDOHCNMOC_OFFSET UNITYSDK_OFFSET(0xCA622A0)
#define MNJKHKCHKLI_KLDGDIIJOOH_OFFSET UNITYSDK_OFFSET(0xCA62480)
#define MNJKHKCHKLI_LCHCCIGGIAD_OFFSET UNITYSDK_OFFSET(0xCA61FE0)
#define MNJKHKCHKLI_MLNBJHAPFML_OFFSET UNITYSDK_OFFSET(0xCA61F90)
#define MNJKHKCHKLI_NLKEPPLHHLP_OFFSET UNITYSDK_OFFSET(0xCA62420)
#define MNJKHKCHKLI_PNLLINHJDJF_OFFSET UNITYSDK_OFFSET(0xCA62130)
#define MNJKHKCHKLI_REMOVE_EXITHANDLER_OFFSET UNITYSDK_OFFSET(0xCA62240)
#define MNJKHKCHKLI_SET_CURRENTEXAMITEM_OFFSET UNITYSDK_OFFSET(0xCA61F80)
#define MNJKHKCHKLI_SET_EXAMITEMS_OFFSET UNITYSDK_OFFSET(0xCA61F60)

inline static constexpr unsigned int MNJKHKCHKLI_TypeDefinitionIndex = 84332;

	class MNJKHKCHKLI : public ::System::Object
	{
	public:
		::System::Action* ExitHandler; // 0x10
		::Sofa::Core::SimpleCommand* MAFCFNIHMFH; // 0x18
		::KCJNGDLDKFG* FFILMBCHEIM; // 0x20
		::System::Collections::Generic::IReadOnlyList_1<::FKNABMFHPCN*>* _ExamItems_k__BackingField; // 0x28
		::Sofa::Core::SimpleCommand* KNOPHJEEPGJ; // 0x30
		::FKNABMFHPCN* _CurrentExamItem_k__BackingField; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJKHKCHKLI_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::FKNABMFHPCN*>* get_ExamItems()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::FKNABMFHPCN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJKHKCHKLI_GET_EXAMITEMS_OFFSET))(this);
		}

		::System::Void set_ExamItems(::System::Collections::Generic::IReadOnlyList_1<::FKNABMFHPCN*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::FKNABMFHPCN*>*))((::PBYTE)hIl2Cpp + MNJKHKCHKLI_SET_EXAMITEMS_OFFSET))(this, a1);
		}

		::FKNABMFHPCN* get_CurrentExamItem()
		{
			return ((::FKNABMFHPCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJKHKCHKLI_GET_CURRENTEXAMITEM_OFFSET))(this);
		}

		::System::Void set_CurrentExamItem(::FKNABMFHPCN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FKNABMFHPCN*))((::PBYTE)hIl2Cpp + MNJKHKCHKLI_SET_CURRENTEXAMITEM_OFFSET))(this, a1);
		}

		::FIEEBCKMKDF* MLNBJHAPFML()
		{
			return ((::FIEEBCKMKDF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJKHKCHKLI_MLNBJHAPFML_OFFSET))(this);
		}

		::System::String* LCHCCIGGIAD()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJKHKCHKLI_LCHCCIGGIAD_OFFSET))(this);
		}

		::RPG::Client::TextID BDEIJHFFFEM()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJKHKCHKLI_BDEIJHFFFEM_OFFSET))(this);
		}

		::RPG::Client::TextID PNLLINHJDJF()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJKHKCHKLI_PNLLINHJDJF_OFFSET))(this);
		}

		::System::Void add_ExitHandler(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MNJKHKCHKLI_ADD_EXITHANDLER_OFFSET))(this, a1);
		}

		::System::Void remove_ExitHandler(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MNJKHKCHKLI_REMOVE_EXITHANDLER_OFFSET))(this, a1);
		}

		::CEEGMMCFCBG* GGMDOHCNMOC()
		{
			return ((::CEEGMMCFCBG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJKHKCHKLI_GGMDOHCNMOC_OFFSET))(this);
		}

		::CEEGMMCFCBG* ACDNHGLFMLH()
		{
			return ((::CEEGMMCFCBG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJKHKCHKLI_ACDNHGLFMLH_OFFSET))(this);
		}

		::System::Void NLKEPPLHHLP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJKHKCHKLI_NLKEPPLHHLP_OFFSET))(this);
		}

		::System::Void KLDGDIIJOOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJKHKCHKLI_KLDGDIIJOOH_OFFSET))(this);
		}

	};
