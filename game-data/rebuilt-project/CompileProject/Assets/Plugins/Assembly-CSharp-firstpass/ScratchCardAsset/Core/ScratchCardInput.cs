using UnityEngine;

namespace ScratchCardAsset.Core
{
	public class ScratchCardInput
	{
		public delegate Vector2 ScratchHandler(Vector2 position);

		public delegate void ScratchStartHandler();

		public delegate void ScratchLineHandler(Vector2 start, Vector2 end);

		public delegate void ScratchHoleHandler(Vector2 position);

		private ScratchHandler m_OnScratch;

		private ScratchStartHandler m_OnScratchStart;

		private ScratchLineHandler m_OnScratchLine;

		private ScratchHoleHandler m_OnScratchHole;

		private ScratchCard scratchCard;

		private Vector2[] eraseStartPositions;

		private Vector2[] eraseEndPositions;

		private Vector2 erasePosition;

		private bool[] isScratching;

		private bool[] isStartPosition;

		private bool isWebgl;

		private const int MaxTouchCount = 10;

		public bool IsScratching
		{
			get
			{
				return default;
			}
		}

		public event ScratchHandler OnScratch
		{
			add
			{
			}
			remove
			{
			}
		}

		public event ScratchStartHandler OnScratchStart
		{
			add
			{
			}
			remove
			{
			}
		}

		public event ScratchLineHandler OnScratchLine
		{
			add
			{
			}
			remove
			{
			}
		}

		public event ScratchHoleHandler OnScratchHole
		{
			add
			{
			}
			remove
			{
			}
		}

		public ScratchCardInput(ScratchCard card)
		{
		}

		public void Update()
		{
		}

		private void TryScratch(int fingerId, Vector2 position)
		{
		}

		public void Scratch()
		{
		}
	}
}
