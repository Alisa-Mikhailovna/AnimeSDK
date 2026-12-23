#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LDOFMKMAKBE.h"
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EPJADKCBOAJ_LNAOLJDFKEK_1_OFFSET UNITYSDK_OFFSET(0x16FBF020)
#define EPJADKCBOAJ_LNAOLJDFKEK_OFFSET UNITYSDK_OFFSET(0x16FBEFB0)
#define EPJADKCBOAJ_NICGGMHKICB_OFFSET UNITYSDK_OFFSET(0x16FBF390)

inline static constexpr unsigned int EPJADKCBOAJ_TypeDefinitionIndex = 86024;

	class EPJADKCBOAJ : public ::System::Object
	{
	public:
		// static const ::System::Object JPPKOEHIEAH; // 0x0
		static ::System::Int32 LNAOLJDFKEK(::LDOFMKMAKBE a1)
		{
			return ((::System::Int32(*)(::LDOFMKMAKBE))((::PBYTE)hIl2Cpp + EPJADKCBOAJ_LNAOLJDFKEK_OFFSET))(a1);
		}

		static ::System::Int32 LNAOLJDFKEK_1(::LDOFMKMAKBE a1, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* a2)
		{
			return ((::System::Int32(*)(::LDOFMKMAKBE, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + EPJADKCBOAJ_LNAOLJDFKEK_1_OFFSET))(a1, a2);
		}

		static ::System::Void NICGGMHKICB(::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + EPJADKCBOAJ_NICGGMHKICB_OFFSET))(a1);
		}

	};
