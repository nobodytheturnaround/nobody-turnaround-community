// ==== FMGameManager$$Awake @ 1808d6d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__Awake(FMGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d1b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d1b = '\x01';
  }
  FMGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== FMGameManager$$get_Score @ 1808d6da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FMGameManager__get_Score(FMGameManager_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  uint uVar3;
  DetectorsInst_o *pDVar4;
  uint uVar5;
  char local_18;
  
  uVar3 = (__this->fields).score.fields.fakeValue;
  uVar1 = *(undefined4 *)&(__this->fields).score.fields.fakeValueActive;
  if ((__this->fields).score.fields.inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    uVar5 = 0;
  }
  else {
    uVar5 = (__this->fields).score.fields.hiddenValue ^
            (__this->fields).score.fields.currentCryptoKey;
    pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar4 == (DetectorsInst_o *)0x0) {
LAB_1808d6e22:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((pDVar4->fields).isCheckMemoryModify != false) &&
        (local_18 = (char)uVar1, local_18 != '\0')) && (uVar5 != uVar3)) {
      pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar4 == (DetectorsInst_o *)0x0) goto LAB_1808d6e22;
      pUVar2 = (pDVar4->fields).detectionEvent;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
        return uVar5;
      }
    }
  }
  return uVar5;
}


// ==== FMGameManager$$set_Score @ 1808d6e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__set_Score(FMGameManager_o *__this,int32_t value,MethodInfo *method)

{
  MemoryCheck_MemoryInt_o *pMVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Events_UnityEvent_o *pUVar4;
  FruitMachineUIPanel_o *pFVar5;
  FMNumberCom_o *__this_00;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int32_t iVar11;
  DetectorsInst_o *pDVar12;
  ulonglong local_38;
  undefined8 uStack_30;
  uint local_28;
  
  pMVar1 = &(__this->fields).score;
  uVar6 = (pMVar1->fields).hiddenValue;
  uVar7 = (__this->fields).score.fields.fakeValue;
  uVar3 = *(undefined4 *)&(__this->fields).score.fields.fakeValueActive;
  if ((__this->fields).score.fields.inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    local_38._0_4_ = 0;
  }
  else {
    local_38._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
    local_38._0_4_ = uVar6 ^ (uint)local_38;
    pDVar12 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar12 == (DetectorsInst_o *)0x0) goto LAB_1808d7076;
    if ((((pDVar12->fields).isCheckMemoryModify != false) &&
        (local_28._0_1_ = (char)uVar3, (char)local_28 != '\0')) && ((uint)local_38 != uVar7)) {
      pDVar12 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar12 == (DetectorsInst_o *)0x0) goto LAB_1808d7076;
      pUVar4 = (pDVar12->fields).detectionEvent;
      if (pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar4,0);
      }
    }
  }
  if (value == (uint)local_38) {
    return;
  }
  uVar10 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  pDVar12 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar12 != (DetectorsInst_o *)0x0) {
    bVar2 = (pDVar12->fields).isCheckMemoryModify;
    local_28 = (uint)bVar2;
    iVar11 = value;
    if (bVar2 == false) {
      iVar11 = 0;
    }
    (__this->fields).score.fields.currentCryptoKey = uVar10;
    (__this->fields).score.fields.hiddenValue = uVar10 ^ value;
    *(undefined4 *)&(__this->fields).score.fields.inited = 1;
    (__this->fields).score.fields.fakeValue = iVar11;
    *(uint *)&(__this->fields).score.fields.fakeValueActive = local_28;
    pDVar12 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar12 != (DetectorsInst_o *)0x0) {
      if ((((pDVar12->fields).isCheckMemoryModify != false) && (bVar2 != false)) &&
         (value != iVar11)) {
        pDVar12 = DetectorsInst__get_Inst((MethodInfo *)0x0);
        if (pDVar12 == (DetectorsInst_o *)0x0) goto LAB_1808d7076;
        pUVar4 = (pDVar12->fields).detectionEvent;
        if (pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke(pUVar4,0);
        }
      }
      if (9999999 < value) {
        iVar11 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
        local_38 = CONCAT44(iVar11,iVar11) ^ 0x98967f00000000;
        pDVar12 = DetectorsInst__get_Inst((MethodInfo *)0x0);
        if (pDVar12 == (DetectorsInst_o *)0x0) goto LAB_1808d7076;
        bVar2 = (pDVar12->fields).isCheckMemoryModify;
        local_28 = (uint)bVar2;
        uStack_30 = CONCAT44(-(uint)(bVar2 != false),1) & 0x98967fffffffff;
        (__this->fields).score.fields.currentCryptoKey = (uint)local_38;
        (__this->fields).score.fields.hiddenValue = local_38._4_4_;
        (__this->fields).score.fields.inited = (bool)(undefined1)uStack_30;
        *(undefined3 *)&(__this->fields).score.fields.field_0x9 = uStack_30._1_3_;
        (__this->fields).score.fields.fakeValue = uStack_30._4_4_;
        *(uint *)&(__this->fields).score.fields.fakeValueActive = local_28;
      }
      pMVar1 = &(__this->fields).score;
      uVar8 = (pMVar1->fields).hiddenValue;
      uVar9 = (__this->fields).score.fields.fakeValue;
      uVar3 = *(undefined4 *)&(__this->fields).score.fields.fakeValueActive;
      pFVar5 = (__this->fields).UIPanel;
      if ((__this->fields).score.fields.inited == false) {
        MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
        local_38._0_4_ = 0;
      }
      else {
        local_38._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
        local_38._0_4_ = uVar8 ^ (uint)local_38;
        pDVar12 = DetectorsInst__get_Inst((MethodInfo *)0x0);
        if (pDVar12 == (DetectorsInst_o *)0x0) goto LAB_1808d7076;
        if ((((pDVar12->fields).isCheckMemoryModify != false) &&
            (local_28._0_1_ = (char)uVar3, (char)local_28 != '\0')) && ((uint)local_38 != uVar9)) {
          pDVar12 = DetectorsInst__get_Inst((MethodInfo *)0x0);
          if (pDVar12 == (DetectorsInst_o *)0x0) goto LAB_1808d7076;
          pUVar4 = (pDVar12->fields).detectionEvent;
          if (pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__Invoke(pUVar4,0);
          }
        }
      }
      if ((pFVar5 != (FruitMachineUIPanel_o *)0x0) &&
         (__this_00 = (pFVar5->fields).Score, __this_00 != (FMNumberCom_o *)0x0)) {
        FMNumberCom__Show(__this_00,(uint)local_38,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1808d7076:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMGameManager$$Init @ 1808d7080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__Init(FMGameManager_o *__this,FruitMachineUIPanel_o *panel,int32_t _score,
                        MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *pFVar4;
  ButtonLanguage_o *pBVar5;
  UnityEngine_UI_Button_o *pUVar6;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar7;
  FruitMachineUIPanel_o *pFVar8;
  undefined8 *puVar9;
  FMNumberCom_array *pFVar10;
  FMNumberCom_o *__this_00;
  UnityEngine_Events_UnityEvent_o *pUVar11;
  char cVar12;
  int iVar13;
  code *pcVar14;
  longlong lVar15;
  UnityEngine_AudioSource_o *pUVar16;
  System_Collections_Generic_Dictionary_FMNumberState__int__o *pSVar17;
  System_Collections_Generic_Dictionary_int__FMUIButtonCom__o *pSVar18;
  undefined8 uVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4cb1 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23414 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cb1 = '\x01';
  }
  pUVar1 = (__this->fields).EndTipsTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar14 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cda70 = pcVar14;
    }
    lVar15 = (*DAT_1826cda70)(pUVar1);
    if (lVar15 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar14 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826ccce0 = pcVar14;
      }
      (*DAT_1826ccce0)(lVar15,0);
      pUVar2 = (__this->fields).EndTipsAnima;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar14 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cdea0 = pcVar14;
        }
        (*DAT_1826cdea0)(pUVar2,0);
        pUVar16 = (UnityEngine_AudioSource_o *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (__this,Method_UnityEngine_Component_GetComponent<AudioSource>__);
        (__this->fields).m_source = pUVar16;
        if (pUVar16 != (UnityEngine_AudioSource_o *)0x0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar14 == (code *)0x0) {
              uVar19 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar19,0);
            }
            DAT_1826cdea0 = pcVar14;
          }
          (*DAT_1826cdea0)(pUVar16);
          pUVar16 = (__this->fields).m_source;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0))
             && (fVar22 = (pFVar4->fields).m_musicVolum, pUVar16 != (UnityEngine_AudioSource_o *)0x0
                )) {
            if (DAT_1826d4050 == (code *)0x0) {
              pcVar14 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_volume(System.Single)");
              if (pcVar14 == (code *)0x0) {
                uVar19 = FUN_180116240("UnityEngine.AudioSource::set_volume(System.Single)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar19,0);
              }
              DAT_1826d4050 = pcVar14;
            }
            (*DAT_1826d4050)(pUVar16,fVar22);
            pBVar5 = (__this->fields).StartBtn;
            if (pBVar5 != (ButtonLanguage_o *)0x0) {
              ButtonLanguage__PointerUp(pBVar5,(MethodInfo *)0x0);
              pBVar5 = (__this->fields).StartBtn;
              if (pBVar5 != (ButtonLanguage_o *)0x0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar14 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                  if (pcVar14 == (code *)0x0) {
                    uVar19 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar19,0);
                  }
                  DAT_1826cdea0 = pcVar14;
                }
                (*DAT_1826cdea0)(pBVar5);
                FMGameManager__ResetLight(__this,(MethodInfo *)0x0);
                (__this->fields).curNumber = 0;
                (__this->fields).oldNumber = 0;
                if (DAT_1826cb258 == (code *)0x0) {
                  pcVar14 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                  if (pcVar14 == (code *)0x0) {
                    uVar19 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar19,0);
                  }
                  DAT_1826cb258 = pcVar14;
                }
                fVar22 = (float)(*DAT_1826cb258)();
                (__this->fields).curTime = fVar22;
                (__this->fields).isUpdate = false;
                (__this->fields).UIPanel = panel;
                if (((panel != (FruitMachineUIPanel_o *)0x0) &&
                    (pUVar6 = (panel->fields).quitBtn, pUVar6 != (UnityEngine_UI_Button_o *)0x0)) &&
                   (pUVar7 = (pUVar6->fields).m_OnClick,
                   pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar7,0);
                  pFVar8 = (__this->fields).UIPanel;
                  if ((pFVar8 != (FruitMachineUIPanel_o *)0x0) &&
                     (pUVar6 = (pFVar8->fields).quitBtn, pUVar6 != (UnityEngine_UI_Button_o *)0x0))
                  {
                    pUVar7 = (pUVar6->fields).m_OnClick;
                    lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar9 = Method_FMGameManager_ClickQuitButton__;
                    *(undefined8 *)(lVar15 + 0x10) = *Method_FMGameManager_ClickQuitButton__;
                    *(undefined8 **)(lVar15 + 0x28) = puVar9;
                    *(FMGameManager_o **)(lVar15 + 0x20) = __this;
                    if (pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar7,lVar15);
                      FMGameManager__set_Score(__this,_score,(MethodInfo *)0x0);
                      pSVar17 = (System_Collections_Generic_Dictionary_FMNumberState__int__o *)
                                FUN_18011e230(
                                             System_Collections_Generic_Dictionary<FMNumberState,_int>_TypeInfo
                                             );
                      if (pSVar17 !=
                          (System_Collections_Generic_Dictionary_FMNumberState__int__o *)0x0) {
                        puVar9 = (undefined8 *)
                                 **(undefined8 **)
                                   (*(longlong *)
                                     (
                                     Method_System_Collections_Generic_Dictionary<FMNumberState,_int>__ctor__
                                     + 0x18) + 0xc0);
                        (*(code *)*puVar9)(pSVar17,0,0,puVar9);
                        (__this->fields).FruitScores = pSVar17;
                        pSVar18 = (System_Collections_Generic_Dictionary_int__FMUIButtonCom__o *)
                                  FUN_18011e230(
                                               System_Collections_Generic_Dictionary<int,_FMUIButtonCom>_TypeInfo
                                               );
                        if (pSVar18 !=
                            (System_Collections_Generic_Dictionary_int__FMUIButtonCom__o *)0x0) {
                          puVar9 = (undefined8 *)
                                   **(undefined8 **)
                                     (*(longlong *)
                                       (
                                       Method_System_Collections_Generic_Dictionary<int,_FMUIButtonCom>__ctor__
                                       + 0x18) + 0xc0);
                          (*(code *)*puVar9)(pSVar18,0,0,puVar9);
                          (__this->fields).RandomValues = pSVar18;
                          iVar20 = 1;
                          do {
                            if ((__this->fields).FruitScores ==
                                (System_Collections_Generic_Dictionary_FMNumberState__int__o *)0x0)
                            goto LAB_1808d76d9;
                            (*(code *)**(undefined8 **)
                                        (*(longlong *)
                                          (*(longlong *)
                                            (
                                            Method_System_Collections_Generic_Dictionary<FMNumberState,_int>_Add__
                                            + 0x18) + 0xc0) + 0x90))();
                            pFVar8 = (__this->fields).UIPanel;
                            if ((pFVar8 == (FruitMachineUIPanel_o *)0x0) ||
                               (pFVar10 = (pFVar8->fields).fruitComs,
                               pFVar10 == (FMNumberCom_array *)0x0)) goto LAB_1808d76d9;
                            if ((uint)pFVar10->max_length <= iVar20 - 1U) {
                              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar19,0);
                            }
                            __this_00 = pFVar10->m_Items[(longlong)iVar20 + -1];
                            if (__this_00 == (FMNumberCom_o *)0x0) goto LAB_1808d76d9;
                            FMNumberCom__ShowText(__this_00,0,0,(MethodInfo *)0x0);
                            FMNumberCom__HideText(__this_00,1,(MethodInfo *)0x0);
                            iVar20 = iVar20 + 1;
                          } while (iVar20 < 9);
                          iVar20 = 0;
                          iVar21 = 0;
                          while (pUVar1 = (__this->fields).ROLLTrans,
                                pUVar1 != (UnityEngine_Transform_o *)0x0) {
                            if (DAT_1826ca918 == (code *)0x0) {
                              pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_childCount()");
                              if (pcVar14 == (code *)0x0) {
                                uVar19 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar19,0);
                              }
                              DAT_1826ca918 = pcVar14;
                            }
                            iVar13 = (*DAT_1826ca918)(pUVar1);
                            if (iVar13 <= iVar21) {
                              pBVar5 = (__this->fields).StartBtn;
                              if ((pBVar5 != (ButtonLanguage_o *)0x0) &&
                                 (pUVar11 = (pBVar5->fields).onClick,
                                 pUVar11 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
                                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar11,0);
                                pBVar5 = (__this->fields).StartBtn;
                                if (pBVar5 != (ButtonLanguage_o *)0x0) {
                                  pUVar11 = (pBVar5->fields).onClick;
                                  lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                  puVar9 = Method_FMGameManager_Roll__;
                                  *(undefined8 *)(lVar15 + 0x10) = *Method_FMGameManager_Roll__;
                                  *(undefined8 **)(lVar15 + 0x28) = puVar9;
                                  *(FMGameManager_o **)(lVar15 + 0x20) = __this;
                                  if (pUVar11 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                                    UnityEngine_Events_UnityEvent__AddListener(pUVar11,lVar15,0);
                                    return;
                                  }
                                }
                              }
                              break;
                            }
                            pUVar1 = (__this->fields).ROLLTrans;
                            if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
                            if (DAT_1826cac48 == (code *)0x0) {
                              pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                              if (pcVar14 == (code *)0x0) {
                                uVar19 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar19,0);
                              }
                              DAT_1826cac48 = pcVar14;
                            }
                            lVar15 = (*DAT_1826cac48)(pUVar1,iVar21);
                            if (lVar15 == 0) break;
                            lVar15 = UnityEngine_Component__GetComponent<Renderer>(lVar15);
                            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            cVar12 = UnityEngine_Object__op_Inequality(lVar15,0,0);
                            if (cVar12 != '\0') {
                              if (lVar15 == 0) break;
                              if (*(int *)(lVar15 + 0x20) < 2) {
                                pSVar18 = (__this->fields).RandomValues;
                                if (pSVar18 ==
                                    (System_Collections_Generic_Dictionary_int__FMUIButtonCom__o *)
                                    0x0) break;
                                puVar9 = *(undefined8 **)
                                          (*(longlong *)
                                            (*(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_FMUIButtonCom>_Add__
                                              + 0x18) + 0xc0) + 0x90);
                                (*(code *)*puVar9)(pSVar18,iVar20,lVar15,2,puVar9);
                                iVar20 = iVar20 + 1;
                              }
                              else {
                                for (iVar13 = 0; iVar13 < *(int *)(lVar15 + 0x20);
                                    iVar13 = iVar13 + 1) {
                                  pSVar18 = (__this->fields).RandomValues;
                                  if (pSVar18 ==
                                      (System_Collections_Generic_Dictionary_int__FMUIButtonCom__o *
                                      )0x0) goto LAB_1808d76d9;
                                  puVar9 = *(undefined8 **)
                                            (*(longlong *)
                                              (*(longlong *)
                                                (
                                                Method_System_Collections_Generic_Dictionary<int,_FMUIButtonCom>_Add__
                                                + 0x18) + 0xc0) + 0x90);
                                  (*(code *)*puVar9)(pSVar18,iVar20,lVar15,2,puVar9);
                                  iVar20 = iVar20 + 1;
                                }
                              }
                            }
                            iVar21 = iVar21 + 1;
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
LAB_1808d76d9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMGameManager$$ResetLight @ 1808d77b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__ResetLight(FMGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  int iVar11;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c4cd4 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23434 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cd4 = '\x01';
  }
  pUVar1 = (__this->fields).ROLLTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cac48 = pcVar6;
    }
    lVar7 = (*DAT_1826cac48)(pUVar1,0);
    if (lVar7 != 0) {
      plVar8 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar7,Method_UnityEngine_Component_GetComponent<Image>__);
      if (plVar8 != (longlong *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cdea0 = pcVar6;
        }
        (*DAT_1826cdea0)(plVar8,1);
        puVar9 = (undefined4 *)
                 (**(code **)(*plVar8 + 0x290))(&local_48,plVar8,*(undefined8 *)(*plVar8 + 0x298));
        uVar2 = *puVar9;
        lVar7 = (**(code **)(*plVar8 + 0x290))(&local_48,plVar8,*(undefined8 *)(*plVar8 + 0x298));
        uVar3 = *(undefined4 *)(lVar7 + 4);
        lVar7 = (**(code **)(*plVar8 + 0x290))(&local_48,plVar8,*(undefined8 *)(*plVar8 + 0x298));
        local_48 = CONCAT44(uVar3,uVar2);
        uStack_40 = CONCAT44(DAT_182365f50,*(undefined4 *)(lVar7 + 8));
        (**(code **)(*plVar8 + 0x2a0))(plVar8,&local_48,*(undefined8 *)(*plVar8 + 0x2a8));
        iVar11 = 1;
        while (pUVar1 = (__this->fields).ROLLTrans, pUVar1 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar6 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ca918 = pcVar6;
          }
          iVar5 = (*DAT_1826ca918)(pUVar1);
          if (iVar5 <= iVar11) {
            return;
          }
          pUVar1 = (__this->fields).ROLLTrans;
          if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar6 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cac48 = pcVar6;
          }
          lVar7 = (*DAT_1826cac48)(pUVar1,iVar11);
          if (lVar7 == 0) break;
          lVar7 = UnityEngine_Component__GetComponent<Renderer>(lVar7);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar4 = UnityEngine_Object__op_Inequality(lVar7,0,0);
          if (cVar4 != '\0') {
            if (lVar7 == 0) break;
            UnityEngine_Behaviour__set_enabled(lVar7);
          }
          iVar11 = iVar11 + 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMGameManager$$PutFruitBtn @ 1808d7ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__PutFruitBtn(FMGameManager_o *__this,int32_t state,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_Dictionary_FMNumberState__int__o *pSVar2;
  undefined8 *puVar3;
  FruitMachineUIPanel_o *pFVar4;
  FMNumberCom_array *pFVar5;
  int iVar6;
  int32_t iVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d0d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23424 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d0d = '\x01';
  }
  if ((__this->fields).FruitScores !=
      (System_Collections_Generic_Dictionary_FMNumberState__int__o *)0x0) {
    iVar6 = System_Collections_Generic_Dictionary<Int32Enum,_int>__get_Item();
    if (((__this->fields).maxFactor <= iVar6) ||
       (iVar7 = FMGameManager__get_Score(__this,(MethodInfo *)0x0),
       iVar7 - (__this->fields).factor < 0)) {
      return;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySoundContent
                (__this_00,(__this->fields).StartAudio,false,(MethodInfo *)0x0);
      if ((__this->fields).StartBtn != (ButtonLanguage_o *)0x0) {
        UnityEngine_Behaviour__set_enabled();
        iVar7 = FMGameManager__get_Score(__this,(MethodInfo *)0x0);
        FMGameManager__set_Score(__this,iVar7 - (__this->fields).factor,(MethodInfo *)0x0);
        pSVar2 = (__this->fields).FruitScores;
        if (pSVar2 != (System_Collections_Generic_Dictionary_FMNumberState__int__o *)0x0) {
          iVar6 = System_Collections_Generic_Dictionary<Int32Enum,_int>__get_Item
                            (pSVar2,state,
                             Method_System_Collections_Generic_Dictionary<FMNumberState,_int>_get_Item__
                            );
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<FMNumberState,_int>_set_Item__
                        + 0x18) + 0xc0) + 0x90);
          (*(code *)*puVar3)(pSVar2,state,(__this->fields).factor + iVar6,1,puVar3);
          pFVar4 = (__this->fields).UIPanel;
          pSVar2 = (__this->fields).FruitScores;
          if (((pSVar2 != (System_Collections_Generic_Dictionary_FMNumberState__int__o *)0x0) &&
              (iVar7 = System_Collections_Generic_Dictionary<Int32Enum,_int>__get_Item(pSVar2,state)
              , pFVar4 != (FruitMachineUIPanel_o *)0x0)) &&
             (pFVar5 = (pFVar4->fields).fruitComs, pFVar5 != (FMNumberCom_array *)0x0)) {
            if ((uint)pFVar5->max_length <= state - 1U) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if (pFVar5->m_Items[(longlong)state + -1] != (FMNumberCom_o *)0x0) {
              FMNumberCom__Show(pFVar5->m_Items[(longlong)state + -1],iVar7,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMGameManager$$Roll @ 1808d7ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__Roll(FMGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  FruitMachineUIPanel_o *__this_00;
  ButtonLanguage_o *pBVar3;
  System_Collections_Generic_Dictionary_int__FMUIButtonCom__o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *pFVar6;
  int32_t iVar7;
  undefined4 uVar8;
  System_Collections_Generic_List_Image__o *pSVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cd3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23438 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2343c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cd3 = '\x01';
  }
  pSVar9 = (System_Collections_Generic_List_Image__o *)
           FUN_18011e230(System_Collections_Generic_List<Image>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar9);
  (__this->fields).images = pSVar9;
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 != (FruitMachineUIPanel_o *)0x0) {
    FruitMachineUIPanel__OFFButtons(__this_00,(MethodInfo *)0x0);
    pBVar3 = (__this->fields).StartBtn;
    if (pBVar3 != (ButtonLanguage_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cdea0 = pcVar10;
      }
      (*DAT_1826cdea0)(pBVar3,0);
      FMGameManager__ShowLight(__this,(__this->fields).curNumber,1,(MethodInfo *)0x0);
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cef00 = pcVar10;
      }
      iVar7 = (*DAT_1826cef00)(100);
      (__this->fields).sum = iVar7;
      pSVar4 = (__this->fields).RandomValues;
      if (pSVar4 != (System_Collections_Generic_Dictionary_int__FMUIButtonCom__o *)0x0) {
        iVar1 = (pSVar4->fields).count;
        iVar2 = (pSVar4->fields).freeCount;
        if (DAT_1826cef00 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cef00 = pcVar10;
        }
        uVar8 = (*DAT_1826cef00)(0,iVar1 - iVar2);
        pSVar4 = (__this->fields).RandomValues;
        if (pSVar4 != (System_Collections_Generic_Dictionary_int__FMUIButtonCom__o *)0x0) {
          lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar4,uVar8,
                              Method_System_Collections_Generic_Dictionary<int,_FMUIButtonCom>_get_Item__
                             );
          if (lVar11 != 0) {
            iVar1 = *(int *)(lVar11 + 0x24);
            (__this->fields).sum =
                 (((__this->fields).sum / 0x16 + 1) * 0x16 - (__this->fields).oldNumber) + iVar1;
            (__this->fields).now = 0;
            (__this->fields).oldNumber = iVar1;
            (__this->fields).isUpdate = true;
            (__this->fields).before = true;
            (__this->fields).after = false;
            (__this->fields).curTime = 0.0;
            pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar6 = (pFVar5->fields).m_AudioManager, pFVar6 != (FrameWork_AudioManager_o *)0x0)
               ) {
              FrameWork_AudioManager__PlaySound(pFVar6,(__this->fields).ClickBtn,(MethodInfo *)0x0);
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar6 = (pFVar5->fields).m_AudioManager,
                 pFVar6 != (FrameWork_AudioManager_o *)0x0)) {
                FrameWork_AudioManager__PlaySoundContent
                          (pFVar6,(__this->fields).StartAudio,true,(MethodInfo *)0x0);
                return;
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


// ==== FMGameManager$$Update @ 1808d7f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__Update(FMGameManager_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields).ESC == false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x1b);
    if (cVar1 != '\0') {
      FMGameManager__ClickQuitButton(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== FMGameManager$$FixedUpdate @ 1808d7fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__FixedUpdate(FMGameManager_o *__this,MethodInfo *method)

{
  if (((__this->fields).ESC == false) && ((__this->fields).isUpdate != false)) {
    FMGameManager__Loading(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== FMGameManager$$Loading @ 1808d7fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__Loading(FMGameManager_o *__this,MethodInfo *method)

{
  DelayAciton_o *pDVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  int iVar9;
  FrameWork_AudioManager_o *pFVar10;
  UnityEngine_AudioClip_o *clip;
  bool isLoop;
  float fVar11;
  float fVar12;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4cd8 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23418 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cd8 = '\x01';
  }
  fVar12 = (__this->fields).curTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar5 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cb4a8 = pcVar5;
  }
  fVar11 = (float)(*DAT_1826cb4a8)();
  fVar11 = fVar11 + fVar12;
  (__this->fields).curTime = fVar11;
  if ((__this->fields).before == false) {
    if ((__this->fields).mid == false) {
      if ((__this->fields).after == false) {
        return;
      }
      fVar12 = (__this->fields)._________;
      iVar9 = (__this->fields).now;
      if (fVar11 < fVar12 * (((float)(iVar9 - (__this->fields).sum) + DAT_1823665fc) / DAT_1823665e0
                            ) * DAT_182366220 + fVar12) {
        return;
      }
      iVar9 = iVar9 + 1;
      (__this->fields).now = iVar9;
      FMGameManager__ShowLight(__this,(__this->fields).curNumber + iVar9,3,(MethodInfo *)0x0);
      (__this->fields).curTime = 0.0;
      if ((__this->fields).now < (__this->fields).sum) {
        return;
      }
      (__this->fields).after = false;
      (__this->fields).isUpdate = false;
      if (DAT_1826c4ca2 == '\0') {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23400 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23404 + DAT_1826bf490),
                      &local_38);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4ca2 = '\x01';
      }
      lVar6 = FUN_18011e230(FMGameManager_<>c__DisplayClass44_0_TypeInfo);
      if (lVar6 != 0) {
        *(FMGameManager_o **)(lVar6 + 0x10) = __this;
        fVar12 = (((float)((__this->fields).now - (__this->fields).sum) + DAT_1823665fc) /
                 DAT_1823665e0) * (__this->fields)._________ * DAT_182366220 +
                 (__this->fields)._________;
        *(float *)(lVar6 + 0x18) = fVar12;
        pDVar1 = (__this->fields).delayAc;
        lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar4 = Method_FMGameManager_<>c__DisplayClass44_0_<DelayHide>b__0__;
        *(undefined8 *)(lVar7 + 0x10) =
             *Method_FMGameManager_<>c__DisplayClass44_0_<DelayHide>b__0__;
        *(undefined8 **)(lVar7 + 0x28) = puVar4;
        *(longlong *)(lVar7 + 0x20) = lVar6;
        if ((pDVar1 != (DelayAciton_o *)0x0) &&
           (pUVar2 = (pDVar1->fields).m_event, pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar2 = (pDVar1->fields).m_event;
          if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar7,0);
            (pDVar1->fields).time = fVar12;
            (pDVar1->fields).moveTime = 0.0;
            (pDVar1->fields).IsUpdate = true;
            return;
          }
        }
      }
    }
    else {
      if (fVar11 < (__this->fields)._________) {
        return;
      }
      (__this->fields).curTime = 0.0;
      iVar9 = (__this->fields).now;
      if (iVar9 < (__this->fields).sum + -0x14) goto LAB_1808d8349;
      (__this->fields).after = true;
      (__this->fields).mid = false;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar10 = (pFVar3->fields).m_AudioManager, pFVar10 != (FrameWork_AudioManager_o *)0x0)) {
        FrameWork_AudioManager__StopSoundContent(pFVar10,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar10 = (pFVar3->fields).m_AudioManager, pFVar10 != (FrameWork_AudioManager_o *)0x0))
        {
          isLoop = false;
          clip = (__this->fields).EndAudio;
          goto LAB_1808d82e6;
        }
      }
    }
  }
  else {
    fVar12 = (__this->fields)._________;
    iVar9 = (__this->fields).now;
    if (fVar11 < (fVar12 + fVar12) - (float)(iVar9 / 0xf) * fVar12) {
      return;
    }
    (__this->fields).curTime = 0.0;
    if (iVar9 < 0xf) {
LAB_1808d8349:
      (__this->fields).now = iVar9 + 1;
      FMGameManager__ShowLight(__this,(__this->fields).curNumber + iVar9 + 1,3,(MethodInfo *)0x0);
      return;
    }
    (__this->fields).before = false;
    (__this->fields).mid = true;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar10 = (pFVar3->fields).m_AudioManager, pFVar10 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__StopSoundContent(pFVar10,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar10 = (pFVar3->fields).m_AudioManager, pFVar10 != (FrameWork_AudioManager_o *)0x0)) {
        isLoop = true;
        clip = (__this->fields).SelectAudio;
LAB_1808d82e6:
        FrameWork_AudioManager__PlaySoundContent(pFVar10,clip,isLoop,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMGameManager$$ShowLight @ 1808d83f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__ShowLight(FMGameManager_o *__this,int32_t show,int32_t cnt,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  char cVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  longlong lVar15;
  undefined8 uVar16;
  System_Collections_Generic_List_Image__o *pSVar17;
  uint uVar18;
  float fVar19;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar18 = 0;
  if (DAT_1826c4cb7 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23440 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23444 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cb7 = '\x01';
  }
  pUVar3 = (__this->fields).ROLLTrans;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar10 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cac48 = pcVar10;
    }
    lVar11 = (*DAT_1826cac48)(pUVar3,show % 0x16);
    if (lVar11 != 0) {
      plVar12 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar11,Method_UnityEngine_Component_GetComponent<Image>__);
      pSVar17 = (__this->fields).images;
      if (pSVar17 != (System_Collections_Generic_List_Image__o *)0x0) {
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar17,plVar12,Method_System_Collections_Generic_List<Image>_Add__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar9 = UnityEngine_Object__op_Inequality(plVar12,0,0);
        if (cVar9 != '\0') {
          if (plVar12 == (longlong *)0x0) goto LAB_1808d882d;
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar10 == (code *)0x0) {
              uVar16 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826cdea0 = pcVar10;
          }
          (*DAT_1826cdea0)(plVar12,1);
          puVar13 = (undefined4 *)
                    (**(code **)(*plVar12 + 0x290))
                              (&local_78,plVar12,*(undefined8 *)(*plVar12 + 0x298));
          uVar6 = *puVar13;
          lVar11 = (**(code **)(*plVar12 + 0x290))
                             (&local_78,plVar12,*(undefined8 *)(*plVar12 + 0x298));
          uVar7 = *(undefined4 *)(lVar11 + 4);
          lVar11 = (**(code **)(*plVar12 + 0x290))
                             (&local_78,plVar12,*(undefined8 *)(*plVar12 + 0x298));
          local_88 = CONCAT44(uVar7,uVar6);
          uStack_80 = CONCAT44(DAT_182365f50,*(undefined4 *)(lVar11 + 8));
          (**(code **)(*plVar12 + 0x2a0))(plVar12,&local_88,*(undefined8 *)(*plVar12 + 0x2a8));
        }
        pSVar17 = (__this->fields).images;
        if (pSVar17 != (System_Collections_Generic_List_Image__o *)0x0) {
          iVar1 = (pSVar17->fields)._size;
          if (iVar1 <= cnt) {
            return;
          }
          if (iVar1 == 0) {
LAB_1808d8825:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pUVar4 = ((pSVar17->fields)._items)->m_Items[0];
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (pSVar17,0,Method_System_Collections_Generic_List<Image>_RemoveAt__);
          if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar10 == (code *)0x0) {
                uVar16 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826cdea0 = pcVar10;
            }
            (*DAT_1826cdea0)(pUVar4,0);
            fVar8 = DAT_182365fa0;
            pSVar17 = (__this->fields).images;
            if (pSVar17 != (System_Collections_Generic_List_Image__o *)0x0) {
              lVar11 = 0x20;
              do {
                if ((pSVar17->fields)._size + -1 <= (int)uVar18) {
                  return;
                }
                if (pSVar17 == (System_Collections_Generic_List_Image__o *)0x0) break;
                uVar2 = (pSVar17->fields)._size;
                if (uVar2 <= uVar18) goto LAB_1808d8825;
                plVar12 = *(longlong **)
                           ((longlong)((pSVar17->fields)._items)->m_Items + lVar11 + -0x20);
                if (plVar12 == (longlong *)0x0) break;
                puVar14 = (undefined8 *)
                          (**(code **)(*plVar12 + 0x290))
                                    (local_68,plVar12,*(undefined8 *)(*plVar12 + 0x298));
                local_88 = *puVar14;
                uStack_80 = puVar14[1];
                pSVar17 = (__this->fields).images;
                if (pSVar17 == (System_Collections_Generic_List_Image__o *)0x0) break;
                if ((uint)(pSVar17->fields)._size <= uVar18) goto LAB_1808d8825;
                plVar5 = *(longlong **)
                          ((longlong)((pSVar17->fields)._items)->m_Items + lVar11 + -0x20);
                if (plVar5 == (longlong *)0x0) break;
                puVar14 = (undefined8 *)
                          (**(code **)(*plVar5 + 0x290))
                                    (local_58,plVar5,*(undefined8 *)(*plVar5 + 0x298));
                local_78 = *puVar14;
                uStack_70 = puVar14[1];
                pSVar17 = (__this->fields).images;
                if (pSVar17 == (System_Collections_Generic_List_Image__o *)0x0) break;
                if ((uint)(pSVar17->fields)._size <= uVar18) goto LAB_1808d8825;
                plVar5 = *(longlong **)
                          ((longlong)((pSVar17->fields)._items)->m_Items + lVar11 + -0x20);
                if (plVar5 == (longlong *)0x0) break;
                lVar15 = (**(code **)(*plVar5 + 0x290))
                                   (&local_48,plVar5,*(undefined8 *)(*plVar5 + 0x298));
                uVar18 = uVar18 + 1;
                fVar19 = ((float)(int)uVar18 / (float)(int)uVar2) * fVar8;
                uVar6 = (undefined4)local_88;
                local_88 = CONCAT44(local_78._4_4_,uVar6);
                uStack_80 = CONCAT44(fVar19,*(undefined4 *)(lVar15 + 8));
                local_78 = CONCAT44(local_78._4_4_,uVar6);
                uStack_70 = CONCAT44(fVar19,*(undefined4 *)(lVar15 + 8));
                (**(code **)(*plVar12 + 0x2a0))(plVar12,&local_78,*(undefined8 *)(*plVar12 + 0x2a8))
                ;
                lVar11 = lVar11 + 8;
                pSVar17 = (__this->fields).images;
              } while (pSVar17 != (System_Collections_Generic_List_Image__o *)0x0);
            }
          }
        }
      }
    }
  }
LAB_1808d882d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMGameManager$$ResetFruitScore @ 1808d8880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__ResetFruitScore(FMGameManager_o *__this,MethodInfo *method)

{
  FruitMachineUIPanel_o *pFVar1;
  FMNumberCom_array *pFVar2;
  FMNumberCom_o *__this_00;
  undefined8 uVar3;
  int iVar4;
  
  if (DAT_1826c4c91 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23428 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2342c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c91 = '\x01';
  }
  iVar4 = 1;
  while ((__this->fields).FruitScores !=
         (System_Collections_Generic_Dictionary_FMNumberState__int__o *)0x0) {
    (*(code *)**(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<FMNumberState,_int>_set_Item__ +
                    0x18) + 0xc0) + 0x90))();
    pFVar1 = (__this->fields).UIPanel;
    if ((pFVar1 == (FruitMachineUIPanel_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).fruitComs, pFVar2 == (FMNumberCom_array *)0x0)) break;
    if ((uint)pFVar2->max_length <= iVar4 - 1U) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    __this_00 = pFVar2->m_Items[(longlong)iVar4 + -1];
    if (__this_00 == (FMNumberCom_o *)0x0) break;
    FMNumberCom__ShowText(__this_00,0,0,(MethodInfo *)0x0);
    FMNumberCom__HideText(__this_00,1,(MethodInfo *)0x0);
    iVar4 = iVar4 + 1;
    if (8 < iVar4) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMGameManager$$AddScroe @ 1808d89a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__AddScroe
               (FMGameManager_o *__this,int32_t state,int32_t _factor,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_FMNumberState__int__o *pSVar1;
  FruitMachineUIPanel_o *pFVar2;
  FMNumberCom_array *pFVar3;
  FMNumberCom_o *__this_00;
  int32_t iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c8c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c8c = '\x01';
  }
  iVar4 = FMGameManager__get_Score(__this,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).FruitScores;
  if (pSVar1 != (System_Collections_Generic_Dictionary_FMNumberState__int__o *)0x0) {
    iVar5 = System_Collections_Generic_Dictionary<Int32Enum,_int>__get_Item(pSVar1,state);
    FMGameManager__set_Score(__this,iVar4 + iVar5 * _factor,(MethodInfo *)0x0);
    (__this->fields).curNumber = (__this->fields).oldNumber;
    if (DAT_1826c4c91 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23428 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2342c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4c91 = '\x01';
    }
    iVar5 = 1;
    while ((__this->fields).FruitScores !=
           (System_Collections_Generic_Dictionary_FMNumberState__int__o *)0x0) {
      (*(code *)**(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<FMNumberState,_int>_set_Item__ +
                      0x18) + 0xc0) + 0x90))();
      pFVar2 = (__this->fields).UIPanel;
      if ((pFVar2 == (FruitMachineUIPanel_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).fruitComs, pFVar3 == (FMNumberCom_array *)0x0)) break;
      if ((uint)pFVar3->max_length <= iVar5 - 1U) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      __this_00 = pFVar3->m_Items[(longlong)iVar5 + -1];
      if (__this_00 == (FMNumberCom_o *)0x0) break;
      FMNumberCom__ShowText(__this_00,0,0,(MethodInfo *)0x0);
      FMNumberCom__HideText(__this_00,1,(MethodInfo *)0x0);
      iVar5 = iVar5 + 1;
      if (8 < iVar5) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMGameManager$$DelayHide @ 1808d8b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__DelayHide(FMGameManager_o *__this,MethodInfo *method)

{
  DelayAciton_o *pDVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4ca2 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23404 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ca2 = '\x01';
  }
  lVar4 = FUN_18011e230(FMGameManager_<>c__DisplayClass44_0_TypeInfo);
  if (lVar4 != 0) {
    *(FMGameManager_o **)(lVar4 + 0x10) = __this;
    fVar6 = (((float)((__this->fields).now - (__this->fields).sum) + DAT_1823665fc) / DAT_1823665e0)
            * (__this->fields)._________ * DAT_182366220 + (__this->fields)._________;
    *(float *)(lVar4 + 0x18) = fVar6;
    pDVar1 = (__this->fields).delayAc;
    lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar3 = Method_FMGameManager_<>c__DisplayClass44_0_<DelayHide>b__0__;
    *(undefined8 *)(lVar5 + 0x10) = *Method_FMGameManager_<>c__DisplayClass44_0_<DelayHide>b__0__;
    *(undefined8 **)(lVar5 + 0x28) = puVar3;
    *(longlong *)(lVar5 + 0x20) = lVar4;
    if ((pDVar1 != (DelayAciton_o *)0x0) &&
       (pUVar2 = (pDVar1->fields).m_event, pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
      pUVar2 = (pDVar1->fields).m_event;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar5,0);
        (pDVar1->fields).time = fVar6;
        (pDVar1->fields).moveTime = 0.0;
        (pDVar1->fields).IsUpdate = true;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMGameManager$$DelayEnd @ 1808d8cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__DelayEnd(FMGameManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *pFVar4;
  UnityEngine_AudioSource_o *pUVar5;
  longlong lVar6;
  DelayAciton_o *pDVar7;
  UnityEngine_Events_UnityEvent_o *pUVar8;
  undefined8 *puVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c81 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c81 = '\x01';
  }
  pUVar2 = (__this->fields).ROLLTrans;
  iVar1 = (__this->fields).oldNumber;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cac48 = pcVar10;
    }
    lVar11 = (*DAT_1826cac48)(pUVar2,iVar1);
    if (lVar11 != 0) {
      lVar11 = UnityEngine_Component__GetComponent<Renderer>
                         (lVar11,Method_UnityEngine_Component_GetComponent<FMUIButtonCom>__);
      if (lVar11 != 0) {
        FMGameManager__AddScroe
                  (__this,*(int32_t *)(lVar11 + 0x18),*(int32_t *)(lVar11 + 0x1c),(MethodInfo *)0x0)
        ;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0))
           && (pUVar5 = (pFVar4->fields).npccontentSource,
              pUVar5 != (UnityEngine_AudioSource_o *)0x0)) {
          if (DAT_1826d4280 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
            if (pcVar10 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826d4280 = pcVar10;
          }
          (*DAT_1826d4280)(pUVar5,1);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0))
          {
            FrameWork_AudioManager__PlaySoundContent
                      (pFVar4,(__this->fields).StartAudio,false,(MethodInfo *)0x0);
            if (DAT_1826c4c98 == '\0') {
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23468 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2346c + DAT_1826bf490),
                            &local_28);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c4c98 = '\x01';
            }
            lVar6 = *(longlong *)(lVar11 + 0x28);
            if (lVar6 != 0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                               );
                if (pcVar10 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cdea0 = pcVar10;
              }
              (*DAT_1826cdea0)(lVar6,1);
              if (*(longlong *)(lVar11 + 0x28) != 0) {
                UnityEngine_Animator__Play(*(longlong *)(lVar11 + 0x28),STR__270fd88,0,0,0);
                pDVar7 = (__this->fields).delayAc;
                lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar9 = Method_FMGameManager_<DelayEnd>b__45_0__;
                *(undefined8 *)(lVar11 + 0x10) = *Method_FMGameManager_<DelayEnd>b__45_0__;
                *(undefined8 **)(lVar11 + 0x28) = puVar9;
                *(FMGameManager_o **)(lVar11 + 0x20) = __this;
                if ((pDVar7 != (DelayAciton_o *)0x0) &&
                   (pUVar8 = (pDVar7->fields).m_event,
                   pUVar8 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
                  pUVar8 = (pDVar7->fields).m_event;
                  if (pUVar8 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar11,0);
                    (pDVar7->fields).time = 1.52;
                    (pDVar7->fields).moveTime = 0.0;
                    (pDVar7->fields).IsUpdate = true;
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


// ==== FMGameManager$$ClickQuitButton @ 1808d8fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__ClickQuitButton(FMGameManager_o *__this,MethodInfo *method)

{
  DelayAciton_o *pDVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar3;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  
  if (DAT_1826c4cc9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x233f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cc9 = '\x01';
  }
  pDVar1 = (__this->fields).delayAc;
  if (pDVar1 != (DelayAciton_o *)0x0) {
    (pDVar1->fields).isStopSave = (pDVar1->fields).IsUpdate;
    (pDVar1->fields).IsUpdate = false;
    (__this->fields).ESC = true;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR____________2700c30 != (Il2CppObject *)0x0) &&
           (lVar4 = FUN_18011e180(STR____________2700c30,(((pars->obj).klass)->_1).element_class),
           lVar4 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pars->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pars->m_Items[0] = STR____________2700c30;
        if ((__this_01 != (LanguageTools_o *)0x0) &&
           (pSVar5 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar5 != (System_String_o *)0x0) &&
             (lVar4 = FUN_18011e180(pSVar5,(((objs->obj).klass)->_1).element_class), lVar4 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((int)objs->max_length == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar5;
          pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar3 = Method_FMGameManager_GameOver__;
          pIVar6[1].klass = (Il2CppClass *)*Method_FMGameManager_GameOver__;
          pIVar6[2].monitor = puVar3;
          pIVar6[2].klass = (Il2CppClass *)__this;
          lVar4 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
          if (lVar4 == 0) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          objs->m_Items[1] = pIVar6;
          pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar3 = Method_FMGameManager_<ClickQuitButton>b__46_0__;
          pIVar6[1].klass = (Il2CppClass *)*Method_FMGameManager_<ClickQuitButton>b__46_0__;
          pIVar6[2].monitor = puVar3;
          pIVar6[2].klass = (Il2CppClass *)__this;
          lVar4 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
          if (lVar4 == 0) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((uint)objs->max_length < 3) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          objs->m_Items[2] = pIVar6;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMGameManager$$GameOver @ 1808d92b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__GameOver(FMGameManager_o *__this,MethodInfo *method)

{
  DelayAciton_o *pDVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  FrameWork_MessageManager_o *pFVar3;
  UnityEngine_AudioSource_o *pUVar4;
  ulonglong uVar5;
  int32_t iVar6;
  System_Object_array *pSVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined4 local_res8 [2];
  
  if (DAT_1826c4ca7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2340c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ca7 = '\x01';
  }
  pDVar1 = (__this->fields).delayAc;
  if (pDVar1 != (DelayAciton_o *)0x0) {
    (pDVar1->fields).IsUpdate = false;
    (pDVar1->fields).moveTime = 0.0;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_TaskManager, __this_00 != (FrameWork_TaskManager_o *)0x0)) {
      FrameWork_TaskManager__CheckWorkTaskProgress(__this_00,0xcb,(MethodInfo *)0x0);
      iVar6 = FMGameManager__get_Score(__this,(MethodInfo *)0x0);
      uVar5 = (longlong)iVar6 / (longlong)(__this->fields).factor;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar2->fields).m_UIManager;
        pSVar7 = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
        if (__this_01 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_01,7,false,pSVar7,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            pFVar3 = (pFVar2->fields).m_MessageManager;
            pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            local_res8[0] = 0x1e;
            pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
            if (pSVar7 != (System_Object_array *)0x0) {
              if ((pIVar8 != (Il2CppObject *)0x0) &&
                 (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((int)pSVar7->max_length == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar7->m_Items[0] = pIVar8;
              if (pFVar3 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar3,0xbbd,pSVar7,(MethodInfo *)0x0);
                pUVar4 = (__this->fields).m_source;
                if (pUVar4 != (UnityEngine_AudioSource_o *)0x0) {
                  if (DAT_1826cdea0 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    if (pcVar10 == (code *)0x0) {
                      uVar11 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cdea0 = pcVar10;
                  }
                  (*DAT_1826cdea0)(pUVar4,0);
                  if ((int)uVar5 < 1) {
                    return;
                  }
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                    pFVar3 = (pFVar2->fields).m_MessageManager;
                    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                    local_res8[0] = 0;
                    pIVar8 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
                    if (pSVar7 != (System_Object_array *)0x0) {
                      if ((pIVar8 != (Il2CppObject *)0x0) &&
                         (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class),
                         lVar9 == 0)) {
                        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      if ((int)pSVar7->max_length == 0) {
                        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      pSVar7->m_Items[0] = pIVar8;
                      uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                      pIVar8 = (Il2CppObject *)
                               System_Number__FormatInt32(uVar5 & 0xffffffff,0,uVar11);
                      if ((pIVar8 != (Il2CppObject *)0x0) &&
                         (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class),
                         lVar9 == 0)) {
                        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      if ((uint)pSVar7->max_length < 2) {
                        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      pSVar7->m_Items[1] = pIVar8;
                      if (pFVar3 != (FrameWork_MessageManager_o *)0x0) {
                        FrameWork_MessageManager__DelayDispatchMessage
                                  (pFVar3,0xbb9,pSVar7,(MethodInfo *)0x0);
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


// ==== FMGameManager$$<DelayEnd>b__45_0 @ 1808d9630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__<DelayEnd>b__45_0(FMGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_Animator_o *pUVar3;
  DelayAciton_o *pDVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  FruitMachineUIPanel_o *__this_01;
  undefined8 *puVar6;
  int32_t iVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  
  if (DAT_1826c4c9e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23448 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c9e = '\x01';
  }
  iVar7 = FMGameManager__get_Score(__this,(MethodInfo *)0x0);
  if (iVar7 < 1) {
    pUVar1 = (__this->fields).EndTipsTrans;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1808d986a;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(pUVar1);
    if (lVar9 == 0) goto LAB_1808d986a;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(lVar9,1);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_1808d986a;
    FrameWork_AudioManager__PlaySoundContent
              (__this_00,(__this->fields).EndTipAudio,false,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).EndTipsAnima;
    if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto LAB_1808d986a;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdea0 = pcVar8;
    }
    (*DAT_1826cdea0)(pUVar3,1);
    pUVar3 = (__this->fields).EndTipsAnima;
    if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto LAB_1808d986a;
    UnityEngine_Animator__Play(pUVar3,STR__270fd88,0,DAT_182366b58,0);
    pDVar4 = (__this->fields).delayAc;
    lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar6 = Method_FMGameManager_<DelayEnd>b__45_1__;
    *(undefined8 *)(lVar9 + 0x10) = *Method_FMGameManager_<DelayEnd>b__45_1__;
    *(undefined8 **)(lVar9 + 0x28) = puVar6;
    *(FMGameManager_o **)(lVar9 + 0x20) = __this;
    if ((pDVar4 == (DelayAciton_o *)0x0) ||
       (pUVar5 = (pDVar4->fields).m_event, pUVar5 == (UnityEngine_Events_UnityEvent_o *)0x0))
    goto LAB_1808d986a;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
    pUVar5 = (pDVar4->fields).m_event;
    if (pUVar5 == (UnityEngine_Events_UnityEvent_o *)0x0) goto LAB_1808d986a;
    UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar9,0);
    (pDVar4->fields).time = 3.0;
    (pDVar4->fields).moveTime = 0.0;
    (pDVar4->fields).IsUpdate = true;
  }
  __this_01 = (__this->fields).UIPanel;
  if (__this_01 != (FruitMachineUIPanel_o *)0x0) {
    FruitMachineUIPanel__ONButtons(__this_01,(MethodInfo *)0x0);
    return;
  }
LAB_1808d986a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMGameManager$$<DelayEnd>b__45_1 @ 1808d98a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__<DelayEnd>b__45_1(FMGameManager_o *__this,MethodInfo *method)

{
  FMGameManager__GameOver(__this,(MethodInfo *)0x0);
  return;
}


// ==== FMGameManager$$<ClickQuitButton>b__46_0 @ 1808d98b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager__<ClickQuitButton>b__46_0(FMGameManager_o *__this,MethodInfo *method)

{
  DelayAciton_o *pDVar1;
  
  pDVar1 = (__this->fields).delayAc;
  if (pDVar1 == (DelayAciton_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pDVar1->fields).IsUpdate = (pDVar1->fields).isStopSave;
  (__this->fields).ESC = false;
  return;
}


// ==== FMGameManager.<>c__DisplayClass44_0$$<DelayHide>b__0 @ 1808d98e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager_<>c__DisplayClass44_0__<DelayHide>b__0
               (FMGameManager___c__DisplayClass44_0_o *__this,MethodInfo *method)

{
  float fVar1;
  FMGameManager_o *pFVar2;
  System_Collections_Generic_List_Image__o *pSVar3;
  UnityEngine_UI_Image_o *pUVar4;
  DelayAciton_o *pDVar5;
  UnityEngine_Events_UnityEvent_o *pUVar6;
  intptr_t *piVar7;
  code *pcVar8;
  UnityEngine_Events_UnityAction_o *pUVar9;
  undefined8 uVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4cc2 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52628 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5262c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cc2 = '\x01';
  }
  pFVar2 = (__this->fields).__4__this;
  if ((pFVar2 != (FMGameManager_o *)0x0) &&
     (pSVar3 = (pFVar2->fields).images, pSVar3 != (System_Collections_Generic_List_Image__o *)0x0))
  {
    if ((pSVar3->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar4 = ((pSVar3->fields)._items)->m_Items[0];
    System_Collections_Generic_List<SerieData>__RemoveAt
              (pSVar3,0,Method_System_Collections_Generic_List<Image>_RemoveAt__);
    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cdea0 = pcVar8;
      }
      (*DAT_1826cdea0)(pUVar4,0);
      pFVar2 = (__this->fields).__4__this;
      if (pFVar2 != (FMGameManager_o *)0x0) {
        pDVar5 = (pFVar2->fields).delayAc;
        fVar1 = (__this->fields).time;
        pUVar9 = (__this->fields).__9__1;
        if (pUVar9 == (UnityEngine_Events_UnityAction_o *)0x0) {
          pUVar9 = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar7 = Method_FMGameManager_<>c__DisplayClass44_0_<DelayHide>b__1__;
          (pUVar9->fields).super.super.method_ptr =
               *Method_FMGameManager_<>c__DisplayClass44_0_<DelayHide>b__1__;
          (pUVar9->fields).super.super.method = (intptr_t)piVar7;
          (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
          (__this->fields).__9__1 = pUVar9;
        }
        if ((pDVar5 != (DelayAciton_o *)0x0) &&
           (pUVar6 = (pDVar5->fields).m_event, pUVar6 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
          pUVar6 = (pDVar5->fields).m_event;
          if (pUVar6 != (UnityEngine_Events_UnityEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar6,pUVar9,0);
            (pDVar5->fields).time = fVar1;
            (pDVar5->fields).moveTime = 0.0;
            (pDVar5->fields).IsUpdate = true;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMGameManager.<>c__DisplayClass44_0$$<DelayHide>b__1 @ 1808d9a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager_<>c__DisplayClass44_0__<DelayHide>b__1
               (FMGameManager___c__DisplayClass44_0_o *__this,MethodInfo *method)

{
  float fVar1;
  FMGameManager_o *pFVar2;
  System_Collections_Generic_List_Image__o *pSVar3;
  UnityEngine_UI_Image_o *pUVar4;
  DelayAciton_o *pDVar5;
  UnityEngine_Events_UnityEvent_o *pUVar6;
  intptr_t *piVar7;
  code *pcVar8;
  UnityEngine_Events_UnityAction_o *pUVar9;
  undefined8 uVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4ce4 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52630 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52634 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ce4 = '\x01';
  }
  pFVar2 = (__this->fields).__4__this;
  if ((pFVar2 != (FMGameManager_o *)0x0) &&
     (pSVar3 = (pFVar2->fields).images, pSVar3 != (System_Collections_Generic_List_Image__o *)0x0))
  {
    if ((pSVar3->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar4 = ((pSVar3->fields)._items)->m_Items[0];
    System_Collections_Generic_List<SerieData>__RemoveAt
              (pSVar3,0,Method_System_Collections_Generic_List<Image>_RemoveAt__);
    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cdea0 = pcVar8;
      }
      (*DAT_1826cdea0)(pUVar4,0);
      pFVar2 = (__this->fields).__4__this;
      if (pFVar2 != (FMGameManager_o *)0x0) {
        pDVar5 = (pFVar2->fields).delayAc;
        fVar1 = (__this->fields).time;
        pUVar9 = (__this->fields).__9__2;
        if (pUVar9 == (UnityEngine_Events_UnityAction_o *)0x0) {
          pUVar9 = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar7 = Method_FMGameManager_<>c__DisplayClass44_0_<DelayHide>b__2__;
          (pUVar9->fields).super.super.method_ptr =
               *Method_FMGameManager_<>c__DisplayClass44_0_<DelayHide>b__2__;
          (pUVar9->fields).super.super.method = (intptr_t)piVar7;
          (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
          (__this->fields).__9__2 = pUVar9;
        }
        if ((pDVar5 != (DelayAciton_o *)0x0) &&
           (pUVar6 = (pDVar5->fields).m_event, pUVar6 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
          pUVar6 = (pDVar5->fields).m_event;
          if (pUVar6 != (UnityEngine_Events_UnityEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar6,pUVar9,0);
            (pDVar5->fields).time = fVar1;
            (pDVar5->fields).moveTime = 0.0;
            (pDVar5->fields).IsUpdate = true;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMGameManager.<>c__DisplayClass44_0$$<DelayHide>b__2 @ 1808d9c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMGameManager_<>c__DisplayClass44_0__<DelayHide>b__2
               (FMGameManager___c__DisplayClass44_0_o *__this,MethodInfo *method)

{
  FMGameManager_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (FMGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FMGameManager__DelayEnd(__this_00,(MethodInfo *)0x0);
  return;
}


