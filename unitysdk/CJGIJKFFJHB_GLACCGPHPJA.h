#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJGIJKFFJHB_PMKMOOAAJKC.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BNLKJLFCLOI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CJGIJKFFJHB_GLACCGPHPJA_CTOR_OFFSET UNITYSDK_OFFSET(0xE57C400)
#define CJGIJKFFJHB_GLACCGPHPJA_FPEOFFGAGLD_OFFSET UNITYSDK_OFFSET(0xE57D7B0)
#define CJGIJKFFJHB_GLACCGPHPJA_JJKJMILPNJF_OFFSET UNITYSDK_OFFSET(0xE57DDE0)
#define CJGIJKFFJHB_GLACCGPHPJA_MEEOOCELIAH_OFFSET UNITYSDK_OFFSET(0xE57CD20)
#define CJGIJKFFJHB_GLACCGPHPJA_ONDRAG_OFFSET UNITYSDK_OFFSET(0xE57C930)
#define CJGIJKFFJHB_GLACCGPHPJA_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xE57EAD0)
#define CJGIJKFFJHB_GLACCGPHPJA_ONEXTENDEND_OFFSET UNITYSDK_OFFSET(0xE57DB50)
#define CJGIJKFFJHB_GLACCGPHPJA_ONEXTEND_OFFSET UNITYSDK_OFFSET(0xE57D8B0)
#define CJGIJKFFJHB_GLACCGPHPJA_ONSHORTENEND_OFFSET UNITYSDK_OFFSET(0xE57EA90)
#define CJGIJKFFJHB_GLACCGPHPJA_ONSHORTEN_OFFSET UNITYSDK_OFFSET(0xE57E870)

inline static constexpr unsigned int CJGIJKFFJHB_GLACCGPHPJA_TypeDefinitionIndex = 64953;

	class CJGIJKFFJHB_GLACCGPHPJA : public ::CJGIJKFFJHB_PMKMOOAAJKC
	{
	public:
		::UnityEngine::Vector2Int JHNNDDADNKD; // 0x20
		::System::Void _ctor(::BNLKJLFCLOI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BNLKJLFCLOI*))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_GLACCGPHPJA_CTOR_OFFSET))(this, a1);
		}

		::System::Void OnDrag(::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*, ::System::Single))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_GLACCGPHPJA_ONDRAG_OFFSET))(this, a1, a2);
		}

		::System::Void OnExtend(::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_GLACCGPHPJA_ONEXTEND_OFFSET))(this, a1);
		}

		::System::Void OnExtendEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_GLACCGPHPJA_ONEXTENDEND_OFFSET))(this);
		}

		::System::Void OnShorten(::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_GLACCGPHPJA_ONSHORTEN_OFFSET))(this, a1);
		}

		::System::Void OnShortenEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_GLACCGPHPJA_ONSHORTENEND_OFFSET))(this);
		}

		::System::Void OnEndDrag()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_GLACCGPHPJA_ONENDDRAG_OFFSET))(this);
		}

		::System::Void FPEOFFGAGLD(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_GLACCGPHPJA_FPEOFFGAGLD_OFFSET))(this, a1);
		}

		::System::Single JJKJMILPNJF(::System::Boolean a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_GLACCGPHPJA_JJKJMILPNJF_OFFSET))(this, a1);
		}

		::System::Single MEEOOCELIAH(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CJGIJKFFJHB_GLACCGPHPJA_MEEOOCELIAH_OFFSET))(this, a1);
		}

	};
