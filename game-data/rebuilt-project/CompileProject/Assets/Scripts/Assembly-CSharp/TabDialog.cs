using UnityEngine;

public class TabDialog : Dialog
{
	public GameObject[] tabButtons;

	public GameObject[] tabContents;

	public GameObject[] tabNameObjects;

	public string[] tabName;

	protected int currentTab;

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

	public TabDialog()
	{
	}
}
