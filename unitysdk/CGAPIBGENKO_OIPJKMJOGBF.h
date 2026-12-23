#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
class BEMKNPIFMBI;
class OONGDLIDJJJ;
namespace RPG::GameCore { class ConsiderationAxisConfig; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define CGAPIBGENKO_OIPJKMJOGBF_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xE005250)
#define CGAPIBGENKO_OIPJKMJOGBF_CTOR_OFFSET UNITYSDK_OFFSET(0xE005160)
#define CGAPIBGENKO_OIPJKMJOGBF_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xE005290)
#define CGAPIBGENKO_OIPJKMJOGBF_INVOKE_OFFSET UNITYSDK_OFFSET(0xE003BD0)

inline static constexpr unsigned int CGAPIBGENKO_OIPJKMJOGBF_TypeDefinitionIndex = 56624;

	class CGAPIBGENKO_OIPJKMJOGBF : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CGAPIBGENKO_OIPJKMJOGBF_CTOR_OFFSET))(this, a1, a2);
		}

		::BEMKNPIFMBI* Invoke(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2)
		{
			return ((::BEMKNPIFMBI*(*)(::PVOID, ::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*))((::PBYTE)hIl2Cpp + CGAPIBGENKO_OIPJKMJOGBF_INVOKE_OFFSET))(this, a1, a2);
		}

		::System::IAsyncResult* BeginInvoke(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, ::System::AsyncCallback* a3, ::System::Object* a4)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + CGAPIBGENKO_OIPJKMJOGBF_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4);
		}

		::BEMKNPIFMBI* EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::BEMKNPIFMBI*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + CGAPIBGENKO_OIPJKMJOGBF_ENDINVOKE_OFFSET))(this, a1);
		}

	};
