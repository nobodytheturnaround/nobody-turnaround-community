using UnityEngine;

namespace ScrollView
{
	public class UIUtils
	{
		public static void SetActive(GameObject obj, bool isActive)
		{
			// AUTOGEN ScrollView.UIUtils.SetActive
		bool cVar1 = default;
		cVar1 = Cv.B((obj != null));
		if (cVar1) {
			obj.SetActive(Cv.B(isActive));
		}
		return;
			// END-AUTOGEN
		}

		public UIUtils()
		{
		}
	}
}
