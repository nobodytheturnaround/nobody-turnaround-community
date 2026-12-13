using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

[DisallowMultipleComponent]
public class RZUIFlippable : MonoBehaviour, IMeshModifier
{
	[SerializeField]
	internal bool m_Horizontal;

	[SerializeField]
	internal bool m_Veritical;

	public bool horizontal
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	public bool vertical
	{
		get
		{
			return default;
		}
		set
		{
		}
	}

	protected void OnValidate()
	{
	}

	public void ModifyVertices(List<UIVertex> verts)
	{
	}

	public void ModifyMesh(Mesh mesh)
	{
	}

	public void ModifyMesh(VertexHelper verts)
	{
	}

	public RZUIFlippable()
	{
	}
}
