#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
class BNLKJLFCLOI;
class CJGIJKFFJHB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CJGIJKFFJHB_PMKMOOAAJKC_CTOR_OFFSET UNITYSDK_OFFSET(0xE57C920)
#define CJGIJKFFJHB_PMKMOOAAJKC_ENTER_OFFSET UNITYSDK_OFFSET(0xE57F090)
#define CJGIJKFFJHB_PMKMOOAAJKC_EXIT_OFFSET UNITYSDK_OFFSET(0xE57F130)
#define CJGIJKFFJHB_PMKMOOAAJKC_ONDRAG_OFFSET UNITYSDK_OFFSET(0xE57F290)
#define CJGIJKFFJHB_PMKMOOAAJKC_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xE57F2F0)
#define CJGIJKFFJHB_PMKMOOAAJKC_ONEXTENDEND_OFFSET UNITYSDK_OFFSET(0xE57F1C0)
#define CJGIJKFFJHB_PMKMOOAAJKC_ONEXTEND_OFFSET UNITYSDK_OFFSET(0xE57F170)
#define CJGIJKFFJHB_PMKMOOAAJKC_ONSHORTENEND_OFFSET UNITYSDK_OFFSET(0xE57F250)
#define CJGIJKFFJHB_PMKMOOAAJKC_ONSHORTEN_OFFSET UNITYSDK_OFFSET(0xE57F200)
#define CJGIJKFFJHB_PMKMOOAAJKC_TICK_OFFSET UNITYSDK_OFFSET(0xE57F0E0)

inline static constexpr unsigned int CJGIJKFFJHB_PMKMOOAAJKC_TypeDefinitionIndex = 64955;

	class CJGIJKFFJHB_PMKMOOAAJKC : public ::System::Object
	{
	public:
		::BNLKJLFCLOI* PLBDJHIFGOI; // 0x10
		::CJGIJKFFJHB* CFKHNPGEAJA; // 0x18
		::System::Void _ctor(::BNLKJLFCLOI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BNLKJLFCLOI*))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_PMKMOOAAJKC_CTOR_OFFSET))(this, a1);
		}

		::System::Void Enter(::CJGIJKFFJHB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CJGIJKFFJHB*))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_PMKMOOAAJKC_ENTER_OFFSET))(this, a1);
		}

		::System::Void Tick(::CJGIJKFFJHB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CJGIJKFFJHB*))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_PMKMOOAAJKC_TICK_OFFSET))(this, a1);
		}

		::System::Void Exit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_PMKMOOAAJKC_EXIT_OFFSET))(this);
		}

		::System::Void OnExtend(::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_PMKMOOAAJKC_ONEXTEND_OFFSET))(this, a1);
		}

		::System::Void OnExtendEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_PMKMOOAAJKC_ONEXTENDEND_OFFSET))(this);
		}

		::System::Void OnShorten(::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_PMKMOOAAJKC_ONSHORTEN_OFFSET))(this, a1);
		}

		::System::Void OnShortenEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_PMKMOOAAJKC_ONSHORTENEND_OFFSET))(this);
		}

		::System::Void OnDrag(::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*, ::System::Single))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_PMKMOOAAJKC_ONDRAG_OFFSET))(this, a1, a2);
		}

		::System::Void OnEndDrag()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_PMKMOOAAJKC_ONENDDRAG_OFFSET))(this);
		}

	};
