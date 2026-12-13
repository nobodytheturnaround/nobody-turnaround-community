// ==== LoveChatCom$$Init @ 1808fbbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatCom__Init(LoveChatCom_o *__this,LoveChatGameManager_o *_sp,int32_t _id,int32_t _rank,
                      System_String_o *word,UnityEngine_GameObject_o *_obj,UnityEngine_UI_Text_o *_t
                      ,MethodInfo *method)

{
  SmallGamePointerEvent_o *pSVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  UnityEngine_UI_FontData_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  LoveChatGameManager_o *__this_00;
  TriggerTips_o *pTVar6;
  intptr_t *piVar7;
  longlong lVar8;
  code *pcVar9;
  System_Action_PointerEventData__o *pSVar10;
  longlong *plVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d2b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d2b = '\x01';
  }
  lVar8 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  if (lVar8 == 0) goto LAB_1808fc15c;
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar9 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cdea0 = pcVar9;
  }
  (*DAT_1826cdea0)(lVar8,0);
  (__this->fields).gameManager = _sp;
  (__this->fields).wordID = _id;
  (__this->fields).rank = _rank;
  pSVar1 = (__this->fields).onEvent;
  pSVar10 = (System_Action_PointerEventData__o *)
            FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
  piVar7 = Method_LoveChatCom_OnClick__;
  (pSVar10->fields).super.super.method_ptr = *Method_LoveChatCom_OnClick__;
  (pSVar10->fields).super.super.method = (intptr_t)piVar7;
  (pSVar10->fields).super.super.m_target = (Il2CppObject *)__this;
  if (pSVar1 == (SmallGamePointerEvent_o *)0x0) goto LAB_1808fc15c;
  (pSVar1->fields).OnClick = pSVar10;
  (__this->fields).isClick = false;
  pUVar2 = (__this->fields).wordText;
  if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808fc15c;
  (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,word);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1808fc15c;
  pUVar2 = (__this->fields).wordText;
  if ((pFVar3->fields).CurLanguage == 1) {
    if ((pUVar2 == (UnityEngine_UI_Text_o *)0x0) ||
       (pUVar4 = (pUVar2->fields).m_FontData, pUVar4 == (UnityEngine_UI_FontData_o *)0x0))
    goto LAB_1808fc15c;
    if ((pUVar4->fields).m_FontSize != 0x1c) {
      (pUVar4->fields).m_FontSize = 0x1c;
      (*(pUVar2->klass->vtable)._28_SetVerticesDirty.methodPtr)
                (pUVar2,(pUVar2->klass->vtable)._28_SetVerticesDirty.method);
      (*(pUVar2->klass->vtable)._27_SetLayoutDirty.methodPtr)
                (pUVar2,(pUVar2->klass->vtable)._27_SetLayoutDirty.method);
    }
    pUVar5 = (__this->fields).fondnessWord;
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_1808fc15c;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cdc30 = pcVar9;
    }
    lVar8 = (*DAT_1826cdc30)(pUVar5);
    if (lVar8 == 0) goto LAB_1808fc15c;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cac48 = pcVar9;
    }
    lVar8 = (*DAT_1826cac48)(lVar8,0);
    if (lVar8 == 0) goto LAB_1808fc15c;
    plVar11 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((plVar11 == (longlong *)0x0) || (lVar8 = plVar11[0x19], lVar8 == 0)) goto LAB_1808fc15c;
    if (*(int *)(lVar8 + 0x18) != 0x1a) {
      *(undefined4 *)(lVar8 + 0x18) = 0x1a;
LAB_1808fbf5c:
      (**(code **)(*plVar11 + 0x2f0))(plVar11,*(undefined8 *)(*plVar11 + 0x2f8));
      (**(code **)(*plVar11 + 0x2e0))(plVar11,*(undefined8 *)(*plVar11 + 0x2e8));
    }
  }
  else {
    __this_00 = (__this->fields).gameManager;
    if (__this_00 == (LoveChatGameManager_o *)0x0) goto LAB_1808fc15c;
    pSVar12 = LoveChatGameManager__GetEnglish4(__this_00,word,(MethodInfo *)0x0);
    if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808fc15c;
    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
              (pUVar2,pSVar12,(pUVar2->klass->vtable)._75_set_text.method);
    pUVar2 = (__this->fields).wordText;
    if ((pUVar2 == (UnityEngine_UI_Text_o *)0x0) ||
       (pUVar4 = (pUVar2->fields).m_FontData, pUVar4 == (UnityEngine_UI_FontData_o *)0x0))
    goto LAB_1808fc15c;
    if ((pUVar4->fields).m_FontSize != 0x14) {
      (pUVar4->fields).m_FontSize = 0x14;
      (*(pUVar2->klass->vtable)._28_SetVerticesDirty.methodPtr)
                (pUVar2,(pUVar2->klass->vtable)._28_SetVerticesDirty.method);
      (*(pUVar2->klass->vtable)._27_SetLayoutDirty.methodPtr)
                (pUVar2,(pUVar2->klass->vtable)._27_SetLayoutDirty.method);
    }
    pUVar5 = (__this->fields).fondnessWord;
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_1808fc15c;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cdc30 = pcVar9;
    }
    lVar8 = (*DAT_1826cdc30)(pUVar5);
    if (lVar8 == 0) goto LAB_1808fc15c;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cac48 = pcVar9;
    }
    lVar8 = (*DAT_1826cac48)(lVar8,0);
    if (lVar8 == 0) goto LAB_1808fc15c;
    plVar11 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((plVar11 == (longlong *)0x0) || (lVar8 = plVar11[0x19], lVar8 == 0)) goto LAB_1808fc15c;
    if (*(int *)(lVar8 + 0x18) != 0x14) {
      *(undefined4 *)(lVar8 + 0x18) = 0x14;
      goto LAB_1808fbf5c;
    }
  }
  pTVar6 = (__this->fields).tt_com;
  if (pTVar6 != (TriggerTips_o *)0x0) {
    (pTVar6->fields).content = word;
    pTVar6 = (__this->fields).tt_com;
    if (pTVar6 != (TriggerTips_o *)0x0) {
      (pTVar6->fields).TipsObj = _obj;
      pTVar6 = (__this->fields).tt_com;
      if (pTVar6 != (TriggerTips_o *)0x0) {
        (pTVar6->fields).text = _t;
        pTVar6 = (__this->fields).ttcom;
        if (pTVar6 != (TriggerTips_o *)0x0) {
          (pTVar6->fields).content = word;
          pTVar6 = (__this->fields).ttcom;
          if (pTVar6 != (TriggerTips_o *)0x0) {
            (pTVar6->fields).TipsObj = _obj;
            pTVar6 = (__this->fields).ttcom;
            if (pTVar6 != (TriggerTips_o *)0x0) {
              (pTVar6->fields).text = _t;
              pTVar6 = (__this->fields).tt_com;
              if (pTVar6 != (TriggerTips_o *)0x0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar9 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cdea0 = pcVar9;
                }
                (*DAT_1826cdea0)(pTVar6,0);
                pTVar6 = (__this->fields).ttcom;
                if (pTVar6 != (TriggerTips_o *)0x0) {
                  if (DAT_1826cdea0 == (code *)0x0) {
                    pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    if (pcVar9 == (code *)0x0) {
                      uVar13 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826cdea0 = pcVar9;
                  }
                  (*DAT_1826cdea0)(pTVar6,0);
                  pUVar5 = (__this->fields).fondnessWord;
                  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar9 == (code *)0x0) {
                        uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826cdc30 = pcVar9;
                    }
                    lVar8 = (*DAT_1826cdc30)(pUVar5);
                    if (lVar8 != 0) {
                      if (DAT_1826cac48 == (code *)0x0) {
                        pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                        if (pcVar9 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826cac48 = pcVar9;
                      }
                      lVar8 = (*DAT_1826cac48)(lVar8,0);
                      if (lVar8 != 0) {
                        plVar11 = (longlong *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (lVar8,Method_UnityEngine_Component_GetComponent<Text>__
                                            );
                        pUVar2 = (__this->fields).wordText;
                        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                          uVar13 = (*(pUVar2->klass->vtable)._74_get_text.methodPtr)
                                             (pUVar2,(pUVar2->klass->vtable)._74_get_text.method);
                          if (plVar11 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001808fc13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (**(code **)(*plVar11 + 0x5e0))
                                      (plVar11,uVar13,*(undefined8 *)(*plVar11 + 0x5e8));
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
LAB_1808fc15c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatCom$$OnClick @ 1808fc220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatCom__OnClick
               (LoveChatCom_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  int32_t wordID;
  LoveChatGameManager_o *pLVar1;
  PoolChar_o *pPVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  char cVar4;
  int32_t iVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 uVar8;
  int32_t cnt;
  
  cnt = 0;
  if (DAT_1826c4daa == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4daa = '\x01';
  }
  if ((__this->fields).isClick != false) {
    return;
  }
  lVar6 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  if (lVar6 != 0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdea0 = pcVar7;
    }
    (*DAT_1826cdea0)(lVar6,1);
    UnityEngine_Animator__Play(lVar6,STR__270fd88,0,0,0);
    (__this->fields).isClick = true;
    pLVar1 = (__this->fields).gameManager;
    wordID = (__this->fields).wordID;
    if (pLVar1 != (LoveChatGameManager_o *)0x0) {
      if (DAT_1826c4dd1 == '\0') {
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d98 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d9c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4dd1 = '\x01';
      }
      iVar5 = LoveChatGameManager__GetWordsID(pLVar1,wordID,(MethodInfo *)0x0);
      if (iVar5 != -1) {
        pPVar2 = (pLVar1->fields).PoolCom;
        if ((pPVar2 == (PoolChar_o *)0x0) ||
           (pSVar3 = (pPVar2->fields).fondnessWordsID,
           pSVar3 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1808fc419;
        cVar4 = FUN_180002540(pSVar3,iVar5);
        if (cVar4 == '\0') {
          pPVar2 = (pLVar1->fields).PoolCom;
          if ((pPVar2 == (PoolChar_o *)0x0) ||
             (pSVar3 = (pPVar2->fields).hateWords,
             pSVar3 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1808fc419;
          cVar4 = FUN_180002540(pSVar3,wordID);
          if (cVar4 != '\0') {
            cnt = 2;
          }
        }
        else {
          cnt = 1;
        }
      }
      pLVar1 = (__this->fields).gameManager;
      if (pLVar1 != (LoveChatGameManager_o *)0x0) {
        LoveChatGameManager__ClickCom
                  (pLVar1,(__this->fields).wordID,(__this->fields).rank,(MethodInfo *)0x0);
        LoveChatCom__ShowComplete(__this,cnt,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1808fc419:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatCom$$ShowComplete @ 1808fc420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatCom__ShowComplete(LoveChatCom_o *__this,int32_t cnt,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  TriggerTips_o *pTVar5;
  UnityEngine_Transform_o *pUVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d3d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d3d = '\x01';
  }
  pUVar6 = (__this->fields).diWordTrans;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1808fc680;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  lVar3 = (*DAT_1826cda70)(pUVar6);
  if (lVar3 == 0) goto LAB_1808fc680;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
  (*DAT_1826ccce0)(lVar3,0);
  if (cnt == 0) {
    pUVar6 = (__this->fields).NofeelingWord;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1808fc680;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
LAB_1808fc624:
      DAT_1826cda70 = pcVar2;
    }
  }
  else {
    if (cnt == 1) {
      pUVar6 = (__this->fields).fondnessWord;
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1808fc680;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      lVar3 = (*DAT_1826cda70)(pUVar6);
      if (lVar3 == 0) goto LAB_1808fc680;
      UnityEngine_GameObject__SetActive(lVar3,1,0);
      pTVar5 = (__this->fields).ttcom;
      if (pTVar5 == (TriggerTips_o *)0x0) goto LAB_1808fc680;
      UnityEngine_Behaviour__set_enabled(pTVar5,0,0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1808fc680;
      if ((pFVar1->fields).CurLanguage == 1) {
        return;
      }
      pTVar5 = (__this->fields).tt_com;
      if (pTVar5 == (TriggerTips_o *)0x0) goto LAB_1808fc680;
      uVar4 = 1;
      goto LAB_1808fc5e9;
    }
    if (cnt != 2) {
      return;
    }
    pUVar6 = (__this->fields).hateWord;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1808fc680;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      goto LAB_1808fc624;
    }
  }
  lVar3 = (*DAT_1826cda70)(pUVar6);
  if (lVar3 != 0) {
    UnityEngine_GameObject__SetActive(lVar3,1,0);
    pTVar5 = (__this->fields).ttcom;
    if (pTVar5 != (TriggerTips_o *)0x0) {
      uVar4 = 0;
LAB_1808fc5e9:
      UnityEngine_Behaviour__set_enabled(pTVar5,uVar4,0);
      return;
    }
  }
LAB_1808fc680:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatCom$$ShowArrow @ 1808fc6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatCom__ShowArrow(LoveChatCom_o *__this,float angle,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c4dc3 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d24 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dc3 = '\x01';
  }
  pUVar1 = (__this->fields).hateWord;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar2 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cac48 = pcVar2;
      }
      lVar3 = (*DAT_1826cac48)(lVar3,0);
      if (lVar3 != 0) {
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        if (lVar3 != 0) {
          local_48 = 0;
          uStack_40 = 0;
          if (DAT_1826cadb0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                          );
            if (pcVar2 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cadb0 = pcVar2;
          }
          (*DAT_1826cadb0)(lVar3,&local_48);
          local_38 = local_48;
          uStack_30 = uStack_40;
          puVar4 = (undefined8 *)FUN_181726830(&local_58,&local_38);
          local_68 = *puVar4;
          local_60 = *(float *)(puVar4 + 1);
          local_38 = 0;
          uStack_30 = 0;
          if (DAT_1826cadb0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                          );
            if (pcVar2 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cadb0 = pcVar2;
          }
          (*DAT_1826cadb0)(lVar3,&local_38);
          local_48 = local_38;
          uStack_40 = uStack_30;
          puVar4 = (undefined8 *)FUN_181726830(&local_58,&local_48);
          local_58 = *puVar4;
          local_50 = *(undefined4 *)(puVar4 + 1);
          local_68 = CONCAT44((int)((ulonglong)local_58 >> 0x20),(int)local_68);
          local_60 = angle;
          UnityEngine_Transform__set_localEulerAngles(lVar3,&local_68,0);
          pUVar1 = (__this->fields).NofeelingWord;
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar2 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cdc30 = pcVar2;
            }
            lVar3 = (*DAT_1826cdc30)(pUVar1);
            if (lVar3 != 0) {
              if (DAT_1826cac48 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                if (pcVar2 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cac48 = pcVar2;
              }
              lVar3 = (*DAT_1826cac48)(lVar3,0);
              if (lVar3 != 0) {
                lVar3 = UnityEngine_Component__GetComponent<Renderer>
                                  (lVar3,Method_UnityEngine_Component_GetComponent<RectTransform>__)
                ;
                if (lVar3 != 0) {
                  local_38 = 0;
                  uStack_30 = 0;
                  if (DAT_1826cadb0 == (code *)0x0) {
                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                    if (pcVar2 == (code *)0x0) {
                      uVar6 = FUN_180116240(
                                           "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cadb0 = pcVar2;
                  }
                  (*DAT_1826cadb0)(lVar3,&local_38);
                  local_48 = local_38;
                  uStack_40 = uStack_30;
                  puVar4 = (undefined8 *)FUN_181726830(&local_58,&local_48);
                  local_68 = *puVar4;
                  local_60 = *(float *)(puVar4 + 1);
                  local_48 = 0;
                  uStack_40 = 0;
                  if (DAT_1826cadb0 == (code *)0x0) {
                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                    if (pcVar2 == (code *)0x0) {
                      uVar6 = FUN_180116240(
                                           "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cadb0 = pcVar2;
                  }
                  (*DAT_1826cadb0)(lVar3,&local_48);
                  local_38 = local_48;
                  uStack_30 = uStack_40;
                  lVar5 = FUN_181726830(&local_58,&local_38);
                  local_68 = CONCAT44(*(undefined4 *)(lVar5 + 4),(int)local_68);
                  local_60 = angle;
                  UnityEngine_Transform__set_localEulerAngles(lVar3,&local_68,0);
                  return;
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


