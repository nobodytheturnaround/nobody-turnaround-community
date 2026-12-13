using UnityEngine;

public class TabBehaviour : MonoBehaviour
{
	public GameObject[] tabButtons;

	public GameObject[] tabContents;

	public GameObject[] tabNameObjects;

	public GameObject[] selectedTabs;

	public string[] tabName;

	protected int currentTab;

	internal void Start()
	{
	}

	public void TabChanged(int index)
	{
	}

	protected virtual void TabVisible(int index)
	{
	}

	protected virtual void TabSelected(int index)
	{
	}

	protected virtual void TabUnselected(int index)
	{
	}

	public void SetCurrentTab(int index)
	{
	}

	public TabBehaviour()
	{
	}
}
