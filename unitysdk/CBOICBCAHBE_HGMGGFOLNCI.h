#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
class BatchAnimationClipGroup;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define CBOICBCAHBE_HGMGGFOLNCI_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD7D7D60)
#define CBOICBCAHBE_HGMGGFOLNCI_CTOR_OFFSET UNITYSDK_OFFSET(0xD7D7C70)
#define CBOICBCAHBE_HGMGGFOLNCI_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD7D7D90)
#define CBOICBCAHBE_HGMGGFOLNCI_INVOKE_OFFSET UNITYSDK_OFFSET(0xD7D6A40)

inline static constexpr unsigned int CBOICBCAHBE_HGMGGFOLNCI_TypeDefinitionIndex = 72430;

	class CBOICBCAHBE_HGMGGFOLNCI : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CBOICBCAHBE_HGMGGFOLNCI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::BatchAnimationClipGroup* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BatchAnimationClipGroup*))((::PBYTE)hIl2Cpp + CBOICBCAHBE_HGMGGFOLNCI_INVOKE_OFFSET))(this, a1);
		}

		::System::IAsyncResult* BeginInvoke(::BatchAnimationClipGroup* a1, ::System::AsyncCallback* a2, ::System::Object* a3)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::BatchAnimationClipGroup*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + CBOICBCAHBE_HGMGGFOLNCI_BEGININVOKE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + CBOICBCAHBE_HGMGGFOLNCI_ENDINVOKE_OFFSET))(this, a1);
		}

	};
