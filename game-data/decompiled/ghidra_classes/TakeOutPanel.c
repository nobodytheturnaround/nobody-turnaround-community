// ==== TakeOutPanel$$HidePanel @ 180801480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutPanel__HidePanel(TakeOutPanel_o *__this,MethodInfo *method)

{
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  TakeOutPanel__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
  return;
}


// ==== TakeOutPanel$$UpdateCameraFieldOfView @ 1808014b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutPanel__UpdateCameraFieldOfView
               (TakeOutPanel_o *__this,int32_t endValue,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  int32_t local_res20 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c481f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a198 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a19c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c481f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res20[0] = endValue;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutPanel$$ShowPanel @ 1808015e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutPanel__ShowPanel(TakeOutPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  Il2CppObject *pIVar4;
  intptr_t *piVar5;
  undefined8 *puVar6;
  longlong lVar7;
  UnityEngine_Events_UnityAction_o *pUVar8;
  longlong lVar9;
  UnityEngine_UI_Text_c *pUVar10;
  UnityEngine_UI_Text_o *pUVar11;
  undefined8 uVar12;
  MethodInfo *pMVar13;
  
  if (DAT_1826c4850 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a190 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a194 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4850 = '\x01';
  }
  lVar7 = FUN_18011e230(TakeOutPanel_<>c__DisplayClass7_0_TypeInfo);
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  TakeOutPanel__UpdateCameraFieldOfView(__this,0x19,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) && (lVar7 != 0)) {
    *(FrameWork_PlayerManager_o **)(lVar7 + 0x10) = (pFVar1->fields).m_PlayerManager;
    pUVar2 = (__this->fields).confirmBtn;
    if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar3 = (pUVar2->fields).m_OnClick,
       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
      pUVar2 = (__this->fields).confirmBtn;
      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar3 = (pUVar2->fields).m_OnClick;
        if ((((TakeOutPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((TakeOutPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pUVar8 = TakeOutPanel_<>c_TypeInfo->static_fields->__9__7_0;
        if (pUVar8 == (UnityEngine_Events_UnityAction_o *)0x0) {
          if ((((TakeOutPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((TakeOutPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar4 = (Il2CppObject *)TakeOutPanel_<>c_TypeInfo->static_fields->__9;
          pUVar8 = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar5 = Method_TakeOutPanel_<>c_<ShowPanel>b__7_0__;
          (pUVar8->fields).super.super.method_ptr = *Method_TakeOutPanel_<>c_<ShowPanel>b__7_0__;
          (pUVar8->fields).super.super.method = (intptr_t)piVar5;
          (pUVar8->fields).super.super.m_target = pIVar4;
          TakeOutPanel_<>c_TypeInfo->static_fields->__9__7_0 = pUVar8;
        }
        if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar3,pUVar8,0);
          pUVar2 = (__this->fields).cancelBtn;
          if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar3 = (pUVar2->fields).m_OnClick,
             pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
            pUVar2 = (__this->fields).cancelBtn;
            if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar3 = (pUVar2->fields).m_OnClick;
              if ((((TakeOutPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((TakeOutPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pUVar8 = TakeOutPanel_<>c_TypeInfo->static_fields->__9__7_1;
              if (pUVar8 == (UnityEngine_Events_UnityAction_o *)0x0) {
                if ((((TakeOutPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((TakeOutPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pIVar4 = (Il2CppObject *)TakeOutPanel_<>c_TypeInfo->static_fields->__9;
                pUVar8 = (UnityEngine_Events_UnityAction_o *)
                         FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                piVar5 = Method_TakeOutPanel_<>c_<ShowPanel>b__7_1__;
                (pUVar8->fields).super.super.method_ptr =
                     *Method_TakeOutPanel_<>c_<ShowPanel>b__7_1__;
                (pUVar8->fields).super.super.method = (intptr_t)piVar5;
                (pUVar8->fields).super.super.m_target = pIVar4;
                TakeOutPanel_<>c_TypeInfo->static_fields->__9__7_1 = pUVar8;
              }
              if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar3,pUVar8,0);
                lVar9 = *(longlong *)(lVar7 + 0x10);
                if (lVar9 != 0) {
                  if (*(char *)(lVar9 + 0x109) == '\0') {
                    if (*(char *)(lVar9 + 0x10a) == '\0') {
                      lVar9 = *(longlong *)(lVar9 + 0x28);
                      if (lVar9 != 0) {
                        pUVar11 = (__this->fields).content;
                        if (*(float *)(lVar9 + 0x18) <= DAT_182366690 &&
                            DAT_182366690 != *(float *)(lVar9 + 0x18)) {
                          if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
                            pUVar10 = pUVar11->klass;
                            pMVar13 = (pUVar10->vtable)._75_set_text.method;
                            uVar12 = STR_____50________2717270;
                            goto LAB_180801a47;
                          }
                        }
                        else if (*(int *)(lVar9 + 0x84) < 0x13) {
                          if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                                      (pUVar11,STR_______________50__2717950,
                                       (pUVar11->klass->vtable)._75_set_text.method);
                            pUVar2 = (__this->fields).confirmBtn;
                            if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                               (pUVar3 = (pUVar2->fields).m_OnClick,
                               pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                              pUVar2 = (__this->fields).confirmBtn;
                              if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                                pUVar3 = (pUVar2->fields).m_OnClick;
                                lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar6 = Method_TakeOutPanel_<>c__DisplayClass7_0_<ShowPanel>b__2__;
                                *(undefined8 *)(lVar9 + 0x10) =
                                     *Method_TakeOutPanel_<>c__DisplayClass7_0_<ShowPanel>b__2__;
                                *(undefined8 **)(lVar9 + 0x28) = puVar6;
                                *(longlong *)(lVar9 + 0x20) = lVar7;
                                if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                  UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar9,0);
                                  pUVar2 = (__this->fields).cancelBtn;
                                  if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                                     (pUVar3 = (pUVar2->fields).m_OnClick,
                                     pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                                    pUVar2 = (__this->fields).cancelBtn;
                                    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                                      pUVar3 = (pUVar2->fields).m_OnClick;
                                      if ((((TakeOutPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                         ((TakeOutPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                        FUN_180125050();
                                      }
                                      pUVar8 = TakeOutPanel_<>c_TypeInfo->static_fields->__9__7_3;
                                      if (pUVar8 == (UnityEngine_Events_UnityAction_o *)0x0) {
                                        if ((((TakeOutPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0)
                                           && ((TakeOutPanel_<>c_TypeInfo->_2).cctor_finished == 0))
                                        {
                                          FUN_180125050();
                                        }
                                        pIVar4 = (Il2CppObject *)
                                                 TakeOutPanel_<>c_TypeInfo->static_fields->__9;
                                        pUVar8 = (UnityEngine_Events_UnityAction_o *)
                                                 FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                        piVar5 = Method_TakeOutPanel_<>c_<ShowPanel>b__7_3__;
                                        (pUVar8->fields).super.super.method_ptr =
                                             *Method_TakeOutPanel_<>c_<ShowPanel>b__7_3__;
                                        (pUVar8->fields).super.super.method = (intptr_t)piVar5;
                                        (pUVar8->fields).super.super.m_target = pIVar4;
                                        TakeOutPanel_<>c_TypeInfo->static_fields->__9__7_3 = pUVar8;
                                      }
                                      if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                    0x0) {
                                        UnityEngine_Events_UnityEvent__AddListener(pUVar3,pUVar8,0);
                                        return;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        else if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
                          pUVar10 = pUVar11->klass;
                          pMVar13 = (pUVar10->vtable)._75_set_text.method;
                          uVar12 = STR______________2716e00;
                          goto LAB_180801a47;
                        }
                      }
                    }
                    else {
                      pUVar11 = (__this->fields).content;
                      if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
                        pUVar10 = pUVar11->klass;
                        pMVar13 = (pUVar10->vtable)._75_set_text.method;
                        uVar12 = STR____________271fcc8;
                        goto LAB_180801a47;
                      }
                    }
                  }
                  else {
                    pUVar11 = (__this->fields).content;
                    if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
                      pUVar10 = pUVar11->klass;
                      pMVar13 = (pUVar10->vtable)._75_set_text.method;
                      uVar12 = STR_____________271f568;
LAB_180801a47:
                      (*(pUVar10->vtable)._75_set_text.methodPtr)(pUVar11,uVar12,pMVar13);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TakeOutPanel.<>c$$.cctor @ 180801ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutPanel_<>c___cctor(MethodInfo *method)

{
  TakeOutPanel___c_o *pTVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4849 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53594 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4849 = '\x01';
  }
  pTVar1 = (TakeOutPanel___c_o *)FUN_18011e230(TakeOutPanel_<>c_TypeInfo);
  TakeOutPanel_<>c_TypeInfo->static_fields->__9 = pTVar1;
  return;
}


// ==== TakeOutPanel.<>c$$<ShowPanel>b__7_0 @ 180801b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutPanel_<>c__<ShowPanel>b__7_0(TakeOutPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4833 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4833 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x23,(MethodInfo *)0x0);
  return;
}


// ==== TakeOutPanel.<>c$$<ShowPanel>b__7_1 @ 180801be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutPanel_<>c__<ShowPanel>b__7_1(TakeOutPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4859 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4859 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x23,(MethodInfo *)0x0);
  return;
}


// ==== TakeOutPanel.<>c$$<ShowPanel>b__7_3 @ 180801c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutPanel_<>c__<ShowPanel>b__7_3(TakeOutPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4872 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4872 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x23,(MethodInfo *)0x0);
  return;
}


// ==== TakeOutPanel.<>c__DisplayClass7_0$$<ShowPanel>b__2 @ 180801d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TakeOutPanel_<>c__DisplayClass7_0__<ShowPanel>b__2
               (TakeOutPanel___c__DisplayClass7_0_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t total;
  int iVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_MessageManager_o *pFVar5;
  FrameWork_DataManager_o *pFVar6;
  System_Collections_Generic_List_DistributionConfig__o *pSVar7;
  System_Collections_Generic_List_CutTakeOutListInfo__o *pSVar8;
  System_Collections_Generic_List_CurCompleteTakeOutListInfo__o *pSVar9;
  DistributionConfig_o *pDVar10;
  PlayerConf_o *pPVar11;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *pSVar12;
  Il2CppObject *pIVar13;
  longlong lVar14;
  System_Int32_array *pSVar15;
  undefined8 uVar16;
  uint uVar17;
  int iVar18;
  DistributionConfig_o *pDVar19;
  undefined4 local_res8 [2];
  
  iVar18 = 0;
  if (DAT_1826c4801 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4801 = '\x01';
  }
  pFVar3 = (__this->fields).p;
  if (pFVar3 != (FrameWork_PlayerManager_o *)0x0) {
    FrameWork_PlayerManager__set_isTakeOutState(pFVar3,true,(MethodInfo *)0x0);
    pFVar3 = (__this->fields).p;
    if (pFVar3 != (FrameWork_PlayerManager_o *)0x0) {
      (pFVar3->fields).MaxTakeOutTime = (DistributionConfig_o *)0x0;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
        pFVar5 = (pFVar4->fields).m_MessageManager;
        pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        local_res8[0] = 0;
        pIVar13 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
        if (pSVar12 != (System_Object_array *)0x0) {
          if ((pIVar13 != (Il2CppObject *)0x0) &&
             (lVar14 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class),
             lVar14 == 0)) {
            uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          if ((int)pSVar12->max_length == 0) {
            uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          pSVar12->m_Items[0] = pIVar13;
          if ((STR__50_2717920 != (Il2CppObject *)0x0) &&
             (lVar14 = FUN_18011e180(STR__50_2717920,(((pSVar12->obj).klass)->_1).element_class),
             lVar14 == 0)) {
            uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          if ((uint)pSVar12->max_length < 2) {
            uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          pSVar12->m_Items[1] = STR__50_2717920;
          if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(pFVar5,0xbb9,pSVar12,(MethodInfo *)0x0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar6 = (pFVar4->fields).m_DataManager, pFVar6 != (FrameWork_DataManager_o *)0x0))
               && (pSVar7 = (pFVar6->fields).distributionConfigs,
                  pSVar7 != (System_Collections_Generic_List_DistributionConfig__o *)0x0)) {
              total = (pSVar7->fields)._size;
              if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pSVar15 = Tools__GetRandomSequence(total,5,(MethodInfo *)0x0);
              pFVar3 = (__this->fields).p;
              if ((pFVar3 != (FrameWork_PlayerManager_o *)0x0) &&
                 (pSVar8 = (pFVar3->fields).CurHoldTakeOutList,
                 pSVar8 != (System_Collections_Generic_List_CutTakeOutListInfo__o *)0x0)) {
                if (0 < (pSVar8->fields)._size) {
                  System_Array__Clear((pSVar8->fields)._items,0);
                  (pSVar8->fields)._size = 0;
                }
                piVar1 = &(pSVar8->fields)._version;
                *piVar1 = *piVar1 + 1;
                pFVar3 = (__this->fields).p;
                if ((pFVar3 != (FrameWork_PlayerManager_o *)0x0) &&
                   (pSVar9 = (pFVar3->fields).curCompleteTakeOutListInfos,
                   pSVar9 != (System_Collections_Generic_List_CurCompleteTakeOutListInfo__o *)0x0))
                {
                  if (0 < (pSVar9->fields)._size) {
                    System_Array__Clear((pSVar9->fields)._items,0);
                    (pSVar9->fields)._size = 0;
                  }
                  piVar1 = &(pSVar9->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  pDVar19 = (DistributionConfig_o *)0x0;
                  uVar17 = 0;
                  if (pSVar15 != (System_Int32_array *)0x0) {
                    for (; (int)uVar17 < (int)pSVar15->max_length; uVar17 = uVar17 + 1) {
                      lVar14 = FUN_18011e230(CutTakeOutListInfo_TypeInfo);
                      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                         (pFVar6 = (pFVar4->fields).m_DataManager,
                         pFVar6 == (FrameWork_DataManager_o *)0x0)) goto LAB_180802109;
                      pSVar7 = (pFVar6->fields).distributionConfigs;
                      if ((uint)pSVar15->max_length <= uVar17) {
                        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar16,0);
                      }
                      if (pSVar7 == (System_Collections_Generic_List_DistributionConfig__o *)0x0)
                      goto LAB_180802109;
                      if ((uint)(pSVar7->fields)._size <= (uint)pSVar15->m_Items[(int)uVar17]) {
                    /* WARNING: Subroutine does not return */
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      if (lVar14 == 0) goto LAB_180802109;
                      pDVar10 = ((pSVar7->fields)._items)->m_Items[pSVar15->m_Items[(int)uVar17]];
                      *(DistributionConfig_o **)(lVar14 + 0x18) = pDVar10;
                      pFVar3 = (__this->fields).p;
                      if (((pFVar3 == (FrameWork_PlayerManager_o *)0x0) ||
                          (pPVar11 = (pFVar3->fields).PlayerConf, pPVar11 == (PlayerConf_o *)0x0))
                         || (*(int32_t *)(lVar14 + 0x10) = (pPVar11->fields).Seconds,
                            pDVar10 == (DistributionConfig_o *)0x0)) goto LAB_180802109;
                      iVar2 = (pDVar10->fields).time;
                      if (iVar18 <= iVar2) {
                        pDVar19 = pDVar10;
                        iVar18 = iVar2;
                      }
                      pFVar3 = (__this->fields).p;
                      if ((pFVar3 == (FrameWork_PlayerManager_o *)0x0) ||
                         (pSVar8 = (pFVar3->fields).CurHoldTakeOutList,
                         pSVar8 == (System_Collections_Generic_List_CutTakeOutListInfo__o *)0x0))
                      goto LAB_180802109;
                      System_Collections_Generic_List<lossItemInfo>__Add(pSVar8,lVar14);
                    }
                    if (pDVar19 != (DistributionConfig_o *)0x0) {
                      pFVar3 = (__this->fields).p;
                      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180802109;
                      (pFVar3->fields).MaxTakeOutTime = pDVar19;
                    }
                    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                       (__this_00 = (pFVar4->fields).m_UIManager,
                       __this_00 != (FrameWork_UIManager_o *)0x0)) {
                      FrameWork_UIManager__ExitPanel(__this_00,0x23,(MethodInfo *)0x0);
                      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                        pFVar5 = (pFVar4->fields).m_MessageManager;
                        pSVar12 = (System_Object_array *)
                                  Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                            (Method_System_Array_Empty<object>__);
                        if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
                          FrameWork_MessageManager__DelayDispatchMessage
                                    (pFVar5,0xfa6,pSVar12,(MethodInfo *)0x0);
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
LAB_180802109:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


