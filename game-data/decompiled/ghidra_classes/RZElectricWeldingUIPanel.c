// ==== RZElectricWeldingUIPanel$$Start @ 181da3eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZElectricWeldingUIPanel__Start(RZElectricWeldingUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a42 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b968 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b96c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a42 = '\x01';
  }
  RZElectricWeldingUIPanel__ResetUI(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)) {
    if ((pPVar4->fields).isisAssessmentMode == false) {
      return;
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(__this);
    if ((lVar6 != 0) &&
       (lVar6 = UnityEngine_Transform__Find(lVar6,STR_JiXiao_271e1a8,0), lVar6 != 0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(lVar6);
      if (lVar6 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(lVar6,0);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(__this);
        if ((lVar6 != 0) &&
           (lVar6 = UnityEngine_Transform__Find(lVar6,STR_JiChuGongZi_2727da0,0), lVar6 != 0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar6 = (*DAT_1826cda70)(lVar6);
          if (lVar6 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(lVar6,0);
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdc30 = pcVar5;
            }
            lVar6 = (*DAT_1826cdc30)(__this);
            if ((lVar6 != 0) &&
               (lVar6 = UnityEngine_Transform__Find(lVar6,STR_ExplainTexts0_2728490,0), lVar6 != 0))
            {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cda70 = pcVar5;
              }
              lVar6 = (*DAT_1826cda70)(lVar6);
              if (lVar6 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826ccce0 = pcVar5;
                }
                (*DAT_1826ccce0)(lVar6,0);
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cdc30 = pcVar5;
                }
                lVar6 = (*DAT_1826cdc30)(__this);
                if ((lVar6 != 0) &&
                   (lVar6 = UnityEngine_Transform__Find(lVar6,STR_ExplainTexts1_271a8d8,0),
                   lVar6 != 0)) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cda70 = pcVar5;
                  }
                  lVar6 = (*DAT_1826cda70)(lVar6);
                  if (lVar6 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826ccce0 = pcVar5;
                    }
                    (*DAT_1826ccce0)(lVar6,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZElectricWeldingUIPanel$$SetTrans @ 181da4380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZElectricWeldingUIPanel__SetTrans
               (RZElectricWeldingUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_Transform__o *pSVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826d5a2b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b950 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b954 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a2b = '\x01';
  }
  pSVar4 = (__this->fields).StartTrans;
  if (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0) {
    lVar5 = 0x20;
    do {
      if ((pSVar4->fields)._size <= (int)uVar6) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_Transform__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar2 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      lVar2 = (*DAT_1826cda70)(lVar2);
      if (lVar2 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar1;
      }
      (*DAT_1826ccce0)(lVar2,isShow);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
      pSVar4 = (__this->fields).StartTrans;
    } while (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZElectricWeldingUIPanel$$ResetUI @ 181da4510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZElectricWeldingUIPanel__ResetUI(RZElectricWeldingUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (DAT_1826d5a8b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b948 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b94c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a8b = '\x01';
  }
  pUVar1 = (__this->fields).smallGameGuideContent;
  if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar1,0);
  pUVar2 = (__this->fields).mouseCir;
  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar2,0);
    RZElectricWeldingUIPanel__ShowMouseUI(__this,-1,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).lCircleImg;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(pUVar2);
      if (lVar4 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(lVar4,0);
        pUVar2 = (__this->fields).dCircleImg;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cda70 = pcVar3;
          }
          lVar4 = (*DAT_1826cda70)(pUVar2);
          if (lVar4 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826ccce0 = pcVar3;
            }
                    /* WARNING: Could not recover jumptable at 0x000181da46e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(lVar4,1);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZElectricWeldingUIPanel$$ShowExplainTexts @ 181da4760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZElectricWeldingUIPanel__ShowExplainTexts
               (RZElectricWeldingUIPanel_o *__this,System_String_o *word1,System_String_o *word2,
               MethodInfo *method)

{
  UnityEngine_UI_Text_array *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).ExplainTexts;
  if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
    if ((int)pUVar1->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pUVar2 = pUVar1->m_Items[0];
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,word1,(pUVar2->klass->vtable)._75_set_text.method);
      pUVar1 = (__this->fields).ExplainTexts;
      if (pUVar1 != (UnityEngine_UI_Text_array *)0x0) {
        if ((uint)pUVar1->max_length < 2) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        pUVar2 = pUVar1->m_Items[1];
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181da47cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,word2,(pUVar2->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZElectricWeldingUIPanel$$ShowMouseImg @ 181da4800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZElectricWeldingUIPanel__ShowMouseImg(RZElectricWeldingUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).mouseCir;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
LAB_181da48b8:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cde70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cde70 = pcVar3;
  }
  cVar2 = (*DAT_1826cde70)(pUVar1);
  if (cVar2 == '\0') {
    if (DAT_1826cde10 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cde10 = pcVar3;
    }
    (*DAT_1826cde10)(0);
    pUVar1 = (__this->fields).mouseCir;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181da48b8;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar1,1);
  }
  return;
}


// ==== RZElectricWeldingUIPanel$$HideMouseImg @ 181da4910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZElectricWeldingUIPanel__HideMouseImg(RZElectricWeldingUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).mouseCir;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
LAB_181da49c8:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cde70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cde70 = pcVar3;
  }
  cVar2 = (*DAT_1826cde70)(pUVar1);
  if (cVar2 != '\0') {
    if (DAT_1826cde10 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cde10 = pcVar3;
    }
    (*DAT_1826cde10)(1);
    pUVar1 = (__this->fields).mouseCir;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181da49c8;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar1,0);
  }
  return;
}


// ==== RZElectricWeldingUIPanel$$ShowMouseUI @ 181da4a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZElectricWeldingUIPanel__ShowMouseUI
               (RZElectricWeldingUIPanel_o *__this,int32_t cnt,MethodInfo *method)

{
  undefined8 uVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Sprite_o *pUVar3;
  uint uVar4;
  UnityEngine_UI_Image_array *pUVar5;
  
  uVar4 = 0;
  pUVar5 = (__this->fields).MouseImgs;
  if (pUVar5 != (UnityEngine_UI_Image_array *)0x0) {
    do {
      if ((int)pUVar5->max_length <= (int)uVar4) {
        if (-1 < cnt) {
          RZElectricWeldingUIPanel__ShowMouseCentre(__this,false,(MethodInfo *)0x0);
        }
        return;
      }
      if (pUVar5 == (UnityEngine_UI_Image_array *)0x0) break;
      if (uVar4 == cnt) {
        if ((uint)pUVar5->max_length <= uVar4) {
          uVar1 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar1,0);
        }
        pUVar2 = pUVar5->m_Items[(int)uVar4];
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) break;
        pUVar3 = (__this->fields).FLightSprite;
      }
      else {
        if ((uint)pUVar5->max_length <= uVar4) {
          uVar1 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar1,0);
        }
        pUVar2 = pUVar5->m_Items[(int)uVar4];
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) break;
        pUVar3 = (__this->fields).FDarkSprite;
      }
      UnityEngine_UI_Image__set_sprite(pUVar2,pUVar3,0);
      pUVar5 = (__this->fields).MouseImgs;
      uVar4 = uVar4 + 1;
    } while (pUVar5 != (UnityEngine_UI_Image_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZElectricWeldingUIPanel$$ShowMouseCentre @ 181da4b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZElectricWeldingUIPanel__ShowMouseCentre
               (RZElectricWeldingUIPanel_o *__this,bool isLight,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).lCircleImg;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3,isLight);
      pUVar1 = (__this->fields).dCircleImg;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        lVar3 = (*DAT_1826cda70)(pUVar1);
        if (lVar3 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ccce0 = pcVar2;
          }
          (*DAT_1826ccce0)(lVar3,!isLight);
          if (isLight) {
            RZElectricWeldingUIPanel__ShowMouseUI(__this,-1,(MethodInfo *)0x0);
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZElectricWeldingUIPanel$$Update @ 181da4c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZElectricWeldingUIPanel__Update(RZElectricWeldingUIPanel_o *__this,MethodInfo *method)

{
  ElectricWeldingGameManager_o *pEVar1;
  SmallGameMouseFollow_o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a99 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b970 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b974 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a99 = '\x01';
  }
  pEVar1 = ElectricWeldingGameManager_TypeInfo->static_fields->SP;
  if (pEVar1 != (ElectricWeldingGameManager_o *)0x0) {
    if ((pEVar1->fields).enable != false) {
      RZElectricWeldingUIPanel__Loading(__this,(MethodInfo *)0x0);
    }
    pSVar2 = (__this->fields).mouseCirFollow;
    pEVar1 = ElectricWeldingGameManager_TypeInfo->static_fields->SP;
    if ((pEVar1 != (ElectricWeldingGameManager_o *)0x0) && (pSVar2 != (SmallGameMouseFollow_o *)0x0)
       ) {
      (pSVar2->fields).isUpdate = (pEVar1->fields).enable;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZElectricWeldingUIPanel$$Loading @ 181da4d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZElectricWeldingUIPanel__Loading(RZElectricWeldingUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  UnityEngine_UI_Image_o *pUVar3;
  ElectricWeldingGameManager_o *pEVar4;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_Animator_o *pUVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  UnityEngine_Color_o *pUVar9;
  code *pcVar10;
  float local_res8 [2];
  UnityEngine_Color_Fields local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  UnityEngine_Color_Fields local_38;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826d5a13 == '\0') {
    local_58.r = 0.0;
    local_58.g = 0.0;
    local_58.b = 0.0;
    local_58.a = 0.0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b940 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b944 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a13 = '\x01';
  }
  pUVar3 = (__this->fields).countdownImg;
  pEVar4 = ElectricWeldingGameManager_TypeInfo->static_fields->SP;
  if ((pEVar4 != (ElectricWeldingGameManager_o *)0x0) && (pUVar3 != (UnityEngine_UI_Image_o *)0x0))
  {
    fVar1 = (pEVar4->fields).gameTime;
    UnityEngine_UI_Image__set_fillAmount(pUVar3,(fVar1 - (pEVar4->fields).startTime) / fVar1,0);
    pUVar5 = (__this->fields).countdownText;
    pEVar4 = ElectricWeldingGameManager_TypeInfo->static_fields->SP;
    if (pEVar4 != (ElectricWeldingGameManager_o *)0x0) {
      local_res8[0] = (pEVar4->fields).gameTime - (pEVar4->fields).startTime;
      uVar7 = FUN_18011de60(float_TypeInfo,local_res8);
      uVar8 = STR__0_N0__271ac18;
      local_58.r = 0.0;
      local_58.g = 0.0;
      local_58.b = 0.0;
      local_58.a = 0.0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694ea0(&local_58,uVar7);
      local_38.r = local_58.r;
      local_38.g = local_58.g;
      local_38.b = local_58.b;
      local_38.a = local_58.a;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar8 = System_String__FormatHelper(0,uVar8,&local_38,0);
      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                  (pUVar5,uVar8,(pUVar5->klass->vtable)._75_set_text.method);
        pUVar3 = (__this->fields).countdownImg;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          pUVar9 = UnityEngine_Color__HSVToRGB
                             ((UnityEngine_Color_o *)&local_58,
                              ((pUVar3->fields).m_FillAmount * DAT_18236670c) / DAT_1823667a8,
                              DAT_182365f50,DAT_182365f50,true,(MethodInfo *)0x0);
          uVar8._0_4_ = (pUVar9->fields).r;
          uVar8._4_4_ = (pUVar9->fields).g;
          uVar7._0_4_ = (pUVar9->fields).b;
          uVar7._4_4_ = (pUVar9->fields).a;
          pUVar5 = (__this->fields).countdownText;
          if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
            local_58._0_8_ = uVar8;
            local_58._8_8_ = uVar7;
            (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                      (pUVar5,&local_58,(pUVar5->klass->vtable)._23_set_color.method);
            pUVar3 = (__this->fields).countdownImg;
            if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
              local_58._0_8_ = uVar8;
              local_58._8_8_ = uVar7;
              (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                        (pUVar3,&local_58,(pUVar3->klass->vtable)._23_set_color.method);
              pEVar4 = ElectricWeldingGameManager_TypeInfo->static_fields->SP;
              if (pEVar4 != (ElectricWeldingGameManager_o *)0x0) {
                iVar2 = (__this->fields).overtime;
                if ((float)iVar2 < (pEVar4->fields).gameTime - (pEVar4->fields).startTime) {
                  return;
                }
                (__this->fields).overtime = iVar2 + -1;
                pUVar6 = (__this->fields).countdownAnima;
                if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
                  if (DAT_1826cdea0 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    if (pcVar10 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cdea0 = pcVar10;
                  }
                  (*DAT_1826cdea0)(pUVar6,1);
                  pUVar6 = (__this->fields).countdownAnima;
                  if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
                    UnityEngine_Animator__Play(pUVar6,STR__270fd88,0,0,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZElectricWeldingUIPanel$$ShowTask @ 181da5050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZElectricWeldingUIPanel__ShowTask
               (RZElectricWeldingUIPanel_o *__this,int32_t count,int32_t number,int32_t sum,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  ElectricWeldingGameManager_o *pEVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  code *pcVar12;
  longlong *plVar13;
  UnityEngine_UI_Text_o *pUVar14;
  MethodInfo *pMVar15;
  UnityEngine_UI_Text_c *pUVar16;
  float fVar17;
  float local_res10 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  if (DAT_1826d5a1f == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b960 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b964 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a1f = '\x01';
  }
  if (count < number) {
    fVar17 = (float)count * DAT_1823666f8;
    pUVar14 = (__this->fields).TaskText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR______2710cb0,(((pSVar6->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar6->m_Items[0] = STR______2710cb0;
      if (pLVar5 != (LanguageTools_o *)0x0) {
        pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
        pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar6 != (System_Object_array *)0x0) {
          if ((STR____50_____2717908 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR____50_____2717908,(((pSVar6->obj).klass)->_1).element_class)
             , lVar7 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)pSVar6->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar6->m_Items[0] = STR____50_____2717908;
          if (pLVar5 == (LanguageTools_o *)0x0) goto LAB_181da5720;
          pSVar9 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
          local_res10[0] = (float)(int)(fVar17 / (float)sum);
          uVar10 = FUN_18011de60(int_TypeInfo,local_res10);
          uVar11 = STR____0____2718118;
          local_68 = 0;
          uStack_60 = 0;
          local_58 = 0;
          uStack_50 = 0;
          FUN_181694ea0(&local_68,uVar10);
          local_48 = local_68;
          uStack_40 = uStack_60;
          local_38 = local_58;
          uStack_30 = uStack_50;
          uVar11 = System_String__FormatHelper(0,uVar11,&local_48,0);
          uVar11 = System_String__Concat(pSVar8,STR_____26dc0e0,pSVar9,uVar11,0);
          if (pUVar14 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181da5720;
          pUVar16 = pUVar14->klass;
          pMVar15 = (pUVar16->vtable)._75_set_text.method;
LAB_181da528c:
                    /* WARNING: Could not recover jumptable at 0x000181da52a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar16->vtable)._75_set_text.methodPtr)(pUVar14,uVar11,pMVar15);
          return;
        }
      }
    }
  }
  else {
    if ((__this->fields).isTask == false) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)
         ) goto LAB_181da5720;
      FrameWork_AudioManager__PlaySound(__this_00,STR_MissionAccomplished_26fb9a8,(MethodInfo *)0x0)
      ;
      pUVar2 = (__this->fields).TaskEff;
      pUVar3 = (__this->fields).TaskTrans;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar7 = UnityEngine_Object__Instantiate<object>(pUVar2,pUVar3);
      if ((lVar7 == 0) ||
         (lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar7,Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__),
         lVar7 == 0)) goto LAB_181da5720;
      if (DAT_1826d25c0 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
        if (pcVar12 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826d25c0 = pcVar12;
      }
      (*DAT_1826d25c0)(lVar7,1);
    }
    (__this->fields).isTask = true;
    pUVar14 = (__this->fields).TaskText;
    plVar13 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR______2710cb0,(((pSVar6->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar6->m_Items[0] = STR______2710cb0;
      if ((pLVar5 != (LanguageTools_o *)0x0) &&
         (pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0),
         plVar13 != (longlong *)0x0)) {
        if ((pSVar8 != (System_String_o *)0x0) &&
           (lVar7 = FUN_18011e180(pSVar8,*(undefined8 *)(*plVar13 + 0x40)), lVar7 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)plVar13[3] == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        plVar13[4] = (longlong)pSVar8;
        if ((STR_____26dc0e0 != 0) &&
           (lVar7 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar13 + 0x40)), lVar7 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (*(uint *)(plVar13 + 3) < 2) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        plVar13[5] = STR_____26dc0e0;
        pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar6 != (System_Object_array *)0x0) {
          if ((STR____50_____2717908 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR____50_____2717908,(((pSVar6->obj).klass)->_1).element_class)
             , lVar7 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)pSVar6->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar6->m_Items[0] = STR____50_____2717908;
          if (pLVar5 != (LanguageTools_o *)0x0) {
            pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
            if ((pSVar8 != (System_String_o *)0x0) &&
               (lVar7 = FUN_18011e180(pSVar8,*(undefined8 *)(*plVar13 + 0x40)), lVar7 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if (*(uint *)(plVar13 + 3) < 3) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            plVar13[6] = (longlong)pSVar8;
            if ((STR____26d6710 != 0) &&
               (lVar7 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar13 + 0x40)), lVar7 == 0))
            {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if (*(uint *)(plVar13 + 3) < 4) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            plVar13[7] = STR____26d6710;
            pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar6 != (System_Object_array *)0x0) {
              if ((STR_____2711230 != (Il2CppObject *)0x0) &&
                 (lVar7 = FUN_18011e180(STR_____2711230,(((pSVar6->obj).klass)->_1).element_class),
                 lVar7 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((int)pSVar6->max_length == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar6->m_Items[0] = STR_____2711230;
              if (pLVar5 != (LanguageTools_o *)0x0) {
                pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
                if ((pSVar8 != (System_String_o *)0x0) &&
                   (lVar7 = FUN_18011e180(pSVar8,*(undefined8 *)(*plVar13 + 0x40)), lVar7 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if (*(uint *)(plVar13 + 3) < 5) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                plVar13[8] = (longlong)pSVar8;
                if ((STR___27058c8 != 0) &&
                   (lVar7 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar13 + 0x40)),
                   lVar7 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if (*(uint *)(plVar13 + 3) < 6) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                plVar13[9] = STR___27058c8;
                uVar11 = System_String__Concat(plVar13,0);
                if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
                            (pUVar14,uVar11,(pUVar14->klass->vtable)._75_set_text.method);
                  pUVar14 = (__this->fields).wagesText;
                  pEVar4 = ElectricWeldingGameManager_TypeInfo->static_fields->SP;
                  if (pEVar4 != (ElectricWeldingGameManager_o *)0x0) {
                    local_res10[0] =
                         SmallBaseManager__GetBaseMoney
                                   ((pEVar4->fields).super.workID,(MethodInfo *)0x0);
                    uVar10 = FUN_18011de60(float_TypeInfo,local_res10);
                    uVar11 = STR__0_N0__271ac18;
                    local_68 = 0;
                    uStack_60 = 0;
                    local_58 = 0;
                    uStack_50 = 0;
                    FUN_181694ea0(&local_68,uVar10);
                    local_48 = local_68;
                    uStack_40 = uStack_60;
                    local_38 = local_58;
                    uStack_30 = uStack_50;
                    uVar11 = System_String__FormatHelper(0,uVar11,&local_48,0);
                    if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                      pUVar16 = pUVar14->klass;
                      pMVar15 = (pUVar16->vtable)._75_set_text.method;
                      goto LAB_181da528c;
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
LAB_181da5720:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZElectricWeldingUIPanel$$ShowAddKPIAnima @ 181da5890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZElectricWeldingUIPanel__ShowAddKPIAnima
               (RZElectricWeldingUIPanel_o *__this,float money,float addmoney,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  Il2CppClass *pIVar8;
  longlong lVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  System_Action_o *pCallback;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826d5abc == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b958 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b95c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5abc = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(RZElectricWeldingUIPanel_<>c__DisplayClass46_0_TypeInfo);
  pUVar1 = (__this->fields).kpiText;
  uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar7 = System_Number__FormatSingle(money,0,uVar7,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181da5e75;
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar7,(pUVar1->klass->vtable)._75_set_text.method);
  pUVar2 = (__this->fields).EffObj;
  if (0.0 < addmoney) {
    pUVar3 = (__this->fields).UpEff;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar8 = (Il2CppClass *)
             UnityEngine_Object__Instantiate<object>
                       (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if ((pIVar6 == (Il2CppObject *)0x0) || (pIVar6[1].klass = pIVar8, pIVar8 == (Il2CppClass *)0x0))
    goto LAB_181da5e75;
    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pIVar8,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    pIVar8 = pIVar6[1].klass;
    if (pIVar8 == (Il2CppClass *)0x0) goto LAB_181da5e75;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    lVar11 = (*DAT_1826cbf40)(pIVar8);
    if (lVar11 == 0) goto LAB_181da5e75;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cac48 = pcVar10;
    }
    lVar11 = (*DAT_1826cac48)(lVar11,0);
    if (lVar11 == 0) goto LAB_181da5e75;
    plVar12 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar11);
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar13 = Tools__FloatToN2(addmoney,(MethodInfo *)0x0);
    uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar7 = System_Number__FormatSingle(fVar13,0,uVar7,0);
    uVar7 = System_String__Concat(STR___2710a28,uVar7,0);
    if (plVar12 == (longlong *)0x0) goto LAB_181da5e75;
    (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar7,*(undefined8 *)(*plVar12 + 0x5e8));
    pIVar8 = pIVar6[1].klass;
    if (pIVar8 == (Il2CppClass *)0x0) goto LAB_181da5e75;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    lVar11 = (*DAT_1826cbf40)(pIVar8);
    if (lVar11 == 0) goto LAB_181da5e75;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cac48 = pcVar10;
    }
    lVar11 = (*DAT_1826cac48)(lVar11,0);
    if (lVar11 == 0) goto LAB_181da5e75;
    plVar12 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar12 == (longlong *)0x0) goto LAB_181da5e75;
    fVar13 = (__this->fields).addColor.fields.r;
    fVar14 = (__this->fields).addColor.fields.g;
    fVar15 = (__this->fields).addColor.fields.b;
    fVar16 = (__this->fields).addColor.fields.a;
  }
  else {
    pUVar3 = (__this->fields).DownEff;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar8 = (Il2CppClass *)
             UnityEngine_Object__Instantiate<object>
                       (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if ((pIVar6 == (Il2CppObject *)0x0) || (pIVar6[1].klass = pIVar8, pIVar8 == (Il2CppClass *)0x0))
    goto LAB_181da5e75;
    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pIVar8,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    pIVar8 = pIVar6[1].klass;
    if (pIVar8 == (Il2CppClass *)0x0) goto LAB_181da5e75;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    lVar11 = (*DAT_1826cbf40)(pIVar8);
    if (lVar11 == 0) goto LAB_181da5e75;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cac48 = pcVar10;
    }
    lVar11 = (*DAT_1826cac48)(lVar11,0);
    if (lVar11 == 0) goto LAB_181da5e75;
    plVar12 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar11);
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar13 = Tools__FloatToN2(addmoney,(MethodInfo *)0x0);
    uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar7 = System_Number__FormatSingle(fVar13,0,uVar7,0);
    if (plVar12 == (longlong *)0x0) goto LAB_181da5e75;
    (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar7,*(undefined8 *)(*plVar12 + 0x5e8));
    pIVar8 = pIVar6[1].klass;
    if (pIVar8 == (Il2CppClass *)0x0) goto LAB_181da5e75;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    lVar11 = (*DAT_1826cbf40)(pIVar8);
    if (lVar11 == 0) goto LAB_181da5e75;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cac48 = pcVar10;
    }
    lVar11 = (*DAT_1826cac48)(lVar11,0);
    if (lVar11 == 0) goto LAB_181da5e75;
    plVar12 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar12 == (longlong *)0x0) goto LAB_181da5e75;
    fVar13 = (__this->fields).subColor.fields.r;
    fVar14 = (__this->fields).subColor.fields.g;
    fVar15 = (__this->fields).subColor.fields.b;
    fVar16 = (__this->fields).subColor.fields.a;
  }
  local_58 = CONCAT44(fVar14,fVar13);
  uStack_50 = CONCAT44(fVar16,fVar15);
  (**(code **)(*plVar12 + 0x2a0))(plVar12,&local_58,*(undefined8 *)(*plVar12 + 0x2a8));
  if (lVar9 != 0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdea0 = pcVar10;
    }
    (*DAT_1826cdea0)(lVar9,1);
    UnityEngine_Animator__Play(lVar9,STR__270fd88,0,0,0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar4->fields).m_CoroutineManager;
      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar5 = Method_RZElectricWeldingUIPanel_<>c__DisplayClass46_0_<ShowAddKPIAnima>b__0__;
      (pCallback->fields).super.super.method_ptr =
           *Method_RZElectricWeldingUIPanel_<>c__DisplayClass46_0_<ShowAddKPIAnima>b__0__;
      (pCallback->fields).super.super.method = (intptr_t)piVar5;
      (pCallback->fields).super.super.m_target = pIVar6;
      if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
        FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365fc8,pCallback,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_181da5e75:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZElectricWeldingUIPanel$$.ctor @ 181da5f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZElectricWeldingUIPanel___ctor(RZElectricWeldingUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).overtime = 10;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RZElectricWeldingUIPanel.<>c__DisplayClass46_0$$<ShowAddKPIAnima>b__0 @ 181da5f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZElectricWeldingUIPanel_<>c__DisplayClass46_0__<ShowAddKPIAnima>b__0
               (RZElectricWeldingUIPanel___c__DisplayClass46_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a95 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x526d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x526dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a95 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


