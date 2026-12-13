// ==== RZUINPCTips$$Init @ 1805c1410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUINPCTips__Init(RZUINPCTips_o *__this,MethodInfo *method)

{
  RZMoveTheBoxPanel_o *pRVar1;
  RZUIFollow_o *pRVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_Transform_o *pUVar5;
  undefined8 uVar6;
  
  pRVar1 = (__this->fields).panel;
  pRVar2 = (__this->fields).moveandpick;
  if (pRVar1 != (RZMoveTheBoxPanel_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pRVar1);
    if (lVar4 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cabe8 = pcVar3;
      }
      pUVar5 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar4);
      if (pRVar2 != (RZUIFollow_o *)0x0) {
        RZUIFollow__Init(pRVar2,pUVar5,(MethodInfo *)0x0);
        pRVar1 = (__this->fields).panel;
        pRVar2 = (__this->fields).movetwo;
        if (pRVar1 != (RZMoveTheBoxPanel_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdc30 = pcVar3;
          }
          lVar4 = (*DAT_1826cdc30)(pRVar1);
          if (lVar4 != 0) {
            if (DAT_1826cabe8 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
              if (pcVar3 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cabe8 = pcVar3;
            }
            pUVar5 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar4);
            if (pRVar2 != (RZUIFollow_o *)0x0) {
              RZUIFollow__Init(pRVar2,pUVar5,(MethodInfo *)0x0);
              pRVar1 = (__this->fields).panel;
              pRVar2 = (__this->fields).put;
              if (pRVar1 != (RZMoveTheBoxPanel_o *)0x0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar3 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cdc30 = pcVar3;
                }
                lVar4 = (*DAT_1826cdc30)(pRVar1);
                if (lVar4 != 0) {
                  if (DAT_1826cabe8 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                    if (pcVar3 == (code *)0x0) {
                      uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cabe8 = pcVar3;
                  }
                  pUVar5 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar4);
                  if (pRVar2 != (RZUIFollow_o *)0x0) {
                    RZUIFollow__Init(pRVar2,pUVar5,(MethodInfo *)0x0);
                    pRVar1 = (__this->fields).panel;
                    pRVar2 = (__this->fields).puttwo;
                    if (pRVar1 != (RZMoveTheBoxPanel_o *)0x0) {
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar3 == (code *)0x0) {
                          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar6,0);
                        }
                        DAT_1826cdc30 = pcVar3;
                      }
                      lVar4 = (*DAT_1826cdc30)(pRVar1);
                      if (lVar4 != 0) {
                        if (DAT_1826cabe8 == (code *)0x0) {
                          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                          if (pcVar3 == (code *)0x0) {
                            uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar6,0);
                          }
                          DAT_1826cabe8 = pcVar3;
                        }
                        pUVar5 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar4);
                        if (pRVar2 != (RZUIFollow_o *)0x0) {
                          RZUIFollow__Init(pRVar2,pUVar5,(MethodInfo *)0x0);
                          pRVar1 = (__this->fields).panel;
                          pRVar2 = (__this->fields).rotate;
                          if (pRVar1 != (RZMoveTheBoxPanel_o *)0x0) {
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar3 == (code *)0x0) {
                                uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar6,0);
                              }
                              DAT_1826cdc30 = pcVar3;
                            }
                            lVar4 = (*DAT_1826cdc30)(pRVar1);
                            if (lVar4 != 0) {
                              if (DAT_1826cabe8 == (code *)0x0) {
                                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()")
                                ;
                                if (pcVar3 == (code *)0x0) {
                                  uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar6,0);
                                }
                                DAT_1826cabe8 = pcVar3;
                              }
                              pUVar5 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar4);
                              if (pRVar2 != (RZUIFollow_o *)0x0) {
                                RZUIFollow__Init(pRVar2,pUVar5,(MethodInfo *)0x0);
                                pRVar1 = (__this->fields).panel;
                                pRVar2 = (__this->fields).cube;
                                if (pRVar1 != (RZMoveTheBoxPanel_o *)0x0) {
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar3 == (code *)0x0) {
                                      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()"
                                                           );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar6,0);
                                    }
                                    DAT_1826cdc30 = pcVar3;
                                  }
                                  lVar4 = (*DAT_1826cdc30)(pRVar1);
                                  if (lVar4 != 0) {
                                    if (DAT_1826cabe8 == (code *)0x0) {
                                      pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                      if (pcVar3 == (code *)0x0) {
                                        uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar6,0);
                                      }
                                      DAT_1826cabe8 = pcVar3;
                                    }
                                    pUVar5 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar4);
                                    if (pRVar2 != (RZUIFollow_o *)0x0) {
                                      RZUIFollow__Init(pRVar2,pUVar5,(MethodInfo *)0x0);
                                      pRVar2 = (__this->fields).box;
                                      pRVar1 = (__this->fields).panel;
                                      if (pRVar1 != (RZMoveTheBoxPanel_o *)0x0) {
                                        if (DAT_1826cdc30 == (code *)0x0) {
                                          pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                          if (pcVar3 == (code *)0x0) {
                                            uVar6 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar6,0);
                                          }
                                          DAT_1826cdc30 = pcVar3;
                                        }
                                        lVar4 = (*DAT_1826cdc30)(pRVar1);
                                        if (lVar4 != 0) {
                                          if (DAT_1826cabe8 == (code *)0x0) {
                                            pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                            if (pcVar3 == (code *)0x0) {
                                              uVar6 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar6,0);
                                            }
                                            DAT_1826cabe8 = pcVar3;
                                          }
                                          pUVar5 = (UnityEngine_Transform_o *)
                                                   (*DAT_1826cabe8)(lVar4);
                                          if (pRVar2 != (RZUIFollow_o *)0x0) {
                                            RZUIFollow__Init(pRVar2,pUVar5,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


