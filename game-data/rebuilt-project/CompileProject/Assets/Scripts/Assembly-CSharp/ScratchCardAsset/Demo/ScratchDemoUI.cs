using UnityEngine;
using UnityEngine.UI;

namespace ScratchCardAsset.Demo
{
	public class ScratchDemoUI : MonoBehaviour
	{
		public ScratchCardManager CardManager;

		public Texture[] Brushes;

		public Toggle[] BrushToggles;

		public Toggle ProgressToggle;

		public Text ProgressText;

		public Dropdown ScratchModeDropdown;

		public Slider BrushScaleSlider;

		public Text BrushScaleText;

		public EraseProgress EraseProgress;

		internal string ToggleKey;

		internal string BrushKey;

		internal string ScaleKey;

		internal void Start()
		{
		}

		internal void Update()
		{
		}

		internal void OnDropdown(int id)
		{
			// AUTOGEN ScratchCardAsset.Demo.ScratchDemoUI.OnDropdown
		ScratchCardAsset.ScratchCardManager pSVar1 = default;
		ScratchCardAsset.ScratchCard pSVar2 = default;
		pSVar1 = this.CardManager;
		pSVar2.Mode = (ScratchCardAsset.ScratchCard.ScratchMode)(id);
		return;
			// END-AUTOGEN
		}

		internal void OnSlider(float val)
		{
		}

		internal void obf8_1(bool val)
		{
		}

		internal void OnEraseProgress(float progress)
		{
		}

		public void OnCheck(bool check)
		{
		}

		public void Restart()
		{
		}

		public ScratchDemoUI()
		{
		}
	}
}
