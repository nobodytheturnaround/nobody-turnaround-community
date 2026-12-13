using UnityEngine;
using UnityEngine.UI;

public class KITUIProgressBar : MonoBehaviour
{
	public Image bar;

	public GameObject HintBar;

	public Transform HINT;

	internal bool isUpdate;

	internal void Awake()
	{
	}

	public void Init()
	{
		// AUTOGEN KITUIProgressBar.Init
		GameObject lVar2 = default;
		lVar2 = this.gameObject;
		lVar2.SetActive(true);
		this.isUpdate = true;
		return;
		// END-AUTOGEN
	}

	public void CreateHintBar(float min, float mid, float max, float time)
	{
	}

	public void HintOverAnimator()
	{
		// AUTOGEN KITUIProgressBar.HintOverAnimator
		this.DestroyHintBar();
		return;
		// END-AUTOGEN
	}

	internal void DestroyHintBar()
	{
	}

	internal void Update()
	{
	}

	internal void Loading()
	{
	}

	internal float GetNumber()
	{
		return default;
	}

	public KITUIProgressBar()
	{
	}
}
