using UnityEngine;

public class UIFindHelper
{
	public static Transform FindDeepChild(GameObject _target, string _childName)
	{
		// AUTOGEN UIFindHelper.FindDeepChild
		UnityEngine.Transform lVar2 = default;
		UnityEngine.Transform pUVar3 = default;
		if (_target != null) {
			lVar2 = _target.transform;
			if (lVar2 != null) {
				pUVar3 = lVar2.Find(_childName);
				return pUVar3;
			}
		}
		throw new System.InvalidOperationException(); // translated method fell through (original threw)
		// END-AUTOGEN
	}

	public static T FindDeepChild<T>(GameObject _target, string _childName) where T : Component
	{
		return null;
	}

	public UIFindHelper()
	{
	}
}
