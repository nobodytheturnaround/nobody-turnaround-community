
public class LayerContainer
{
	public static int PocketColliderGuides
	{
		get
		{
			return default;
		}
	}

	public static int OnlyPockets
	{
		get
		{
			// AUTOGEN LayerContainer.get_OnlyPockets
			int iVar1 = default;
			iVar1 = (int)(LayerContainer.PocketColliderGuides);
			return 1 << (((byte)iVar1) & 0x1f);
				throw new System.InvalidOperationException();
			// END-AUTOGEN
		}
	}

	public LayerContainer()
	{
	}
}
