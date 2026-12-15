using UnityEngine;

public class RZUINPCTips : MonoBehaviour
{
	public RZUIFollow moveandpick;

	public RZUIFollow movetwo;

	public RZUIFollow put;

	public RZUIFollow puttwo;

	public RZUIFollow rotate;

	public RZUIFollow box;

	public RZUIFollow cube;

	[SerializeField]
	internal RZMoveTheBoxPanel panel;

	public void Init()
	{
		// AUTOGEN RZUINPCTips.Init
		UnityEngine.Transform lVar4 = default;
		RZMoveTheBoxPanel pRVar1 = default;
		RZUIFollow pRVar2 = default;
		UnityEngine.Transform pUVar5 = default;
		pRVar1 = this.panel;
		pRVar2 = this.moveandpick;
		if (pRVar1 != null) {
			lVar4 = pRVar1.transform;
			if (lVar4 != null) {
				pUVar5 = lVar4.parent;
				if (pRVar2 != null) {
					pRVar2.Init(pUVar5);
					pRVar1 = this.panel;
					pRVar2 = this.movetwo;
					if (pRVar1 != null) {
						lVar4 = pRVar1.transform;
						if (lVar4 != null) {
							pUVar5 = lVar4.parent;
							if (pRVar2 != null) {
								pRVar2.Init(pUVar5);
								pRVar1 = this.panel;
								pRVar2 = this.put;
								if (pRVar1 != null) {
									lVar4 = pRVar1.transform;
									if (lVar4 != null) {
										pUVar5 = lVar4.parent;
										if (pRVar2 != null) {
											pRVar2.Init(pUVar5);
											pRVar1 = this.panel;
											pRVar2 = this.puttwo;
											if (pRVar1 != null) {
												lVar4 = pRVar1.transform;
												if (lVar4 != null) {
													pUVar5 = lVar4.parent;
													if (pRVar2 != null) {
														pRVar2.Init(pUVar5);
														pRVar1 = this.panel;
														pRVar2 = this.rotate;
														if (pRVar1 != null) {
															lVar4 = pRVar1.transform;
															if (lVar4 != null) {
																pUVar5 = lVar4.parent;
																if (pRVar2 != null) {
																	pRVar2.Init(pUVar5);
																	pRVar1 = this.panel;
																	pRVar2 = this.cube;
																	if (pRVar1 != null) {
																		lVar4 = pRVar1.transform;
																		if (lVar4 != null) {
																			pUVar5 = lVar4.parent;
																			if (pRVar2 != null) {
																				pRVar2.Init(pUVar5);
																				pRVar2 = this.box;
																				pRVar1 = this.panel;
																				if (pRVar1 != null) {
																					lVar4 = pRVar1.transform;
																					if (lVar4 != null) {
																						pUVar5 = lVar4.parent;
																						if (pRVar2 != null) {
																							pRVar2.Init(pUVar5);
																							return;
																						}
																					}
																				}
																			}
																		}
																	}
																}
															}
														}
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		// END-AUTOGEN
	}

	public RZUINPCTips()
	{
	}
}
