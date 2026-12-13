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

		private string ToggleKey;

		private string BrushKey;

		private string ScaleKey;

		private void Start()
		{
		}

		private void Update()
		{
		}

		private void OnDropdown(int id)
		{
		}

		private void OnSlider(float val)
		{
		}

		private void obf8_1(bool val)
		{
		}

		private void OnEraseProgress(float progress)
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
