// ==== StoryPanel.<NewGame>d__30$$MoveNext @ 180012bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoryPanel_<NewGame>d__30__MoveNext(StoryPanel__NewGame_d__30_o *__this,MethodInfo *method)

{
  FUN_180475fc0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== StoryPanel$$HidePanel @ 180473420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoryPanel__HidePanel(StoryPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [16];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3411 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3411 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 1;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StoryPanel$$OnWillShowPanel @ 180473560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoryPanel__OnWillShowPanel(StoryPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SaveManager_o *pFVar2;
  FrameWork_GameOtherData_o *pFVar3;
  FrameWork_StoryUnLockData_o *pFVar4;
  storySelectTrigger_o *psVar5;
  
  if (DAT_1826c33e4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c48 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33e4 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SaveManager, pFVar2 != (FrameWork_SaveManager_o *)0x0)) &&
     (pFVar3 = (pFVar2->fields).gameotherdata, pFVar3 != (FrameWork_GameOtherData_o *)0x0)) {
    pFVar4 = (pFVar3->fields).unlockData;
    psVar5 = (__this->fields).select1;
    if (psVar5 != (storySelectTrigger_o *)0x0) {
      storySelectTrigger__set_isLock(psVar5,false,(MethodInfo *)0x0);
      psVar5 = (__this->fields).select1;
      if (psVar5 != (storySelectTrigger_o *)0x0) {
        storySelectTrigger__set_isSelect(psVar5,false,(MethodInfo *)0x0);
        psVar5 = (__this->fields).select2;
        if ((pFVar4 != (FrameWork_StoryUnLockData_o *)0x0) &&
           (psVar5 != (storySelectTrigger_o *)0x0)) {
          storySelectTrigger__set_isLock(psVar5,(pFVar4->fields).Story2 == 0,(MethodInfo *)0x0);
          psVar5 = (__this->fields).select2;
          if (psVar5 != (storySelectTrigger_o *)0x0) {
            storySelectTrigger__set_isSelect(psVar5,false,(MethodInfo *)0x0);
            psVar5 = (__this->fields).select3;
            if (psVar5 != (storySelectTrigger_o *)0x0) {
              storySelectTrigger__set_isLock(psVar5,(pFVar4->fields).Story3 == 0,(MethodInfo *)0x0);
              psVar5 = (__this->fields).select3;
              if (psVar5 != (storySelectTrigger_o *)0x0) {
                storySelectTrigger__set_isSelect(psVar5,false,(MethodInfo *)0x0);
                psVar5 = (__this->fields).select4;
                if (psVar5 != (storySelectTrigger_o *)0x0) {
                  storySelectTrigger__set_isLock
                            (psVar5,(pFVar4->fields).Story4 == 0,(MethodInfo *)0x0);
                  psVar5 = (__this->fields).select4;
                  if (psVar5 != (storySelectTrigger_o *)0x0) {
                    storySelectTrigger__set_isSelect(psVar5,false,(MethodInfo *)0x0);
                    psVar5 = (__this->fields).select5;
                    if (psVar5 != (storySelectTrigger_o *)0x0) {
                      storySelectTrigger__set_isLock
                                (psVar5,(pFVar4->fields).Story5 == 0,(MethodInfo *)0x0);
                      psVar5 = (__this->fields).select5;
                      if (psVar5 != (storySelectTrigger_o *)0x0) {
                        storySelectTrigger__set_isSelect(psVar5,false,(MethodInfo *)0x0);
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


// ==== StoryPanel$$OnInit @ 180473700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoryPanel__OnInit(StoryPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  Il2CppObject *pIVar5;
  intptr_t *piVar6;
  UnityEngine_Events_UnityAction_o *pUVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33c4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33c4 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields).Conf = (pFVar2->fields).PlayerConf;
    pUVar3 = (__this->fields).cancelBtn;
    if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar4 = (pUVar3->fields).m_OnClick,
       pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
      pUVar3 = (__this->fields).cancelBtn;
      if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar4 = (pUVar3->fields).m_OnClick;
        if ((((StoryPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((StoryPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pUVar7 = StoryPanel_<>c_TypeInfo->static_fields->__9__25_0;
        if (pUVar7 == (UnityEngine_Events_UnityAction_o *)0x0) {
          if ((((StoryPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((StoryPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar5 = (Il2CppObject *)StoryPanel_<>c_TypeInfo->static_fields->__9;
          pUVar7 = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar6 = Method_StoryPanel_<>c_<OnInit>b__25_0__;
          (pUVar7->fields).super.super.method_ptr = *Method_StoryPanel_<>c_<OnInit>b__25_0__;
          (pUVar7->fields).super.super.method = (intptr_t)piVar6;
          (pUVar7->fields).super.super.m_target = pIVar5;
          StoryPanel_<>c_TypeInfo->static_fields->__9__25_0 = pUVar7;
        }
        if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar4,pUVar7,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StoryPanel$$CheckContinueBtn @ 1804738a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoryPanel__CheckContinueBtn(StoryPanel_o *__this,bool b,MethodInfo *method)

{
  MemoryCheck_MemoryInt_o *pMVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SaveManager_o *pFVar3;
  FrameWork_GameOtherData_o *pFVar4;
  System_Boolean_array *pSVar5;
  UnityEngine_Events_UnityEvent_o *pUVar6;
  UnityEngine_UI_Button_o *pUVar7;
  DetectorsInst_o *pDVar8;
  longlong lVar9;
  code *pcVar10;
  longlong *plVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uVar14;
  bool bVar15;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c33d9 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33d9 = '\x01';
  }
  bVar15 = false;
  if (b) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_SaveManager, pFVar3 == (FrameWork_SaveManager_o *)0x0)) ||
       (pFVar4 = (pFVar3->fields).gameotherdata, pFVar4 == (FrameWork_GameOtherData_o *)0x0))
    goto LAB_180473b3a;
    pSVar5 = (pFVar4->fields).isOneDaySave;
    pMVar1 = &(__this->fields).selectStoryid;
    uVar12._0_4_ = (pMVar1->fields).currentCryptoKey;
    uVar12._4_4_ = (pMVar1->fields).hiddenValue;
    uStack_20._0_1_ = (__this->fields).selectStoryid.fields.inited;
    uStack_20._1_3_ = *(undefined3 *)&(__this->fields).selectStoryid.fields.field_0x9;
    uStack_20._4_4_ = (__this->fields).selectStoryid.fields.fakeValue;
    local_18 = CONCAT44(local_18._4_4_,
                        *(undefined4 *)&(__this->fields).selectStoryid.fields.fakeValueActive);
    local_28 = uVar12;
    if ((__this->fields).selectStoryid.fields.inited == false) {
      MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
      uVar14 = 0;
    }
    else {
      local_28._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
      uVar14 = uVar12._4_4_ ^ (uint)local_28;
      pDVar8 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar8 == (DetectorsInst_o *)0x0) goto LAB_180473b3a;
      if ((((pDVar8->fields).isCheckMemoryModify != false) && ((char)local_18 != '\0')) &&
         (uVar14 != uStack_20._4_4_)) {
        pDVar8 = DetectorsInst__get_Inst((MethodInfo *)0x0);
        if (pDVar8 == (DetectorsInst_o *)0x0) goto LAB_180473b3a;
        pUVar6 = (pDVar8->fields).detectionEvent;
        if (pUVar6 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke(pUVar6,0);
        }
      }
    }
    if (pSVar5 == (System_Boolean_array *)0x0) goto LAB_180473b3a;
    if ((uint)pSVar5->max_length <= uVar14 - 1) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    bVar15 = pSVar5->m_Items[(longlong)(int)uVar14 + -1] != false;
  }
  pUVar7 = (__this->fields).continueBtn;
  if (bVar15) {
    if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
      lVar9 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar7,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
      if (lVar9 != 0) {
        if (DAT_1826d3d58 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826d3d58 = pcVar10;
        }
        (*DAT_1826d3d58)(lVar9,DAT_182365f50);
        pUVar7 = (__this->fields).continueBtn;
        if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
          plVar11 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (pUVar7,Method_UnityEngine_Component_GetComponent<Image>__);
          if (plVar11 != (longlong *)0x0) {
            lVar9 = *plVar11;
            uVar12 = *(undefined8 *)(lVar9 + 0x2c8);
            uVar13 = 1;
            goto LAB_180473a8e;
          }
        }
      }
    }
  }
  else if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
    lVar9 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar7,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
    if (lVar9 != 0) {
      if (DAT_1826d3d58 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826d3d58 = pcVar10;
      }
      (*DAT_1826d3d58)(lVar9,DAT_182365df8);
      pUVar7 = (__this->fields).continueBtn;
      if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
        plVar11 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (pUVar7,Method_UnityEngine_Component_GetComponent<Image>__);
        if (plVar11 != (longlong *)0x0) {
          lVar9 = *plVar11;
          uVar12 = *(undefined8 *)(lVar9 + 0x2c8);
          uVar13 = 0;
LAB_180473a8e:
                    /* WARNING: Could not recover jumptable at 0x000180473aa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar9 + 0x2c0))(plVar11,uVar13,uVar12);
          return;
        }
      }
    }
  }
LAB_180473b3a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StoryPanel$$CheckStartGameBtn @ 180473b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoryPanel__CheckStartGameBtn(StoryPanel_o *__this,bool b,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3381 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3381 = '\x01';
  }
  pUVar1 = (__this->fields).startBtn;
  if (b) {
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      lVar2 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
      if (lVar2 != 0) {
        if (DAT_1826d3d58 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826d3d58 = pcVar3;
        }
        (*DAT_1826d3d58)(lVar2,DAT_182365f50);
        pUVar1 = (__this->fields).startBtn;
        if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
          plVar4 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (pUVar1,Method_UnityEngine_Component_GetComponent<Image>__);
          if (plVar4 != (longlong *)0x0) {
            lVar2 = *plVar4;
            uVar5 = *(undefined8 *)(lVar2 + 0x2c8);
            uVar6 = 1;
            goto LAB_180473c71;
          }
        }
      }
    }
  }
  else if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    lVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
    if (lVar2 != 0) {
      if (DAT_1826d3d58 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d3d58 = pcVar3;
      }
      (*DAT_1826d3d58)(lVar2,DAT_182365df8);
      pUVar1 = (__this->fields).startBtn;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        plVar4 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (pUVar1,Method_UnityEngine_Component_GetComponent<Image>__);
        if (plVar4 != (longlong *)0x0) {
          lVar2 = *plVar4;
          uVar5 = *(undefined8 *)(lVar2 + 0x2c8);
          uVar6 = 0;
LAB_180473c71:
                    /* WARNING: Could not recover jumptable at 0x000180473c7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar2 + 0x2c0))(plVar4,uVar6,uVar5);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StoryPanel$$UpdateSelect @ 180473d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoryPanel__UpdateSelect(StoryPanel_o *__this,int32_t index,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  storySelectTrigger_o *psVar4;
  UnityEngine_UI_Image_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_AudioManager_o *__this_00;
  int32_t iVar7;
  code *pcVar8;
  longlong lVar9;
  DetectorsInst_o *pDVar10;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar11;
  undefined8 uVar12;
  Il2CppObject *pIVar13;
  UnityEngine_UI_Text_o *pUVar14;
  bool bVar15;
  ulonglong local_38;
  undefined8 uStack_30;
  uint local_28;
  
  if (DAT_1826c3399 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3399 = '\x01';
  }
  pUVar2 = (__this->fields).desc1;
  if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180474a00;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar8 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826ccce0 = pcVar8;
  }
  (*DAT_1826ccce0)(pUVar2,0);
  pUVar2 = (__this->fields).desc2;
  if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180474a00;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar8 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826ccce0 = pcVar8;
  }
  (*DAT_1826ccce0)(pUVar2,0);
  pUVar2 = (__this->fields).desc3;
  if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180474a00;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar8 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826ccce0 = pcVar8;
  }
  (*DAT_1826ccce0)(pUVar2,0);
  pUVar2 = (__this->fields).desc4;
  if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180474a00;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar8 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826ccce0 = pcVar8;
  }
  (*DAT_1826ccce0)(pUVar2,0);
  pUVar2 = (__this->fields).desc5;
  if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180474a00;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar8 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826ccce0 = pcVar8;
  }
  (*DAT_1826ccce0)(pUVar2,0);
  pUVar3 = (__this->fields).maskimage;
  if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180474a00;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar8 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cda70 = pcVar8;
  }
  lVar9 = (*DAT_1826cda70)(pUVar3);
  if (lVar9 == 0) goto LAB_180474a00;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar8 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826ccce0 = pcVar8;
  }
  (*DAT_1826ccce0)(lVar9,0);
  if (index == 1) {
    iVar7 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    local_38 = CONCAT44(iVar7,iVar7) ^ 0x100000000;
    pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_180474a00;
    bVar1 = (pDVar10->fields).isCheckMemoryModify;
    uStack_30._1_7_ = (uint7)(uint)(((uint5)(bVar1 != false) << 0x20) >> 8);
    (__this->fields).selectStoryid.fields.currentCryptoKey = (undefined4)local_38;
    (__this->fields).selectStoryid.fields.hiddenValue = local_38._4_4_;
    (__this->fields).selectStoryid.fields.inited = true;
    *(undefined3 *)&(__this->fields).selectStoryid.fields.field_0x9 = uStack_30._1_3_;
    (__this->fields).selectStoryid.fields.fakeValue = uStack_30._4_4_;
    local_28 = (uint)bVar1;
    *(uint *)&(__this->fields).selectStoryid.fields.fakeValueActive = local_28;
    psVar4 = (__this->fields).select1;
    if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
    bVar15 = (psVar4->fields)._islock == false;
    StoryPanel__CheckStartGameBtn(__this,bVar15,(MethodInfo *)0x0);
    StoryPanel__CheckContinueBtn(__this,bVar15,(MethodInfo *)0x0);
    psVar4 = (__this->fields).select2;
    if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
    storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
    psVar4 = (__this->fields).select3;
    if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
    storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
    psVar4 = (__this->fields).select4;
    if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
    storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
    psVar4 = (__this->fields).select5;
    if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
    storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).maskimage;
    if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180474a00;
    UnityEngine_UI_Image__set_sprite(pUVar3,(__this->fields).s1);
    pUVar2 = (__this->fields).desc1;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180474a00;
    UnityEngine_GameObject__SetActive(pUVar2,1);
    pUVar14 = (__this->fields).title;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_180474a00;
    if ((STR______2722d28 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR______2722d28,(((pars->obj).klass)->_1).element_class), lVar9 == 0)
       ) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pIVar13 = STR______2722d28;
    if ((int)pars->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
LAB_1804747ac:
    pars->m_Items[0] = pIVar13;
    if ((__this_01 == (LanguageTools_o *)0x0) ||
       (pSVar11 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
       pUVar14 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180474a00;
    (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
              (pUVar14,pSVar11,(pUVar14->klass->vtable)._75_set_text.method);
  }
  else {
    if (index == 2) {
      iVar7 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
      local_38 = CONCAT44(iVar7,iVar7) ^ 0x200000000;
      pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_180474a00;
      bVar1 = (pDVar10->fields).isCheckMemoryModify;
      uStack_30._1_7_ = (uint7)(((ulonglong)-(uint)(bVar1 != false) << 0x20) >> 8) & 0x2ffffff;
      (__this->fields).selectStoryid.fields.currentCryptoKey = (undefined4)local_38;
      (__this->fields).selectStoryid.fields.hiddenValue = local_38._4_4_;
      (__this->fields).selectStoryid.fields.inited = true;
      *(undefined3 *)&(__this->fields).selectStoryid.fields.field_0x9 = uStack_30._1_3_;
      (__this->fields).selectStoryid.fields.fakeValue = uStack_30._4_4_;
      local_28 = (uint)bVar1;
      *(uint *)&(__this->fields).selectStoryid.fields.fakeValueActive = local_28;
      psVar4 = (__this->fields).select2;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      bVar15 = (psVar4->fields)._islock == false;
      StoryPanel__CheckStartGameBtn(__this,bVar15,(MethodInfo *)0x0);
      StoryPanel__CheckContinueBtn(__this,bVar15,(MethodInfo *)0x0);
      psVar4 = (__this->fields).select1;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
      psVar4 = (__this->fields).select3;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
      psVar4 = (__this->fields).select4;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
      psVar4 = (__this->fields).select5;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).maskimage;
      if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180474a00;
      UnityEngine_UI_Image__set_sprite(pUVar3,(__this->fields).s2);
      pUVar2 = (__this->fields).desc2;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180474a00;
      UnityEngine_GameObject__SetActive(pUVar2,1);
      pUVar14 = (__this->fields).title;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars == (System_Object_array *)0x0) goto LAB_180474a00;
      if ((STR______2722100 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR______2722100,(((pars->obj).klass)->_1).element_class),
         lVar9 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pIVar13 = STR______2722100;
      if ((int)pars->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      goto LAB_1804747ac;
    }
    if (index == 3) {
      iVar7 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
      local_38 = CONCAT44(iVar7,iVar7) ^ 0x300000000;
      pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_180474a00;
      bVar1 = (pDVar10->fields).isCheckMemoryModify;
      uStack_30._1_7_ = (uint7)(((ulonglong)-(uint)(bVar1 != false) << 0x20) >> 8) & 0x3ffffff;
      (__this->fields).selectStoryid.fields.currentCryptoKey = (undefined4)local_38;
      (__this->fields).selectStoryid.fields.hiddenValue = local_38._4_4_;
      (__this->fields).selectStoryid.fields.inited = true;
      *(undefined3 *)&(__this->fields).selectStoryid.fields.field_0x9 = uStack_30._1_3_;
      (__this->fields).selectStoryid.fields.fakeValue = uStack_30._4_4_;
      local_28 = (uint)bVar1;
      *(uint *)&(__this->fields).selectStoryid.fields.fakeValueActive = local_28;
      psVar4 = (__this->fields).select3;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      bVar15 = (psVar4->fields)._islock == false;
      StoryPanel__CheckStartGameBtn(__this,bVar15,(MethodInfo *)0x0);
      StoryPanel__CheckContinueBtn(__this,bVar15,(MethodInfo *)0x0);
      psVar4 = (__this->fields).select2;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
      psVar4 = (__this->fields).select1;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
      psVar4 = (__this->fields).select4;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
      psVar4 = (__this->fields).select5;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).maskimage;
      if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180474a00;
      UnityEngine_UI_Image__set_sprite(pUVar3,(__this->fields).s3);
      pUVar2 = (__this->fields).desc3;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180474a00;
      UnityEngine_GameObject__SetActive(pUVar2,1);
      pUVar14 = (__this->fields).title;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars == (System_Object_array *)0x0) goto LAB_180474a00;
      if ((STR______2721d10 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR______2721d10,(((pars->obj).klass)->_1).element_class),
         lVar9 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pIVar13 = STR______2721d10;
      if ((int)pars->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      goto LAB_1804747ac;
    }
    if (index == 4) {
      iVar7 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
      local_38 = CONCAT44(iVar7,iVar7) ^ 0x400000000;
      pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_180474a00;
      bVar1 = (pDVar10->fields).isCheckMemoryModify;
      uStack_30._1_7_ = (uint7)(((ulonglong)-(uint)(bVar1 != false) << 0x20) >> 8) & 0x4ffffff;
      (__this->fields).selectStoryid.fields.currentCryptoKey = (undefined4)local_38;
      (__this->fields).selectStoryid.fields.hiddenValue = local_38._4_4_;
      (__this->fields).selectStoryid.fields.inited = true;
      *(undefined3 *)&(__this->fields).selectStoryid.fields.field_0x9 = uStack_30._1_3_;
      (__this->fields).selectStoryid.fields.fakeValue = uStack_30._4_4_;
      local_28 = (uint)bVar1;
      *(uint *)&(__this->fields).selectStoryid.fields.fakeValueActive = local_28;
      psVar4 = (__this->fields).select4;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      bVar15 = (psVar4->fields)._islock == false;
      StoryPanel__CheckStartGameBtn(__this,bVar15,(MethodInfo *)0x0);
      StoryPanel__CheckContinueBtn(__this,bVar15,(MethodInfo *)0x0);
      psVar4 = (__this->fields).select2;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
      psVar4 = (__this->fields).select3;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
      psVar4 = (__this->fields).select1;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
      psVar4 = (__this->fields).select5;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).maskimage;
      if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180474a00;
      UnityEngine_UI_Image__set_sprite(pUVar3,(__this->fields).s4);
      pUVar2 = (__this->fields).desc4;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180474a00;
      UnityEngine_GameObject__SetActive(pUVar2,1);
      pUVar14 = (__this->fields).title;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars == (System_Object_array *)0x0) goto LAB_180474a00;
      if ((STR______2722c40 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR______2722c40,(((pars->obj).klass)->_1).element_class),
         lVar9 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pIVar13 = STR______2722c40;
      if ((int)pars->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      goto LAB_1804747ac;
    }
    if (index == 5) {
      iVar7 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
      local_38 = CONCAT44(iVar7,iVar7) ^ 0x500000000;
      pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_180474a00;
      bVar1 = (pDVar10->fields).isCheckMemoryModify;
      uStack_30._1_7_ = (uint7)(((ulonglong)-(uint)(bVar1 != false) << 0x20) >> 8) & 0x5ffffff;
      (__this->fields).selectStoryid.fields.currentCryptoKey = (undefined4)local_38;
      (__this->fields).selectStoryid.fields.hiddenValue = local_38._4_4_;
      (__this->fields).selectStoryid.fields.inited = true;
      *(undefined3 *)&(__this->fields).selectStoryid.fields.field_0x9 = uStack_30._1_3_;
      (__this->fields).selectStoryid.fields.fakeValue = uStack_30._4_4_;
      *(uint *)&(__this->fields).selectStoryid.fields.fakeValueActive = (uint)bVar1;
      psVar4 = (__this->fields).select5;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      bVar15 = (psVar4->fields)._islock == false;
      StoryPanel__CheckStartGameBtn(__this,bVar15,(MethodInfo *)0x0);
      StoryPanel__CheckContinueBtn(__this,bVar15,(MethodInfo *)0x0);
      psVar4 = (__this->fields).select2;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
      psVar4 = (__this->fields).select3;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
      psVar4 = (__this->fields).select1;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
      psVar4 = (__this->fields).select4;
      if (psVar4 == (storySelectTrigger_o *)0x0) goto LAB_180474a00;
      storySelectTrigger__set_isSelect(psVar4,false,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).maskimage;
      if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180474a00;
      UnityEngine_UI_Image__set_sprite(pUVar3,(__this->fields).s5);
      pUVar2 = (__this->fields).desc5;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180474a00;
      UnityEngine_GameObject__SetActive(pUVar2,1);
      pUVar14 = (__this->fields).title;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars == (System_Object_array *)0x0) goto LAB_180474a00;
      if ((STR______2722f40 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR______2722f40,(((pars->obj).klass)->_1).element_class),
         lVar9 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pIVar13 = STR______2722f40;
      if ((int)pars->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      goto LAB_1804747ac;
    }
  }
  pUVar3 = (__this->fields).picimage;
  pUVar5 = (__this->fields).maskimage;
  if ((pUVar5 != (UnityEngine_UI_Image_o *)0x0) && (pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar3,(pUVar5->fields).m_Sprite,0);
    pUVar3 = (__this->fields).maskimage;
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cda70 = pcVar8;
      }
      lVar9 = (*DAT_1826cda70)(pUVar3);
      if (lVar9 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar8 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826ccce0 = pcVar8;
        }
        (*DAT_1826ccce0)(lVar9,1);
        lVar9 = UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
        if (lVar9 != 0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar8 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cdea0 = pcVar8;
          }
          (*DAT_1826cdea0)(lVar9,0);
          lVar9 = UnityEngine_Component__GetComponent<Renderer>
                            (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
          if (lVar9 != 0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar8 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cdea0 = pcVar8;
            }
            (*DAT_1826cdea0)(lVar9,1);
            lVar9 = UnityEngine_Component__GetComponent<Renderer>(__this);
            if (lVar9 != 0) {
              UnityEngine_Animator__Play(lVar9,0,0xffffffff,DAT_182366b58,0);
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_00 = (pFVar6->fields).m_AudioManager,
                 __this_00 != (FrameWork_AudioManager_o *)0x0)) {
                FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Paper_2722b30,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_180474a00:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StoryPanel$$ShowPanel @ 180474b50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoryPanel__ShowPanel(StoryPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *__this_00;
  storySelectTrigger_o *psVar4;
  StoryPanel_o *__this_01;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_UI_Text_o *pUVar6;
  undefined8 *puVar7;
  longlong lVar8;
  System_Object_array *pParam;
  Il2CppObject *pIVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined1 local_res8 [8];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c33f0 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33f0 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).continueBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).continueBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar7 = Method_StoryPanel_<ShowPanel>b__29_0__;
      *(undefined8 *)(lVar8 + 0x10) = *Method_StoryPanel_<ShowPanel>b__29_0__;
      *(undefined8 **)(lVar8 + 0x28) = puVar7;
      *(StoryPanel_o **)(lVar8 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar8,0);
        pUVar1 = (__this->fields).startBtn;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar1 = (__this->fields).startBtn;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar7 = Method_StoryPanel_<ShowPanel>b__29_1__;
            *(undefined8 *)(lVar8 + 0x10) = *Method_StoryPanel_<ShowPanel>b__29_1__;
            *(undefined8 **)(lVar8 + 0x28) = puVar7;
            *(StoryPanel_o **)(lVar8 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar8,0);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                __this_00 = (pFVar3->fields).m_MessageManager;
                pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                local_res8[0] = 0;
                pIVar9 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
                if (pParam != (System_Object_array *)0x0) {
                  if (pIVar9 != (Il2CppObject *)0x0) {
                    lVar8 = FUN_18011e180(pIVar9,(((pParam->obj).klass)->_1).element_class);
                    if (lVar8 == 0) {
                      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar11,0);
                    }
                  }
                  if ((int)pParam->max_length == 0) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  pParam->m_Items[0] = pIVar9;
                  if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (__this_00,0x138a,pParam,(MethodInfo *)0x0);
                    psVar4 = (__this->fields).select1;
                    if (psVar4 != (storySelectTrigger_o *)0x0) {
                      (psVar4->fields)._isselect = true;
                      __this_01 = (psVar4->fields).story;
                      if (__this_01 != (StoryPanel_o *)0x0) {
                        StoryPanel__UpdateSelect
                                  (__this_01,(psVar4->fields).selectindex,(MethodInfo *)0x0);
                        pUVar5 = (psVar4->fields).PointObj;
                        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar10 == (code *)0x0) {
                              uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar11,0);
                            }
                            DAT_1826ccce0 = pcVar10;
                          }
                          (*DAT_1826ccce0)(pUVar5,1);
                          pUVar6 = (psVar4->fields).text;
                          if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                            local_28 = CONCAT44(_UNK_1823673d4,_DAT_1823673d0);
                            uStack_20 = CONCAT44(_UNK_1823673dc,_UNK_1823673d8);
                            (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
                                      (pUVar6,&local_28,(pUVar6->klass->vtable)._23_set_color.method
                                      );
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StoryPanel$$NewGame @ 180474e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoryPanel__NewGame(StoryPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  StoryPanel_o *local_10;
  
  if (DAT_1826c3449 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c3c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3449 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180474ef3;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180474ef3:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_181ca0d50(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<StoryPanel_<NewGame>d__30>__
               );
  return;
}


// ==== StoryPanel$$ContinueGame @ 180474f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoryPanel__ContinueGame(StoryPanel_o *__this,MethodInfo *method)

{
  MemoryCheck_MemoryInt_o *pMVar1;
  int iVar2;
  PlayerConf_o *pPVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_SaveManager_o *pFVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  DetectorsInst_o *pDVar9;
  System_DateTime_Fields SVar10;
  uint uVar11;
  System_DateTime_Fields local_res8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c339f == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c339f = '\x01';
  }
  pPVar3 = (__this->fields).Conf;
  if (pPVar3 != (PlayerConf_o *)0x0) {
    (pPVar3->fields).hour = 6;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
      pPVar3 = (pFVar5->fields).PlayerConf;
      pMVar1 = &(__this->fields).selectStoryid;
      uVar7._0_4_ = (pMVar1->fields).currentCryptoKey;
      uVar7._4_4_ = (pMVar1->fields).hiddenValue;
      uStack_20._0_1_ = (__this->fields).selectStoryid.fields.inited;
      uStack_20._1_3_ = *(undefined3 *)&(__this->fields).selectStoryid.fields.field_0x9;
      uStack_20._4_4_ = (__this->fields).selectStoryid.fields.fakeValue;
      local_18 = CONCAT44(local_18._4_4_,
                          *(undefined4 *)&(__this->fields).selectStoryid.fields.fakeValueActive);
      local_28 = uVar7;
      if ((__this->fields).selectStoryid.fields.inited == false) {
        MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
        uVar11 = 0;
      }
      else {
        local_28._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
        uVar11 = (uint)local_28 ^ uVar7._4_4_;
        pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
        if (pDVar9 == (DetectorsInst_o *)0x0) goto LAB_180475362;
        if ((((pDVar9->fields).isCheckMemoryModify != false) && ((char)local_18 != '\0')) &&
           (uVar11 != uStack_20._4_4_)) {
          pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
          if (pDVar9 == (DetectorsInst_o *)0x0) goto LAB_180475362;
          if ((pDVar9->fields).detectionEvent != (UnityEngine_Events_UnityEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__Invoke();
          }
        }
      }
      if (pPVar3 != (PlayerConf_o *)0x0) {
        (pPVar3->fields).selectStroyID = uVar11;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        pMVar1 = &(__this->fields).selectStoryid;
        uVar8._0_4_ = (pMVar1->fields).currentCryptoKey;
        uVar8._4_4_ = (pMVar1->fields).hiddenValue;
        uStack_20._0_1_ = (__this->fields).selectStoryid.fields.inited;
        uStack_20._1_3_ = *(undefined3 *)&(__this->fields).selectStoryid.fields.field_0x9;
        uStack_20._4_4_ = (__this->fields).selectStoryid.fields.fakeValue;
        local_18 = CONCAT44(local_18._4_4_,
                            *(undefined4 *)&(__this->fields).selectStoryid.fields.fakeValueActive);
        local_28 = uVar8;
        if ((__this->fields).selectStoryid.fields.inited == false) {
          MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
          uVar11 = 0;
        }
        else {
          local_28._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
          uVar11 = (uint)local_28 ^ uVar8._4_4_;
          pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
          if (pDVar9 == (DetectorsInst_o *)0x0) goto LAB_180475362;
          if ((((pDVar9->fields).isCheckMemoryModify != false) && ((char)local_18 != '\0')) &&
             (uVar11 != uStack_20._4_4_)) {
            pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
            if (pDVar9 == (DetectorsInst_o *)0x0) goto LAB_180475362;
            if ((pDVar9->fields).detectionEvent != (UnityEngine_Events_UnityEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__Invoke();
            }
          }
        }
        if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
          (pFVar4->fields).StroyID = uVar11;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
            (pFVar4->fields).isCheckDistance = true;
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
              (pFVar4->fields).isstartReflush = true;
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_00 = (pFVar4->fields).m_AudioManager,
                 __this_00 != (FrameWork_AudioManager_o *)0x0)) {
                FrameWork_AudioManager__CloseMusic(__this_00,(MethodInfo *)0x0);
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar6 = (pFVar4->fields).m_SaveManager,
                   pFVar6 != (FrameWork_SaveManager_o *)0x0)) {
                  FrameWork_SaveManager__ReadGameBase(pFVar6,(MethodInfo *)0x0);
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar6 = (pFVar4->fields).m_SaveManager,
                     pFVar6 != (FrameWork_SaveManager_o *)0x0)) {
                    FrameWork_SaveManager__ReadPlayerData(pFVar6,(MethodInfo *)0x0);
                    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                      if ((pFVar4->fields).isRecordGameData != false) {
                        pFVar6 = (pFVar4->fields).m_SaveManager;
                        if (pFVar6 == (FrameWork_SaveManager_o *)0x0) goto LAB_180475362;
                        FrameWork_SaveManager__ReadGameRecordData(pFVar6,(MethodInfo *)0x0);
                      }
                      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                          (pFVar5 = (pFVar4->fields).m_PlayerManager,
                          pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                         (pPVar3 = (pFVar5->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
                        iVar2 = (pPVar3->fields).selectStroyID;
                        if ((iVar2 == 4) || (iVar2 == 5)) {
                          if (DAT_1826ca7bc == '\0') {
                            local_28 = 0;
                            uStack_20 = 0;
                            local_18 = 0;
                            FUN_18011c660(*(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18030 +
                                           DAT_1826bf490),
                                          *(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18034 +
                                           DAT_1826bf490),&local_28);
                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                            DAT_1826ca7bc = '\x01';
                          }
                          if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          SVar10.dateData = System_DateTime__DateToTicks(0x7e4,0xc,1,0);
                        }
                        else {
                          local_res8.dateData = 0;
                          FUN_1814980c0(&local_res8);
                          SVar10.dateData = local_res8.dateData;
                        }
                        (pPVar3->fields).startDateTime.fields.dateData = SVar10.dateData;
                        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                          FrameWork_GameManager__LoginGame
                                    (pFVar4,(UnityEngine_Events_UnityAction_o *)0x0,
                                     (MethodInfo *)0x0);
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
LAB_180475362:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StoryPanel$$.ctor @ 180475370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoryPanel___ctor(StoryPanel_o *__this,MethodInfo *method)

{
  bool bVar1;
  uint uVar2;
  DetectorsInst_o *pDVar3;
  uint uStack_24;
  uint uStack_1c;
  uint local_18;
  
  uVar2 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  uStack_24 = uVar2 ^ 1;
  pDVar3 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar3 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar1 = (pDVar3->fields).isCheckMemoryModify;
  local_18 = (uint)bVar1;
  (__this->fields).super.panelType = 1;
  uStack_1c = (uint)(bVar1 != false);
  (__this->fields).selectStoryid.fields.currentCryptoKey = uVar2;
  (__this->fields).selectStoryid.fields.hiddenValue = uStack_24;
  *(undefined4 *)&(__this->fields).selectStoryid.fields.inited = 1;
  (__this->fields).selectStoryid.fields.fakeValue = uStack_1c;
  *(uint *)&(__this->fields).selectStoryid.fields.fakeValueActive = local_18;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== StoryPanel$$<ShowPanel>b__29_0 @ 1804753f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoryPanel__<ShowPanel>b__29_0(StoryPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c33e3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33e3 = '\x01';
  }
  pUVar1 = (__this->fields).continueBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      StoryPanel__ContinueGame(__this,(MethodInfo *)0x0);
      SmallGameControl__Init((MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StoryPanel$$<ShowPanel>b__29_1 @ 1804754c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoryPanel__<ShowPanel>b__29_1(StoryPanel_o *__this,MethodInfo *method)

{
  MemoryCheck_MemoryInt_o *pMVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  PlayerConf_o *pPVar3;
  System_Boolean_array *pSVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  DetectorsInst_o *pDVar8;
  System_Object_array *objs;
  Il2CppObject *pIVar9;
  longlong lVar10;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar11;
  undefined8 uVar12;
  FrameWork_UIManager_o *__this_02;
  int32_t panelName;
  uint uVar13;
  longlong *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  longlong *local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  StoryPanel_o *local_30;
  
  if (DAT_1826c340b == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c64 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c340b = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
  goto LAB_180475ad1;
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  pPVar3 = (__this->fields).Conf;
  if (pPVar3 == (PlayerConf_o *)0x0) goto LAB_180475ad1;
  pSVar4 = (pPVar3->fields).isOneDaySave;
  pMVar1 = &(__this->fields).selectStoryid;
  plVar6 = *(longlong **)&pMVar1->fields;
  uStack_70._0_1_ = (__this->fields).selectStoryid.fields.inited;
  uStack_70._1_3_ = *(undefined3 *)&(__this->fields).selectStoryid.fields.field_0x9;
  uStack_70._4_4_ = (__this->fields).selectStoryid.fields.fakeValue;
  local_68 = CONCAT44(local_68._4_4_,
                      *(undefined4 *)&(__this->fields).selectStoryid.fields.fakeValueActive);
  local_78 = plVar6;
  if ((__this->fields).selectStoryid.fields.inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    uVar13 = 0;
  }
  else {
    local_78._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
    uVar13 = (uint)local_78 ^ (uint)((ulonglong)plVar6 >> 0x20);
    pDVar8 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar8 == (DetectorsInst_o *)0x0) goto LAB_180475ad1;
    if ((((pDVar8->fields).isCheckMemoryModify != false) && ((char)local_68 != '\0')) &&
       (uVar13 != uStack_70._4_4_)) {
      pDVar8 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar8 == (DetectorsInst_o *)0x0) goto LAB_180475ad1;
      pUVar5 = (pDVar8->fields).detectionEvent;
      if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar5,0);
      }
    }
  }
  if (pSVar4 == (System_Boolean_array *)0x0) goto LAB_180475ad1;
  if ((uint)pSVar4->max_length <= uVar13 - 1) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  if (pSVar4->m_Items[(longlong)(int)uVar13 + -1] != false) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180475ad1;
    __this_02 = (pFVar2->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_180475ad1;
    if ((STR_____________________2721fa0 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR_____________________2721fa0,
                               (((pars->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pars->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pars->m_Items[0] = STR_____________________2721fa0;
    if ((__this_01 == (LanguageTools_o *)0x0) ||
       (pSVar11 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_180475ad1;
    if ((pSVar11 != (System_String_o *)0x0) &&
       (lVar10 = FUN_18011e180(pSVar11,(((objs->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)objs->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar11;
    pIVar9 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar7 = Method_StoryPanel_NewGame__;
    pIVar9[1].klass = (Il2CppClass *)*Method_StoryPanel_NewGame__;
    pIVar9[2].monitor = puVar7;
    pIVar9[2].klass = (Il2CppClass *)__this;
    lVar10 = FUN_18011e180(pIVar9,(((objs->obj).klass)->_1).element_class);
    if (lVar10 == 0) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((uint)objs->max_length < 2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    objs->m_Items[1] = pIVar9;
    if (__this_02 == (FrameWork_UIManager_o *)0x0) goto LAB_180475ad1;
    panelName = 0xc;
    goto LAB_18047585b;
  }
  pMVar1 = &(__this->fields).selectStoryid;
  plVar6 = *(longlong **)&pMVar1->fields;
  uStack_70._0_1_ = (__this->fields).selectStoryid.fields.inited;
  uStack_70._1_3_ = *(undefined3 *)&(__this->fields).selectStoryid.fields.field_0x9;
  uStack_70._4_4_ = (__this->fields).selectStoryid.fields.fakeValue;
  local_68 = CONCAT44(local_68._4_4_,
                      *(undefined4 *)&(__this->fields).selectStoryid.fields.fakeValueActive);
  local_78 = plVar6;
  if ((__this->fields).selectStoryid.fields.inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
LAB_18047569f:
    pMVar1 = &(__this->fields).selectStoryid;
    plVar6 = *(longlong **)&pMVar1->fields;
    uStack_70._0_1_ = (__this->fields).selectStoryid.fields.inited;
    uStack_70._1_3_ = *(undefined3 *)&(__this->fields).selectStoryid.fields.field_0x9;
    uStack_70._4_4_ = (__this->fields).selectStoryid.fields.fakeValue;
    local_68 = CONCAT44(local_68._4_4_,
                        *(undefined4 *)&(__this->fields).selectStoryid.fields.fakeValueActive);
    local_78 = plVar6;
    if ((__this->fields).selectStoryid.fields.inited == false) {
      MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
LAB_180475881:
      if (DAT_1826c3449 == '\0') {
        local_78 = (longlong *)0x0;
        uStack_70 = 0;
        local_68 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c38 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c3c + DAT_1826bf490),
                      &local_78);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3449 = '\x01';
      }
      local_54 = 0;
      local_30 = __this;
      lVar10 = System_Threading_Thread__get_CurrentThread(0);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (((*(longlong *)(lVar10 + 0x40) != 0) &&
          (local_50 = *(longlong **)(*(longlong *)(lVar10 + 0x40) + 0x18),
          local_50 != (longlong *)0x0)) ||
         (local_50 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
         local_50 != (longlong *)0x0)) {
        (**(code **)(*local_50 + 400))(local_50,*(undefined8 *)(*local_50 + 0x198));
      }
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      uStack_48 = 0;
      local_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      local_58 = 0xffffffff;
      local_78 = local_50;
      FUN_181ca0d50(&local_78,&local_58,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<StoryPanel_<NewGame>d__30>__
                   );
      return;
    }
    local_78._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
    uVar13 = (uint)local_78 ^ (uint)((ulonglong)plVar6 >> 0x20);
    pDVar8 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar8 == (DetectorsInst_o *)0x0) goto LAB_180475ad1;
    if ((((pDVar8->fields).isCheckMemoryModify != false) && ((char)local_68 != '\0')) &&
       (uVar13 != uStack_70._4_4_)) {
      pDVar8 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar8 == (DetectorsInst_o *)0x0) goto LAB_180475ad1;
      pUVar5 = (pDVar8->fields).detectionEvent;
      if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar5,0);
      }
    }
    if (uVar13 != 5) goto LAB_180475881;
  }
  else {
    local_78._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
    uVar13 = (uint)local_78 ^ (uint)((ulonglong)plVar6 >> 0x20);
    pDVar8 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar8 == (DetectorsInst_o *)0x0) goto LAB_180475ad1;
    if ((((pDVar8->fields).isCheckMemoryModify != false) && ((char)local_68 != '\0')) &&
       (uVar13 != uStack_70._4_4_)) {
      pDVar8 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar8 == (DetectorsInst_o *)0x0) goto LAB_180475ad1;
      pUVar5 = (pDVar8->fields).detectionEvent;
      if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar5,0);
      }
    }
    if (uVar13 != 4) goto LAB_18047569f;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  pMVar1 = &(__this->fields).selectStoryid;
  plVar6 = *(longlong **)&pMVar1->fields;
  uStack_70._0_1_ = (__this->fields).selectStoryid.fields.inited;
  uStack_70._1_3_ = *(undefined3 *)&(__this->fields).selectStoryid.fields.field_0x9;
  uStack_70._4_4_ = (__this->fields).selectStoryid.fields.fakeValue;
  local_68 = CONCAT44(local_68._4_4_,
                      *(undefined4 *)&(__this->fields).selectStoryid.fields.fakeValueActive);
  local_78 = plVar6;
  if ((__this->fields).selectStoryid.fields.inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    uVar13 = 0;
  }
  else {
    local_78._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
    uVar13 = (uint)((ulonglong)plVar6 >> 0x20) ^ (uint)local_78;
    pDVar8 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar8 == (DetectorsInst_o *)0x0) goto LAB_180475ad1;
    if ((((pDVar8->fields).isCheckMemoryModify != false) && ((char)local_68 != '\0')) &&
       (uVar13 != uStack_70._4_4_)) {
      pDVar8 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar8 == (DetectorsInst_o *)0x0) goto LAB_180475ad1;
      pUVar5 = (pDVar8->fields).detectionEvent;
      if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar5,0);
      }
    }
  }
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    (pFVar2->fields).StroyID = uVar13;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_02 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_78 = *(longlong **)&(__this->fields).selectStoryid.fields;
      uStack_70._0_1_ = (__this->fields).selectStoryid.fields.inited;
      uStack_70._1_3_ = *(undefined3 *)&(__this->fields).selectStoryid.fields.field_0x9;
      uStack_70._4_4_ = (__this->fields).selectStoryid.fields.fakeValue;
      local_68 = CONCAT44(local_68._4_4_,
                          *(undefined4 *)&(__this->fields).selectStoryid.fields.fakeValueActive);
      pIVar9 = (Il2CppObject *)FUN_18011de60(MemoryCheck_MemoryInt_TypeInfo,&local_78);
      if (objs != (System_Object_array *)0x0) {
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(pIVar9,(((objs->obj).klass)->_1).element_class), lVar10 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)objs->max_length == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        objs->m_Items[0] = pIVar9;
        if (__this_02 != (FrameWork_UIManager_o *)0x0) {
          panelName = 0xd8;
LAB_18047585b:
          FrameWork_UIManager__ShowPanel(__this_02,panelName,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_180475ad1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StoryPanel.<>c$$.cctor @ 180475b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoryPanel_<>c___cctor(MethodInfo *method)

{
  StoryPanel___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3423 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3423 = '\x01';
  }
  pSVar1 = (StoryPanel___c_o *)FUN_18011e230(StoryPanel_<>c_TypeInfo);
  StoryPanel_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== StoryPanel.<>c$$<OnInit>b__25_0 @ 180475be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoryPanel_<>c__<OnInit>b__25_0(StoryPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  
  if (DAT_1826c33a2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50da0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50da4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33a2 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_01 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_01,0xb,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StoryPanel.<>c$$<NewGame>b__30_0 @ 180475cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoryPanel_<>c__<NewGame>b__30_0(StoryPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  System_Object_array *objs;
  Il2CppObject *pIVar3;
  longlong lVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  undefined8 uVar6;
  undefined4 local_res18 [4];
  
  if (DAT_1826c341b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c341b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180475ebb;
  __this_00 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  local_res18[0] = 2;
  pIVar3 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
  if (objs == (System_Object_array *)0x0) goto LAB_180475ebb;
  if (pIVar3 != (Il2CppObject *)0x0) {
    lVar4 = FUN_18011e180(pIVar3,(((objs->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  if ((int)objs->max_length == 0) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  objs->m_Items[0] = pIVar3;
  if ((((StoryPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((StoryPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar5 = StoryPanel_<>c_TypeInfo->static_fields->__9__30_1;
  if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((StoryPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((StoryPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar3 = (Il2CppObject *)StoryPanel_<>c_TypeInfo->static_fields->__9;
    pUVar5 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar2 = Method_StoryPanel_<>c_<NewGame>b__30_1__;
    (pUVar5->fields).super.super.method_ptr = *Method_StoryPanel_<>c_<NewGame>b__30_1__;
    (pUVar5->fields).super.super.method = (intptr_t)piVar2;
    (pUVar5->fields).super.super.m_target = pIVar3;
    StoryPanel_<>c_TypeInfo->static_fields->__9__30_1 = pUVar5;
    if (pUVar5 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_180475e5e;
  }
  else {
LAB_180475e5e:
    lVar4 = FUN_18011e180(pUVar5,(((objs->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar5;
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowTopUI(__this_00,0x11,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_180475ebb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== StoryPanel.<>c$$<NewGame>b__30_1 @ 180475f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoryPanel_<>c__<NewGame>b__30_1(StoryPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c3436 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3436 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0xe,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


