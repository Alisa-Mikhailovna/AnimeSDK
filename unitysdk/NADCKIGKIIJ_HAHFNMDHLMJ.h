#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
class BKABEBEPPJK;
class JMOHKKCNCMA;
namespace RPG::GameCore { class MarbleTaskConfig; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define NADCKIGKIIJ_HAHFNMDHLMJ_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1E947030)
#define NADCKIGKIIJ_HAHFNMDHLMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E946F40)
#define NADCKIGKIIJ_HAHFNMDHLMJ_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1E947070)
#define NADCKIGKIIJ_HAHFNMDHLMJ_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E941080)

inline static constexpr unsigned int NADCKIGKIIJ_HAHFNMDHLMJ_TypeDefinitionIndex = 44805;

	class NADCKIGKIIJ_HAHFNMDHLMJ : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + NADCKIGKIIJ_HAHFNMDHLMJ_CTOR_OFFSET))(this, a1, a2);
		}

		::BKABEBEPPJK* Invoke(::RPG::GameCore::MarbleTaskConfig* a1, ::JMOHKKCNCMA* a2)
		{
			return ((::BKABEBEPPJK*(*)(::PVOID, ::RPG::GameCore::MarbleTaskConfig*, ::JMOHKKCNCMA*))((::PBYTE)hIl2Cpp + NADCKIGKIIJ_HAHFNMDHLMJ_INVOKE_OFFSET))(this, a1, a2);
		}

		::System::IAsyncResult* BeginInvoke(::RPG::GameCore::MarbleTaskConfig* a1, ::JMOHKKCNCMA* a2, ::System::AsyncCallback* a3, ::System::Object* a4)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::RPG::GameCore::MarbleTaskConfig*, ::JMOHKKCNCMA*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + NADCKIGKIIJ_HAHFNMDHLMJ_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4);
		}

		::BKABEBEPPJK* EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::BKABEBEPPJK*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + NADCKIGKIIJ_HAHFNMDHLMJ_ENDINVOKE_OFFSET))(this, a1);
		}

	};
