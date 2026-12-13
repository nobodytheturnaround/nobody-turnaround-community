using UnityEngine;

namespace LOLMini
{
	public class WildCamp
	{
		public RectTransform transform;

		public Actor wild;

		public float lastClear;

		public Attr attr;

		public Sprite sprite;

		public float cd;

		public WildCamp(Attr at, RectTransform t, string spriteName)
		{
		}

		public void Spawn()
		{
		}

		public void Clear()
		{
			// AUTOGEN LOLMini.WildCamp.Clear
		float fVar2 = default;
		LOLMini.Attr pLVar1 = default;
		fVar2 = (float)(LOLMini.GamePlay.GameTime);
		this.lastClear = fVar2;
		pLVar1 = this.attr;
		this.cd = ((float)pLVar1.Refresh);
		this.wild = null;
		return;
			// END-AUTOGEN
		}

		public void Update()
		{
			// AUTOGEN LOLMini.WildCamp.Update
		float fVar1 = default;
		if (this.wild == null) {
			fVar1 = (float)(LOLMini.GamePlay.GameTime);
			if (this.cd + this.lastClear <= fVar1) {
				this.Spawn();
				return;
			}
		}
		return;
			// END-AUTOGEN
		}

	}
}
