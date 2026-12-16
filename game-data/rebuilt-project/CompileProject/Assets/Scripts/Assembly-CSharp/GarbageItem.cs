using MemoryCheck;
using UnityEngine;
using UnityEngine.UI;

public partial class GarbageItem : MonoBehaviour
{
	internal MemoryFloat _maxNum;

	internal MemoryFloat _curNum;

	internal Text Title;

	internal InputField Field;

	internal Button leftBtn;

	internal Button rightBtn;

	internal Button maxBtn;

	public int ItemId;

	internal ItemGarbageConfig curConfig;

	internal float maxNum
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	internal float curNum
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	internal void Awake()
	{
	}

	internal void OnEnable()
	{
		// AUTOGEN GarbageItem.OnEnable
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.UI.InputField pUVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		pUVar1 = this.Field;
		if (pUVar1 != null) {
			pUVar1.interactable = true;
			pUVar2 = this.leftBtn;
			if (pUVar2 != null) {
				lVar4 = pUVar2.gameObject;
				if (lVar4 != null) {
					lVar4.SetActive(true);
					pUVar2 = this.rightBtn;
					if (pUVar2 != null) {
						lVar4 = pUVar2.gameObject;
						if (lVar4 != null) {
							lVar4.SetActive(true);
							pUVar2 = this.maxBtn;
							if (pUVar2 != null) {
								lVar4 = pUVar2.gameObject;
								if (lVar4 != null) {
									lVar4.SetActive(true);
									return;
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void OnDestroy()
	{
	}

	internal void OnDisable()
	{
	}

	internal void Start()
	{
	}

	internal void NoticeCloseItemInput(params object[] objs)
	{
		// AUTOGEN GarbageItem.NoticeCloseItemInput
		UnityEngine.GameObject lVar4 = default;
		UnityEngine.UI.InputField pUVar1 = default;
		UnityEngine.UI.Button pUVar2 = default;
		pUVar1 = this.Field;
		if (pUVar1 != null) {
			pUVar1.interactable = false;
			pUVar2 = this.leftBtn;
			if (pUVar2 != null) {
				lVar4 = pUVar2.gameObject;
				if (lVar4 != null) {
					lVar4.SetActive(false);
					pUVar2 = this.rightBtn;
					if (pUVar2 != null) {
						lVar4 = pUVar2.gameObject;
						if (lVar4 != null) {
							lVar4.SetActive(false);
							pUVar2 = this.maxBtn;
							if (pUVar2 != null) {
								lVar4 = pUVar2.gameObject;
								if (lVar4 != null) {
									lVar4.SetActive(false);
									return;
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	internal void RefreshItemInfo(params object[] objs)
	{
	}

	internal void NoticeUpdatePrice()
	{
	}

	internal void RefreshTitle()
	{
	}

	public GarbageItem()
	{
	}

	internal void _003CStart_003Eb__19_0(string str)
	{
	}

	internal void _003CStart_003Eb__19_1()
	{
	}

	internal void _003CStart_003Eb__19_2()
	{
	}

	internal void _003CStart_003Eb__19_3()
	{
	}

	// LAMBDAGEN-BEGIN
	internal void _Start_b__19_1()
	{
	}

	internal void _Start_b__19_2()
	{
	}

	internal void _Start_b__19_3()
	{
	}

	// LAMBDAGEN-END

}
