using UnityEngine;

namespace EzySlice
{
	public struct TextureRegion
	{
		private readonly float pos_start_x;

		private readonly float pos_start_y;

		private readonly float pos_end_x;

		private readonly float pos_end_y;

		public float startX
		{
			get
			{
				return default;
			}
		}

		public float startY
		{
			get
			{
				return default;
			}
		}

		public float endX
		{
			get
			{
				return default;
			}
		}

		public float endY
		{
			get
			{
				return default;
			}
		}

		public Vector2 start
		{
			get
			{
				return default;
			}
		}

		public Vector2 end
		{
			get
			{
				return default;
			}
		}

		public TextureRegion(float startX, float startY, float endX, float endY)
		{ this = default(TextureRegion); 
		}

		public Vector2 Map(Vector2 uv)
		{
			return default;
		}

		public Vector2 Map(float x, float y)
		{
			return default;
		}

		private static float obf3_1(float x, float in_min, float in_max, float out_min, float out_max)
		{
			return default;
		}
	}
}
