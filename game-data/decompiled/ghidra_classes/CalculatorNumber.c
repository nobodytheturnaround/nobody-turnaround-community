// ==== CalculatorNumber$$SetTextAndImage @ 180522500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorNumber__SetTextAndImage(CalculatorNumber_o *__this,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  UnityEngine_UI_Text_c *pUVar2;
  void *pvVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_UI_Text_array *pUVar9;
  UnityEngine_UI_Text_o *pUVar10;
  UnityEngine_UI_Text_o *pUVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3773 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe850 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe854 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3773 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar7;
  }
  lVar8 = (*DAT_1826cdc30)(__this);
  if (lVar8 != 0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar7 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ca918 = pcVar7;
    }
    uVar5 = (*DAT_1826ca918)(lVar8);
    pUVar9 = (UnityEngine_UI_Text_array *)FUN_18010dcc0(UnityEngine_UI_Text___TypeInfo,uVar5);
    (__this->fields).NumbersText = pUVar9;
    uVar13 = 0;
    while( true ) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      lVar8 = (*DAT_1826cdc30)(__this);
      if (lVar8 == 0) break;
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar7 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ca918 = pcVar7;
      }
      iVar6 = (*DAT_1826ca918)(lVar8);
      if (iVar6 <= (int)uVar13) {
        return;
      }
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      lVar8 = (*DAT_1826cdc30)(__this);
      if (lVar8 == 0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar7 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cac48 = pcVar7;
      }
      lVar8 = (*DAT_1826cac48)(lVar8,uVar13);
      if (lVar8 == 0) break;
      pUVar10 = (UnityEngine_UI_Text_o *)UnityEngine_Component__GetComponent<Renderer>(lVar8);
      pUVar9 = (__this->fields).NumbersText;
      if (pUVar9 == (UnityEngine_UI_Text_array *)0x0) break;
      if (pUVar10 != (UnityEngine_UI_Text_o *)0x0) {
        pIVar1 = (((pUVar9->obj).klass)->_1).element_class;
        pUVar2 = pUVar10->klass;
        cVar4 = FUN_180110520(pIVar1);
        if (cVar4 == '\0') {
          if (((pUVar2->_2).bitflags2 & 8) == 0) goto LAB_1805228d8;
          if ((((((pIVar1->_2).flags & 0x20) != 0) ||
               (cVar4 = *(char *)((longlong)&(pIVar1->_1).byval_arg.bits + 2), cVar4 == '\x13')) ||
              (cVar4 == '\x1e')) &&
             ((pvVar3 = (pIVar1->_1).interopData, pvVar3 != (void *)0x0 &&
              (*(longlong *)((longlong)pvVar3 + 0x28) != 0)))) {
            lVar8 = FUN_180137c50(pUVar10);
            if (lVar8 != 0) goto LAB_180522767;
          }
          pUVar11 = (UnityEngine_UI_Text_o *)0x0;
          if (pIVar1 == DAT_1826be1d8) {
            pUVar11 = pUVar10;
          }
          if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) {
LAB_1805228d8:
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
        }
      }
LAB_180522767:
      if ((uint)pUVar9->max_length <= uVar13) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pUVar9->m_Items[(int)uVar13] = pUVar10;
      if (pUVar10 == (UnityEngine_UI_Text_o *)0x0) break;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      lVar8 = (*DAT_1826cdc30)(pUVar10);
      if (lVar8 == 0) break;
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar7 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ca918 = pcVar7;
      }
      iVar6 = (*DAT_1826ca918)(lVar8);
      if (0 < iVar6) {
        lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar10);
        if (lVar8 == 0) break;
        lVar8 = UnityEngine_Transform__GetChild(lVar8,0,0);
        if (lVar8 == 0) break;
        lVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar8);
        if (lVar8 == 0) break;
        UnityEngine_GameObject__SetActive(lVar8);
      }
      uVar13 = uVar13 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorNumber$$ShowTip @ 180522930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorNumber__ShowTip(CalculatorNumber_o *__this,int32_t cnt,MethodInfo *method)

{
  UnityEngine_UI_Text_array *pUVar1;
  System_Int32_array *pSVar2;
  UnityEngine_UI_Text_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3739 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe858 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe85c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3739 = '\x01';
  }
  pUVar1 = (__this->fields).NumbersText;
  pSVar2 = (__this->fields).sums;
  if (pSVar2 != (System_Int32_array *)0x0) {
    if ((uint)pSVar2->max_length <= (uint)cnt) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
      if ((uint)pUVar1->max_length <= (uint)pSVar2->m_Items[cnt]) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pUVar3 = pUVar1->m_Items[pSVar2->m_Items[cnt]];
      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(pUVar3);
        if (lVar5 != 0) {
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cac48 = pcVar4;
          }
          lVar5 = (*DAT_1826cac48)(lVar5,1);
          if (lVar5 != 0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cda70 = pcVar4;
            }
            lVar5 = (*DAT_1826cda70)(lVar5);
            if (lVar5 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826ccce0 = pcVar4;
              }
              (*DAT_1826ccce0)(lVar5,1);
              pUVar1 = (__this->fields).NumbersText;
              pSVar2 = (__this->fields).sums;
              if (pSVar2 != (System_Int32_array *)0x0) {
                if ((uint)pSVar2->max_length <= (uint)cnt) {
                  uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar6,0);
                }
                if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
                  if ((uint)pUVar1->max_length <= (uint)pSVar2->m_Items[cnt]) {
                    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar6,0);
                  }
                  pUVar3 = pUVar1->m_Items[pSVar2->m_Items[cnt]];
                  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar4 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826cda70 = pcVar4;
                    }
                    lVar5 = (*DAT_1826cda70)(pUVar3);
                    if (lVar5 != 0) {
                      lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                                        (lVar5,
                                         Method_UnityEngine_GameObject_GetComponent<Animator>__);
                      if (lVar5 != 0) {
                        if (DAT_1826d1d00 == (code *)0x0) {
                          pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::set_speed(System.Single)");
                          if (pcVar4 == (code *)0x0) {
                            uVar6 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar6,0);
                          }
                          DAT_1826d1d00 = pcVar4;
                        }
                        (*DAT_1826d1d00)(lVar5,DAT_182365edc);
                        if (DAT_1826cdea0 == (code *)0x0) {
                          pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                          if (pcVar4 == (code *)0x0) {
                            uVar6 = FUN_180116240(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar6,0);
                          }
                          DAT_1826cdea0 = pcVar4;
                        }
                        (*DAT_1826cdea0)(lVar5,1);
                        UnityEngine_Animator__Play(lVar5,STR__270fd88,0,0,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorNumber$$HideTip @ 180522cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorNumber__HideTip(CalculatorNumber_o *__this,int32_t cnt,MethodInfo *method)

{
  UnityEngine_UI_Text_array *pUVar1;
  System_Int32_array *pSVar2;
  UnityEngine_UI_Text_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37c6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe838 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe83c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37c6 = '\x01';
  }
  pUVar1 = (__this->fields).NumbersText;
  pSVar2 = (__this->fields).sums;
  if (pSVar2 != (System_Int32_array *)0x0) {
    if ((uint)pSVar2->max_length <= (uint)cnt) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
      if ((uint)pUVar1->max_length <= (uint)pSVar2->m_Items[cnt]) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pUVar3 = pUVar1->m_Items[pSVar2->m_Items[cnt]];
      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(pUVar3);
        if (lVar5 != 0) {
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cac48 = pcVar4;
          }
          lVar5 = (*DAT_1826cac48)(lVar5,1);
          if (lVar5 != 0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cda70 = pcVar4;
            }
            lVar5 = (*DAT_1826cda70)(lVar5);
            if (lVar5 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826ccce0 = pcVar4;
              }
              (*DAT_1826ccce0)(lVar5,0);
              pUVar1 = (__this->fields).NumbersText;
              pSVar2 = (__this->fields).sums;
              if (pSVar2 != (System_Int32_array *)0x0) {
                if ((uint)pSVar2->max_length <= (uint)cnt) {
                  uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar6,0);
                }
                if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
                  if ((uint)pUVar1->max_length <= (uint)pSVar2->m_Items[cnt]) {
                    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar6,0);
                  }
                  pUVar3 = pUVar1->m_Items[pSVar2->m_Items[cnt]];
                  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar4 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826cda70 = pcVar4;
                    }
                    lVar5 = (*DAT_1826cda70)(pUVar3);
                    if (lVar5 != 0) {
                      lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                                        (lVar5,
                                         Method_UnityEngine_GameObject_GetComponent<Animator>__);
                      if (lVar5 != 0) {
                        if (DAT_1826cdea0 == (code *)0x0) {
                          pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                          if (pcVar4 == (code *)0x0) {
                            uVar6 = FUN_180116240(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar6,0);
                          }
                          DAT_1826cdea0 = pcVar4;
                        }
                    /* WARNING: Could not recover jumptable at 0x000180522f2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*DAT_1826cdea0)(lVar5,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorNumber$$InitCalcList @ 180523000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorNumber__InitCalcList
               (CalculatorNumber_o *__this,SmallGame_CalcList_o *cl,bool roll,MethodInfo *method)

{
  UnityEngine_UI_Text_array *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  System_Int32_array *pSVar3;
  int32_t iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  int32_t iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  code *pcVar12;
  System_String_o *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c37c7 == '\0') {
    local_38 = (System_String_o *)0x0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe840 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe844 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37c7 = '\x01';
  }
  iVar9 = (cl->fields).goodsBuy;
  iVar4 = (cl->fields).goodsSell;
  (__this->fields).Account.fields.goodSid = (cl->fields).goodSid;
  (__this->fields).Account.fields.goodsBuy = iVar9;
  (__this->fields).Account.fields.goodsSell = iVar4;
  fVar5 = (cl->fields).goodsPrice;
  fVar6 = (cl->fields).goodsCost;
  fVar7 = (cl->fields).cumulativeSales;
  (__this->fields).Account.fields.goodsLibrary = (cl->fields).goodsLibrary;
  (__this->fields).Account.fields.goodsPrice = fVar5;
  (__this->fields).Account.fields.goodsCost = fVar6;
  (__this->fields).Account.fields.cumulativeSales = fVar7;
  uVar8 = *(undefined4 *)&(cl->fields).field_0x24;
  (__this->fields).Account.fields.goodsProfit = (cl->fields).goodsProfit;
  *(undefined4 *)&(__this->fields).Account.fields.field_0x24 = uVar8;
  CalculatorNumber__SetTextAndImage(__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).NumbersText;
  if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
    if ((int)pUVar1->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pUVar2 = pUVar1->m_Items[0];
    local_38 = (cl->fields).goodSid;
    uStack_30._0_4_ = (cl->fields).goodsBuy;
    uStack_30._4_4_ = (cl->fields).goodsSell;
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,local_38,(pUVar2->klass->vtable)._75_set_text.method);
      pUVar1 = (__this->fields).NumbersText;
      if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
        if ((uint)pUVar1->max_length < 2) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pUVar2 = pUVar1->m_Items[1];
        uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar10 = System_Number__FormatInt32((cl->fields).goodsBuy,0,uVar10,0);
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,uVar10,(pUVar2->klass->vtable)._75_set_text.method);
          pUVar1 = (__this->fields).NumbersText;
          if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
            if ((uint)pUVar1->max_length < 3) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pUVar2 = pUVar1->m_Items[2];
            uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar10 = System_Number__FormatInt32((cl->fields).goodsSell,0,uVar10,0);
            if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                        (pUVar2,uVar10,(pUVar2->klass->vtable)._75_set_text.method);
              pUVar1 = (__this->fields).NumbersText;
              if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
                if ((uint)pUVar1->max_length < 4) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                pUVar2 = pUVar1->m_Items[3];
                uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                uVar10 = System_Number__FormatInt32((cl->fields).goodsLibrary,0,uVar10,0);
                if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                            (pUVar2,uVar10,(pUVar2->klass->vtable)._75_set_text.method);
                  uVar10 = STR_F1_2722f90;
                  pUVar1 = (__this->fields).NumbersText;
                  if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
                    if ((uint)pUVar1->max_length < 5) {
                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    pUVar2 = pUVar1->m_Items[4];
                    uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    uVar10 = System_Number__FormatSingle((cl->fields).goodsPrice,uVar10,uVar11,0);
                    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                (pUVar2,uVar10,(pUVar2->klass->vtable)._75_set_text.method);
                      uVar10 = STR_F1_2722f90;
                      pUVar1 = (__this->fields).NumbersText;
                      if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
                        if ((uint)pUVar1->max_length < 6) {
                          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar10,0);
                        }
                        pUVar2 = pUVar1->m_Items[5];
                        uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                        uVar10 = System_Number__FormatSingle((cl->fields).goodsCost,uVar10,uVar11,0)
                        ;
                        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar2,uVar10,(pUVar2->klass->vtable)._75_set_text.method);
                          uVar10 = STR_F1_2722f90;
                          pUVar1 = (__this->fields).NumbersText;
                          if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
                            if ((uint)pUVar1->max_length < 7) {
                              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar10,0);
                            }
                            pUVar2 = pUVar1->m_Items[6];
                            uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                            uVar10 = System_Number__FormatSingle
                                               ((cl->fields).cumulativeSales,uVar10,uVar11,0);
                            if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                              (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar2,uVar10,(pUVar2->klass->vtable)._75_set_text.method);
                              uVar10 = STR_F1_2722f90;
                              pUVar1 = (__this->fields).NumbersText;
                              if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
                                if ((uint)pUVar1->max_length < 8) {
                                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar10,0);
                                }
                                pUVar2 = pUVar1->m_Items[7];
                                uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                                uVar10 = System_Number__FormatSingle
                                                   ((cl->fields).goodsProfit,uVar10,uVar11,0);
                                if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                                  (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                            (pUVar2,uVar10,
                                             (pUVar2->klass->vtable)._75_set_text.method);
                                  if (!roll) {
                                    return;
                                  }
                                  pSVar3 = (__this->fields).sums;
                                  if (DAT_1826cef00 == (code *)0x0) {
                                    pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                                    if (pcVar12 == (code *)0x0) {
                                      uVar10 = FUN_180116240(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar10,0);
                                    }
                                    DAT_1826cef00 = pcVar12;
                                  }
                                  iVar9 = (*DAT_1826cef00)(1);
                                  if (pSVar3 != (System_Int32_array *)0x0) {
                                    if ((int)pSVar3->max_length == 0) {
                                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar10,0);
                                    }
                                    pSVar3->m_Items[0] = iVar9;
                                    pSVar3 = (__this->fields).sums;
                                    if (DAT_1826cef00 == (code *)0x0) {
                                      pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                                      if (pcVar12 == (code *)0x0) {
                                        uVar10 = FUN_180116240(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar10,0);
                                      }
                                      DAT_1826cef00 = pcVar12;
                                    }
                                    iVar9 = (*DAT_1826cef00)(5);
                                    if (pSVar3 != (System_Int32_array *)0x0) {
                                      if ((uint)pSVar3->max_length < 2) {
                                        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar10,0);
                                      }
                                      pSVar3->m_Items[1] = iVar9;
                                      pUVar1 = (__this->fields).NumbersText;
                                      pSVar3 = (__this->fields).sums;
                                      if (pSVar3 != (System_Int32_array *)0x0) {
                                        if ((int)pSVar3->max_length == 0) {
                                          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar10,0);
                                        }
                                        if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
                                          if ((uint)pUVar1->max_length <= (uint)pSVar3->m_Items[0])
                                          {
                                            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar10,0);
                                          }
                                          pUVar2 = pUVar1->m_Items[pSVar3->m_Items[0]];
                                          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                                            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                                      (pUVar2,STR__270fd88,
                                                       (pUVar2->klass->vtable)._75_set_text.method);
                                            pUVar1 = (__this->fields).NumbersText;
                                            pSVar3 = (__this->fields).sums;
                                            if (pSVar3 != (System_Int32_array *)0x0) {
                                              if ((uint)pSVar3->max_length < 2) {
                                                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar10,0);
                                              }
                                              if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
                                                if ((uint)pUVar1->max_length <=
                                                    (uint)pSVar3->m_Items[1]) {
                                                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar10,0);
                                                }
                                                pUVar2 = pUVar1->m_Items[pSVar3->m_Items[1]];
                                                if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                                                  (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                                            (pUVar2,STR__270fd88,
                                                             (pUVar2->klass->vtable)._75_set_text.
                                                             method);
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
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorNumber$$SetSumList @ 1805235b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CalculatorNumber__SetSumList
               (CalculatorNumber_o *__this,int32_t cnt,double number,UnityEngine_Color_o *errorcolor
               ,UnityEngine_Color_o *rightcolor,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_UI_Text_array *pUVar2;
  System_Int32_array *pSVar3;
  UnityEngine_UI_Text_o *pUVar4;
  undefined8 uVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  int iVar11;
  longlong *plVar12;
  bool bVar13;
  bool bVar14;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (DAT_1826c3746 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe848 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe84c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3746 = '\x01';
  }
  iVar11 = (int)number;
  pUVar2 = (__this->fields).NumbersText;
  pSVar3 = (__this->fields).sums;
  if ((double)iVar11 < number) {
    if (pSVar3 == (System_Int32_array *)0x0) goto LAB_180523f1d;
    if ((uint)pSVar3->max_length <= (uint)cnt) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if (pUVar2 == (UnityEngine_UI_Text_array *)0x0) goto LAB_180523f1d;
    uVar1 = pSVar3->m_Items[cnt];
    if ((uint)pUVar2->max_length <= uVar1) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
  }
  else {
    if (pSVar3 == (System_Int32_array *)0x0) goto LAB_180523f1d;
    if ((uint)pSVar3->max_length <= (uint)cnt) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if (pUVar2 == (UnityEngine_UI_Text_array *)0x0) goto LAB_180523f1d;
    uVar1 = pSVar3->m_Items[cnt];
    if ((uint)pUVar2->max_length <= uVar1) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
  }
  pUVar4 = pUVar2->m_Items[(int)uVar1];
  System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar5 = System_Number__FormatDouble();
  if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180523f1d;
  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
            (pUVar4,uVar5,(pUVar4->klass->vtable)._75_set_text.method);
  pUVar2 = (__this->fields).NumbersText;
  pSVar3 = (__this->fields).sums;
  if (pSVar3 == (System_Int32_array *)0x0) goto LAB_180523f1d;
  if ((uint)pSVar3->max_length <= (uint)cnt) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  if (pUVar2 == (UnityEngine_UI_Text_array *)0x0) goto LAB_180523f1d;
  if ((uint)pUVar2->max_length <= (uint)pSVar3->m_Items[cnt]) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  pUVar4 = pUVar2->m_Items[pSVar3->m_Items[cnt]];
  if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180523f1d;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar6 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cda70 = pcVar6;
  }
  lVar7 = (*DAT_1826cda70)(pUVar4);
  if (lVar7 == 0) goto LAB_180523f1d;
  lVar7 = UnityEngine_GameObject__GetComponent<Renderer>(lVar7);
  bVar13 = false;
  pSVar3 = (__this->fields).sums;
  if (pSVar3 == (System_Int32_array *)0x0) goto LAB_180523f1d;
  if ((uint)pSVar3->max_length <= (uint)cnt) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  switch(pSVar3->m_Items[cnt]) {
  case 1:
    bVar13 = (__this->fields).Account.fields.goodsBuy == iVar11;
    break;
  case 2:
    bVar13 = (__this->fields).Account.fields.goodsSell == iVar11;
    break;
  case 3:
    bVar13 = (__this->fields).Account.fields.goodsLibrary == iVar11;
    break;
  case 4:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    lVar8 = System_Number__FormatSingle();
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    lVar9 = System_Number__FormatDouble();
    if (lVar8 == lVar9) {
LAB_180523b5a:
      bVar13 = true;
    }
    else if (((lVar8 == 0) || (lVar9 == 0)) ||
            (iVar11 = *(int *)(lVar8 + 0x10), iVar11 != *(int *)(lVar9 + 0x10))) {
LAB_1805238b1:
      bVar13 = false;
    }
    else {
      plVar10 = (longlong *)(lVar8 + 0x14);
      plVar12 = (longlong *)(lVar9 + 0x14);
      for (; 0xb < iVar11; iVar11 = iVar11 + -0xc) {
        if (((*plVar10 != *plVar12) || (plVar10[1] != plVar12[1])) || (plVar10[2] != plVar12[2]))
        goto LAB_1805238b1;
        plVar10 = plVar10 + 3;
        plVar12 = plVar12 + 3;
      }
      bVar14 = iVar11 < 0;
      bVar13 = iVar11 == 0;
      if (iVar11 < 1) goto LAB_180523b55;
      lVar8 = (longlong)plVar12 - (longlong)plVar10;
      do {
        if ((int)*plVar10 != *(int *)(lVar8 + (longlong)plVar10)) goto LAB_180523b53;
        plVar10 = (longlong *)((longlong)plVar10 + 4);
        iVar11 = iVar11 + -2;
      } while (0 < iVar11);
      bVar13 = iVar11 < 1;
    }
    break;
  case 5:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    lVar8 = System_Number__FormatSingle();
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    lVar9 = System_Number__FormatDouble();
    if (lVar8 == lVar9) goto LAB_180523b5a;
    if (((lVar8 == 0) || (lVar9 == 0)) ||
       (iVar11 = *(int *)(lVar8 + 0x10), iVar11 != *(int *)(lVar9 + 0x10))) goto LAB_1805238b1;
    plVar10 = (longlong *)(lVar8 + 0x14);
    plVar12 = (longlong *)(lVar9 + 0x14);
    for (; 0xb < iVar11; iVar11 = iVar11 + -0xc) {
      if (((*plVar10 != *plVar12) || (plVar10[1] != plVar12[1])) || (plVar10[2] != plVar12[2]))
      goto LAB_1805238b1;
      plVar10 = plVar10 + 3;
      plVar12 = plVar12 + 3;
    }
    bVar14 = iVar11 < 0;
    bVar13 = iVar11 == 0;
    if (iVar11 < 1) goto LAB_180523b55;
    lVar8 = (longlong)plVar12 - (longlong)plVar10;
    do {
      if ((int)*plVar10 != *(int *)((longlong)plVar10 + lVar8)) goto LAB_180523b53;
      plVar10 = (longlong *)((longlong)plVar10 + 4);
      iVar11 = iVar11 + -2;
    } while (0 < iVar11);
    bVar13 = iVar11 < 1;
    break;
  case 6:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    lVar8 = System_Number__FormatSingle();
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    lVar9 = System_Number__FormatDouble();
    if (lVar8 == lVar9) goto LAB_180523b5a;
    if (((lVar8 == 0) || (lVar9 == 0)) ||
       (iVar11 = *(int *)(lVar8 + 0x10), iVar11 != *(int *)(lVar9 + 0x10))) goto LAB_1805238b1;
    plVar10 = (longlong *)(lVar8 + 0x14);
    plVar12 = (longlong *)(lVar9 + 0x14);
    for (; 0xb < iVar11; iVar11 = iVar11 + -0xc) {
      if (((*plVar10 != *plVar12) || (plVar10[1] != plVar12[1])) || (plVar10[2] != plVar12[2]))
      goto LAB_1805238b1;
      plVar10 = plVar10 + 3;
      plVar12 = plVar12 + 3;
    }
    bVar14 = iVar11 < 0;
    bVar13 = iVar11 == 0;
    if (iVar11 < 1) goto LAB_180523b55;
    lVar8 = (longlong)plVar12 - (longlong)plVar10;
    do {
      if ((int)*plVar10 != *(int *)((longlong)plVar10 + lVar8)) goto LAB_180523b53;
      plVar10 = (longlong *)((longlong)plVar10 + 4);
      iVar11 = iVar11 + -2;
    } while (0 < iVar11);
    bVar13 = iVar11 < 1;
    break;
  case 7:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    lVar8 = System_Number__FormatSingle();
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    lVar9 = System_Number__FormatDouble();
    if (lVar8 == lVar9) goto LAB_180523b5a;
    if (((lVar8 == 0) || (lVar9 == 0)) ||
       (iVar11 = *(int *)(lVar8 + 0x10), iVar11 != *(int *)(lVar9 + 0x10))) goto LAB_1805238b1;
    plVar10 = (longlong *)(lVar8 + 0x14);
    plVar12 = (longlong *)(lVar9 + 0x14);
    for (; 0xb < iVar11; iVar11 = iVar11 + -0xc) {
      if (((*plVar10 != *plVar12) || (plVar10[1] != plVar12[1])) || (plVar10[2] != plVar12[2]))
      goto LAB_1805238b1;
      plVar10 = plVar10 + 3;
      plVar12 = plVar12 + 3;
    }
    bVar14 = iVar11 < 0;
    bVar13 = iVar11 == 0;
    if (0 < iVar11) {
      lVar8 = (longlong)plVar12 - (longlong)plVar10;
      do {
        if ((int)*plVar10 != *(int *)((longlong)plVar10 + lVar8)) break;
        plVar10 = (longlong *)((longlong)plVar10 + 4);
        iVar11 = iVar11 + -2;
      } while (0 < iVar11);
LAB_180523b53:
      bVar14 = iVar11 < 0;
      bVar13 = iVar11 == 0;
    }
LAB_180523b55:
    bVar13 = bVar13 || bVar14;
  }
  pUVar2 = (__this->fields).NumbersText;
  pSVar3 = (__this->fields).sums;
  if (bVar13) {
    if (pSVar3 != (System_Int32_array *)0x0) {
      if ((uint)pSVar3->max_length <= (uint)cnt) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (pUVar2 != (UnityEngine_UI_Text_array *)0x0) {
        if ((uint)pUVar2->max_length <= (uint)pSVar3->m_Items[cnt]) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pUVar4 = pUVar2->m_Items[pSVar3->m_Items[cnt]];
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          local_68._0_4_ = (rightcolor->fields).r;
          local_68._4_4_ = (rightcolor->fields).g;
          uStack_60._0_4_ = (rightcolor->fields).b;
          uStack_60._4_4_ = (rightcolor->fields).a;
          (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                    (pUVar4,&local_68,(pUVar4->klass->vtable)._23_set_color.method);
          if (lVar7 != 0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar6 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cdea0 = pcVar6;
            }
            (*DAT_1826cdea0)(lVar7,0);
            pUVar2 = (__this->fields).NumbersText;
            pSVar3 = (__this->fields).sums;
            if (pSVar3 != (System_Int32_array *)0x0) {
              if ((uint)pSVar3->max_length <= (uint)cnt) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              if (pUVar2 != (UnityEngine_UI_Text_array *)0x0) {
                if ((uint)pUVar2->max_length <= (uint)pSVar3->m_Items[cnt]) {
                  uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar5,0);
                }
                if ((pUVar2->m_Items[pSVar3->m_Items[cnt]] != (UnityEngine_UI_Text_o *)0x0) &&
                   (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                      (pUVar2->m_Items[pSVar3->m_Items[cnt]],
                                       Method_UnityEngine_Component_GetComponent<CanvasGroup>__),
                   lVar7 != 0)) {
                  if (DAT_1826d3d58 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.CanvasGroup::set_alpha(System.Single)"
                                                  );
                    if (pcVar6 == (code *)0x0) {
                      uVar5 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar5,0);
                    }
                    DAT_1826d3d58 = pcVar6;
                  }
                  (*DAT_1826d3d58)(lVar7,DAT_182365f50);
                  pUVar2 = (__this->fields).NumbersText;
                  pSVar3 = (__this->fields).sums;
                  if (pSVar3 != (System_Int32_array *)0x0) {
                    if ((uint)pSVar3->max_length <= (uint)cnt) {
                      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar5,0);
                    }
                    if (pUVar2 != (UnityEngine_UI_Text_array *)0x0) {
                      if ((uint)pUVar2->max_length <= (uint)pSVar3->m_Items[cnt]) {
                        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar5,0);
                      }
                      pUVar4 = pUVar2->m_Items[pSVar3->m_Items[cnt]];
                      if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar6 == (code *)0x0) {
                            uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar5,0);
                          }
                          DAT_1826cdc30 = pcVar6;
                        }
                        lVar7 = (*DAT_1826cdc30)(pUVar4);
                        if (lVar7 != 0) {
                          if (DAT_1826cac48 == (code *)0x0) {
                            pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                            if (pcVar6 == (code *)0x0) {
                              uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)")
                              ;
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar5,0);
                            }
                            DAT_1826cac48 = pcVar6;
                          }
                          lVar7 = (*DAT_1826cac48)(lVar7,0);
                          if (lVar7 != 0) {
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar6 == (code *)0x0) {
                                uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar5,0);
                              }
                              DAT_1826cda70 = pcVar6;
                            }
                            lVar7 = (*DAT_1826cda70)(lVar7);
                            if (lVar7 != 0) {
                              if (DAT_1826ccce0 == (code *)0x0) {
                                pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar6 == (code *)0x0) {
                                  uVar5 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar5,0);
                                }
                                DAT_1826ccce0 = pcVar6;
                              }
                              (*DAT_1826ccce0)(lVar7,1);
                              if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              UnityEngine_Debug__Log(STR______270bc50,0);
                              return true;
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
  else if (pSVar3 != (System_Int32_array *)0x0) {
    if ((uint)pSVar3->max_length <= (uint)cnt) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if (pUVar2 != (UnityEngine_UI_Text_array *)0x0) {
      if ((uint)pUVar2->max_length <= (uint)pSVar3->m_Items[cnt]) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pUVar4 = pUVar2->m_Items[pSVar3->m_Items[cnt]];
      if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
        local_68._0_4_ = (errorcolor->fields).r;
        local_68._4_4_ = (errorcolor->fields).g;
        uStack_60._0_4_ = (errorcolor->fields).b;
        uStack_60._4_4_ = (errorcolor->fields).a;
        (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                  (pUVar4,&local_68,(pUVar4->klass->vtable)._23_set_color.method);
        if (lVar7 != 0) {
          if (DAT_1826d1d00 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
            if (pcVar6 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826d1d00 = pcVar6;
          }
          (*DAT_1826d1d00)(lVar7,DAT_182365f50);
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar6 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cdea0 = pcVar6;
          }
          (*DAT_1826cdea0)(lVar7,1);
          UnityEngine_Animator__Play(lVar7,STR__270fd88,0,0,0);
          if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Debug__Log(STR______270cac0,0);
          return false;
        }
      }
    }
  }
LAB_180523f1d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorNumber$$.ctor @ 1805240f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorNumber___ctor(CalculatorNumber_o *__this,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3729 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe860 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe864 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3729 = '\x01';
  }
  pSVar1 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,2);
  (__this->fields).sums = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


