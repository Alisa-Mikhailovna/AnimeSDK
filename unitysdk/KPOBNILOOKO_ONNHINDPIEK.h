#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KPOBNILOOKO_ONNHINDPIEK;
namespace RPG::GameCore { class GameEntity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KPOBNILOOKO_ONNHINDPIEK_CLEAR_OFFSET UNITYSDK_OFFSET(0xC593370)
#define KPOBNILOOKO_ONNHINDPIEK_COMPARETO_OFFSET UNITYSDK_OFFSET(0xC593420)
#define KPOBNILOOKO_ONNHINDPIEK_CTOR_OFFSET UNITYSDK_OFFSET(0xC5934D0)

inline static constexpr unsigned int KPOBNILOOKO_ONNHINDPIEK_TypeDefinitionIndex = 76690;

	class KPOBNILOOKO_ONNHINDPIEK : public ::System::Object
	{
	public:
		::System::String* OENAMINOLLF; // 0x10
		::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* FOMONIPLALG; // 0x18
		::System::Collections::Generic::List_1<::RPG::GameCore::GameEntity*>* CPKHMNHOAGJ; // 0x20
		::System::Int32 NALMBOOCCIN; // 0x28
		::System::Single IEHPFADHJFD; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPOBNILOOKO_ONNHINDPIEK_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPOBNILOOKO_ONNHINDPIEK_CLEAR_OFFSET))(this);
		}

		::System::Int32 CompareTo(::KPOBNILOOKO_ONNHINDPIEK* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::KPOBNILOOKO_ONNHINDPIEK*))((::PBYTE)hIl2Cpp + KPOBNILOOKO_ONNHINDPIEK_COMPARETO_OFFSET))(this, a1);
		}

	};
