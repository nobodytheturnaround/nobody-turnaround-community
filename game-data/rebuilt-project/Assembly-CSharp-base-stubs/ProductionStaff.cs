using System;
using System.Collections.Generic;
using FrameWork;
using UnityEngine;
using UnityEngine.Events;
using UnityEngine.UI;

public class ProductionStaff : BasePanel
{

	public Transform productParent;

	public Button closeBtn;

	private List<ProductionItem> productionItems;

	private bool isUpdate;

	protected override void OnWillShowPanel()
	{
	}

	public override void OnInit()
	{
	}

	public override void HidePanel()
	{
	}

	public override void ShowPanel(params object[] objs)
	{
	}

	private void Update()
	{
	}

	public ProductionStaff()
	{
	}
}
