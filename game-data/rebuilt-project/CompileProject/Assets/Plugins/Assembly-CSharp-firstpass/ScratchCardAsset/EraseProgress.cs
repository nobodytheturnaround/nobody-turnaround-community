using UnityEngine;
using UnityEngine.Rendering;

namespace ScratchCardAsset
{
	public class EraseProgress : MonoBehaviour
	{
		public delegate void ProgressHandler(float progress);

		public ScratchCard Card;

		private ProgressHandler m_OnProgress;

		private ProgressHandler m_OnCompleted;

		private ScratchCard.ScratchMode scratchMode;

		private RenderTexture percentRenderTexture;

		private RenderTargetIdentifier rti;

		private CommandBuffer commandBuffer;

		private Mesh mesh;

		private float currentProgress;

		private bool isCompleted;

		public event ProgressHandler OnProgress
		{
			add
			{
			}
			remove
			{
			}
		}

		public event ProgressHandler OnCompleted
		{
			add
			{
			}
			remove
			{
			}
		}

		private void Start()
		{
		}

		private void OnDestroy()
		{
		}

		private void Update()
		{
		}

		private void Init()
		{
		}

		private void CalcProgress()
		{
		}

		public float GetProgress()
		{
			return default;
		}

		public void UpdateProgress()
		{
		}

		public void ResetProgress()
		{
		}

		public EraseProgress()
		{
		}
	}
}
