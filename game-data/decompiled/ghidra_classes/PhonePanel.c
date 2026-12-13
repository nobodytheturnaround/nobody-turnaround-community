// ==== PhonePanel$$OnInit @ 180362880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__OnInit(PhonePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  PhoneChatPanel_o *__this_00;
  PhoneFriendsPanel_o *pPVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  PhoneCommunicationPanel_o *__this_01;
  NewAppPanel_o *__this_02;
  Il2CppObject *pIVar5;
  UnityEngine_Transform_o *pUVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_MessageManager_o *__this_03;
  intptr_t *piVar8;
  undefined8 *puVar9;
  int iVar10;
  code *pcVar11;
  longlong lVar12;
  UnityEngine_Events_UnityAction_o *pUVar13;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 uVar14;
  int iVar15;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar15 = 0;
  if (DAT_1826c2d8f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d8f = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).taohuoRedDot;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ccce0 = pcVar11;
    }
    (*DAT_1826ccce0)(pUVar1);
    __this_00 = (__this->fields).phChatPanel;
    if (__this_00 != (PhoneChatPanel_o *)0x0) {
      PhoneChatPanel__OnInit(__this_00,(MethodInfo *)0x0);
      pPVar2 = (__this->fields).frientPanel;
      if (pPVar2 != (PhoneFriendsPanel_o *)0x0) {
        if (DAT_1826c2da7 == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38990 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38994 + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c2da7 = '\x01';
        }
        pUVar3 = (pPVar2->fields).returnBtn;
        if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar4 = (pUVar3->fields).m_OnClick,
           pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
          pUVar3 = (pPVar2->fields).returnBtn;
          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar4 = (pUVar3->fields).m_OnClick;
            lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar9 = Method_PhoneFriendsPanel_<OnInit>b__10_0__;
            *(undefined8 *)(lVar12 + 0x10) = *Method_PhoneFriendsPanel_<OnInit>b__10_0__;
            *(undefined8 **)(lVar12 + 0x28) = puVar9;
            *(PhoneFriendsPanel_o **)(lVar12 + 0x20) = pPVar2;
            if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar12,0);
              __this_01 = (__this->fields).CommunicationPanel;
              if (__this_01 != (PhoneCommunicationPanel_o *)0x0) {
                PhoneCommunicationPanel__Init(__this_01,(MethodInfo *)0x0);
                __this_02 = (__this->fields).newsAppPanel;
                if (__this_02 != (NewAppPanel_o *)0x0) {
                  NewAppPanel__Init(__this_02,(MethodInfo *)0x0);
                  pUVar3 = (__this->fields).mapBtn;
                  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar4 = (pUVar3->fields).m_OnClick;
                    lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar9 = Method_PhonePanel_<OnInit>b__30_0__;
                    *(undefined8 *)(lVar12 + 0x10) = *Method_PhonePanel_<OnInit>b__30_0__;
                    *(undefined8 **)(lVar12 + 0x28) = puVar9;
                    *(PhonePanel_o **)(lVar12 + 0x20) = __this;
                    if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar12,0);
                      pUVar3 = (__this->fields).wechatBtn;
                      if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                         (pUVar4 = (pUVar3->fields).m_OnClick,
                         pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                        pUVar3 = (__this->fields).wechatBtn;
                        if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                          pUVar4 = (pUVar3->fields).m_OnClick;
                          lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar9 = Method_PhonePanel_<OnInit>b__30_1__;
                          *(undefined8 *)(lVar12 + 0x10) = *Method_PhonePanel_<OnInit>b__30_1__;
                          *(undefined8 **)(lVar12 + 0x28) = puVar9;
                          *(PhonePanel_o **)(lVar12 + 0x20) = __this;
                          if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                            UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar12,0);
                            pUVar3 = (__this->fields).mapReturn;
                            if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                              pUVar4 = (pUVar3->fields).m_OnClick;
                              lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar9 = Method_PhonePanel_<OnInit>b__30_2__;
                              *(undefined8 *)(lVar12 + 0x10) = *Method_PhonePanel_<OnInit>b__30_2__;
                              *(undefined8 **)(lVar12 + 0x28) = puVar9;
                              *(PhonePanel_o **)(lVar12 + 0x20) = __this;
                              if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar12,0);
                                pUVar3 = (__this->fields).taohuoBtn;
                                if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                                  pUVar4 = (pUVar3->fields).m_OnClick;
                                  lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                  puVar9 = Method_PhonePanel_<OnInit>b__30_3__;
                                  *(undefined8 *)(lVar12 + 0x10) =
                                       *Method_PhonePanel_<OnInit>b__30_3__;
                                  *(undefined8 **)(lVar12 + 0x28) = puVar9;
                                  *(PhonePanel_o **)(lVar12 + 0x20) = __this;
                                  if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                    UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar12,0);
                                    pUVar3 = (__this->fields).appJopBtn;
                                    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                                      pUVar4 = (pUVar3->fields).m_OnClick;
                                      lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo
                                                            );
                                      puVar9 = Method_PhonePanel_<OnInit>b__30_4__;
                                      *(undefined8 *)(lVar12 + 0x10) =
                                           *Method_PhonePanel_<OnInit>b__30_4__;
                                      *(undefined8 **)(lVar12 + 0x28) = puVar9;
                                      *(PhonePanel_o **)(lVar12 + 0x20) = __this;
                                      if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                    0x0) {
                                        UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar12,0);
                                        pUVar3 = (__this->fields).newsBtn;
                                        if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                                           (pUVar4 = (pUVar3->fields).m_OnClick,
                                           pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                     0x0)) {
                                          UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                    (pUVar4,0);
                                          pUVar3 = (__this->fields).newsBtn;
                                          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                                            pUVar4 = (pUVar3->fields).m_OnClick;
                                            lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            puVar9 = Method_PhonePanel_<OnInit>b__30_5__;
                                            *(undefined8 *)(lVar12 + 0x10) =
                                                 *Method_PhonePanel_<OnInit>b__30_5__;
                                            *(undefined8 **)(lVar12 + 0x28) = puVar9;
                                            *(PhonePanel_o **)(lVar12 + 0x20) = __this;
                                            if (pUVar4 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                            {
                                              UnityEngine_Events_UnityEvent__AddListener
                                                        (pUVar4,lVar12,0);
                                              pUVar3 = (__this->fields).skillBtn;
                                              if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                                                pUVar4 = (pUVar3->fields).m_OnClick;
                                                if ((((PhonePanel_<>c_TypeInfo->_2).bitflags2 & 2)
                                                     != 0) &&
                                                   ((PhonePanel_<>c_TypeInfo->_2).cctor_finished ==
                                                    0)) {
                                                  FUN_180125050();
                                                }
                                                pUVar13 = PhonePanel_<>c_TypeInfo->static_fields->
                                                          __9__30_6;
                                                if (pUVar13 ==
                                                    (UnityEngine_Events_UnityAction_o *)0x0) {
                                                  if ((((PhonePanel_<>c_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((PhonePanel_<>c_TypeInfo->_2).cctor_finished
                                                      == 0)) {
                                                    FUN_180125050();
                                                  }
                                                  pIVar5 = (Il2CppObject *)
                                                           PhonePanel_<>c_TypeInfo->static_fields->
                                                           __9;
                                                  pUVar13 = (UnityEngine_Events_UnityAction_o *)
                                                            FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar8 = Method_PhonePanel_<>c_<OnInit>b__30_6__;
                                                  (pUVar13->fields).super.super.method_ptr =
                                                       *Method_PhonePanel_<>c_<OnInit>b__30_6__;
                                                  (pUVar13->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pUVar13->fields).super.super.m_target = pIVar5;
                                                  PhonePanel_<>c_TypeInfo->static_fields->__9__30_6
                                                       = pUVar13;
                                                }
                                                if (pUVar4 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                {
                                                  UnityEngine_Events_UnityEvent__AddListener
                                                            (pUVar4,pUVar13,0);
                                                  while (pUVar6 = (__this->fields).mapTransform,
                                                        pUVar6 != (UnityEngine_Transform_o *)0x0) {
                                                    lVar12 = UnityEngine_Transform__Find
                                                                       (pUVar6,STR_takeOut_26f48c8,0
                                                                       );
                                                    if (lVar12 == 0) break;
                                                    if (DAT_1826ca918 == (code *)0x0) {
                                                      pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_childCount()");
                                                  if (pcVar11 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826ca918 = pcVar11;
                                                  }
                                                  iVar10 = (*DAT_1826ca918)(lVar12);
                                                  if (iVar10 <= iVar15) {
                                                    PhonePanel__CloseWorkPosShow
                                                              (__this,(MethodInfo *)0x0);
                                                    pFVar7 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar7 != (FrameWork_GameManager_o *)0x0) {
                                                      __this_03 = (pFVar7->fields).m_MessageManager;
                                                      pCallback = (FrameWork_MessageCallback_o *)
                                                                  FUN_18011e230(
                                                  FrameWork_MessageCallback_TypeInfo);
                                                  piVar8 = Method_PhonePanel_NoticeTaohuoRedDot__;
                                                  (pCallback->fields).super.super.method_ptr =
                                                       *Method_PhonePanel_NoticeTaohuoRedDot__;
                                                  (pCallback->fields).super.super.method =
                                                       (intptr_t)piVar8;
                                                  (pCallback->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (__this_03 != (FrameWork_MessageManager_o *)0x0
                                                     ) {
                                                    FrameWork_MessageManager__AddHandler
                                                              (__this_03,0x1390,pCallback,
                                                               (MethodInfo *)0x0);
                                                    return;
                                                  }
                                                  }
                                                  break;
                                                  }
                                                  pUVar6 = (__this->fields).mapTransform;
                                                  if (pUVar6 == (UnityEngine_Transform_o *)0x0)
                                                  break;
                                                  lVar12 = UnityEngine_Transform__Find
                                                                     (pUVar6,STR_takeOut_26f48c8,0);
                                                  if (lVar12 == 0) break;
                                                  if (DAT_1826cac48 == (code *)0x0) {
                                                    pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar11 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cac48 = pcVar11;
                                                  }
                                                  lVar12 = (*DAT_1826cac48)(lVar12,iVar15);
                                                  if (lVar12 == 0) break;
                                                  if (DAT_1826cda70 == (code *)0x0) {
                                                    pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar11 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cda70 = pcVar11;
                                                  }
                                                  lVar12 = (*DAT_1826cda70)(lVar12);
                                                  if (lVar12 == 0) break;
                                                  if (DAT_1826ccce0 == (code *)0x0) {
                                                    pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar11 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar11;
                                                  }
                                                  (*DAT_1826ccce0)(lVar12,0);
                                                  iVar15 = iVar15 + 1;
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhonePanel$$CloseWorkPosShow @ 180362f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__CloseWorkPosShow(PhonePanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar6 = 0;
  if (DAT_1826c2ddc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ddc = '\x01';
  }
  while (pUVar1 = (__this->fields).mapTransform, pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar3 = UnityEngine_Transform__Find(pUVar1,STR_work_26f49b8,0);
    if (lVar3 == 0) break;
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar2 = (*DAT_1826ca918)(lVar3);
    if (iVar2 <= iVar6) {
      return;
    }
    pUVar1 = (__this->fields).mapTransform;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    lVar3 = UnityEngine_Transform__Find(pUVar1,STR_work_26f49b8,0);
    if (lVar3 == 0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cac48 = pcVar4;
    }
    lVar3 = (*DAT_1826cac48)(lVar3,iVar6);
    if (lVar3 == 0) break;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar3 = (*DAT_1826cda70)(lVar3);
    if (lVar3 == 0) break;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(lVar3,0);
    iVar6 = iVar6 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhonePanel$$OnWillShowPanel @ 180363190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__OnWillShowPanel(PhonePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  Examination_o *__this_00;
  PhoneChatPanel_o *__this_01;
  PhoneFriendsPanel_o *__this_02;
  ShoppongPanel_o *__this_03;
  PhoneCommunicationPanel_o *__this_04;
  IntroductionWorkingpanel_o *__this_05;
  FrameWork_DataManager_o *__this_06;
  UnityEngine_UI_Image_o *pUVar6;
  UnityEngine_Sprite_o *pUVar7;
  ResTools_o *pRVar8;
  bool bVar9;
  intptr_t *piVar10;
  ItemToolConfig_o *pIVar11;
  System_String_o *pSVar12;
  System_Action_Sprite__o *pSVar13;
  System_String_o *pSVar14;
  uint16_t *puVar15;
  int iVar16;
  uint16_t *puVar17;
  longlong lVar18;
  
  if (DAT_1826c2dd0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dd0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) goto LAB_180363631;
  if (0x14 < (pPVar3->fields).hour) {
    pPVar4 = (pFVar2->fields).GetPlayerDataSystem;
    if ((pPVar4 == (PlayerDataSystem_o *)0x0) ||
       (pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0)) goto LAB_180363631;
    (pPVar5->fields).isphonenightwork = true;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pPVar4 = (pFVar2->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0 ||
      (pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0)))) goto LAB_180363631;
  (pPVar5->fields).isphoneorder = true;
  PhonePanel__OpenPanel(__this,0,(System_Object_array *)0x0,(MethodInfo *)0x0);
  __this_00 = (Examination_o *)(__this->fields).outResult;
  if (__this_00 == (Examination_o *)0x0) goto LAB_180363631;
  Examination__HidePanel(__this_00,(MethodInfo *)0x0);
  __this_01 = (__this->fields).phChatPanel;
  if (__this_01 == (PhoneChatPanel_o *)0x0) goto LAB_180363631;
  PhoneChatPanel__HidePanel(__this_01,(MethodInfo *)0x0);
  __this_02 = (__this->fields).frientPanel;
  if (__this_02 == (PhoneFriendsPanel_o *)0x0) goto LAB_180363631;
  PhoneFriendsPanel__HidePanel(__this_02,(MethodInfo *)0x0);
  __this_03 = (__this->fields).shoppong;
  if (__this_03 == (ShoppongPanel_o *)0x0) goto LAB_180363631;
  (__this_03->fields).isInit = true;
  ShoppongPanel__UpdatePlayerOrderList(__this_03,(MethodInfo *)0x0);
  __this_04 = (__this->fields).CommunicationPanel;
  if (__this_04 == (PhoneCommunicationPanel_o *)0x0) goto LAB_180363631;
  PhoneCommunicationPanel__HidePanel(__this_04,(MethodInfo *)0x0);
  __this_05 = (__this->fields).IntroduceWorkPanel;
  if (__this_05 == (IntroductionWorkingpanel_o *)0x0) goto LAB_180363631;
  IntroductionWorkingpanel__Hide(__this_05,(MethodInfo *)0x0);
  PhonePanel__CloseWorkPosShow(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar4 = (pFVar2->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0)) goto LAB_180363631;
  iVar16 = (pPVar5->fields)._phoneid;
  if (iVar16 == -1) {
    return;
  }
  __this_06 = (pFVar1->fields).m_DataManager;
  if (((__this_06 == (FrameWork_DataManager_o *)0x0) ||
      (pIVar11 = FrameWork_DataManager__GetToolConfig(__this_06,iVar16,(MethodInfo *)0x0),
      pIVar11 == (ItemToolConfig_o *)0x0)) ||
     ((pUVar6 = (__this->fields).phoneIm, pUVar6 == (UnityEngine_UI_Image_o *)0x0 ||
      (pUVar7 = (pUVar6->fields).m_Sprite, pUVar7 == (UnityEngine_Sprite_o *)0x0))))
  goto LAB_180363631;
  pSVar14 = (pIVar11->fields).phoneSkin;
  pSVar12 = (System_String_o *)UnityEngine_Object__get_name(pUVar7,0);
  if (pSVar14 != pSVar12) {
    if (((pSVar14 != (System_String_o *)0x0) && (pSVar12 != (System_String_o *)0x0)) &&
       (iVar16 = (pSVar14->fields).m_stringLength, iVar16 == (pSVar12->fields).m_stringLength)) {
      puVar15 = &(pSVar14->fields).m_firstChar;
      puVar17 = &(pSVar12->fields).m_firstChar;
      for (; 0xb < iVar16; iVar16 = iVar16 + -0xc) {
        if (((*(longlong *)puVar15 != *(longlong *)puVar17) ||
            (*(longlong *)(puVar15 + 4) != *(longlong *)(puVar17 + 4))) ||
           (*(longlong *)(puVar15 + 8) != *(longlong *)(puVar17 + 8))) {
          bVar9 = false;
          goto LAB_180363488;
        }
        puVar15 = puVar15 + 0xc;
        puVar17 = puVar17 + 0xc;
      }
      if (0 < iVar16) {
        lVar18 = (longlong)puVar17 - (longlong)puVar15;
        do {
          if (*(int *)puVar15 != *(int *)(lVar18 + (longlong)puVar15)) break;
          puVar15 = puVar15 + 2;
          iVar16 = iVar16 + -2;
        } while (0 < iVar16);
      }
      bVar9 = iVar16 < 1;
LAB_180363488:
      if (bVar9) goto LAB_1803634ed;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180363631;
    pRVar8 = (pFVar1->fields).m_ResTools;
    pSVar14 = (pIVar11->fields).phoneSkin;
    pSVar13 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar10 = Method_PhonePanel_<OnWillShowPanel>b__32_0__;
    (pSVar13->fields).super.super.method_ptr = *Method_PhonePanel_<OnWillShowPanel>b__32_0__;
    (pSVar13->fields).super.super.method = (intptr_t)piVar10;
    (pSVar13->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pRVar8 == (ResTools_o *)0x0) goto LAB_180363631;
    ResTools__LoadSprite(pRVar8,pSVar14,pSVar13,(MethodInfo *)0x0);
  }
LAB_1803634ed:
  pSVar14 = (System_String_o *)System_String__Concat((pIVar11->fields).phoneSkin,STR_Z_26f55f0,0);
  pUVar6 = (__this->fields).phonebg;
  if ((pUVar6 != (UnityEngine_UI_Image_o *)0x0) &&
     (pUVar7 = (pUVar6->fields).m_Sprite, pUVar7 != (UnityEngine_Sprite_o *)0x0)) {
    pSVar12 = (System_String_o *)UnityEngine_Object__get_name(pUVar7,0);
    if (pSVar14 == pSVar12) {
      return;
    }
    if (((pSVar14 != (System_String_o *)0x0) && (pSVar12 != (System_String_o *)0x0)) &&
       (iVar16 = (pSVar14->fields).m_stringLength, iVar16 == (pSVar12->fields).m_stringLength)) {
      puVar15 = &(pSVar14->fields).m_firstChar;
      puVar17 = &(pSVar12->fields).m_firstChar;
      for (; 0xb < iVar16; iVar16 = iVar16 + -0xc) {
        if (((*(longlong *)puVar15 != *(longlong *)puVar17) ||
            (*(longlong *)(puVar15 + 4) != *(longlong *)(puVar17 + 4))) ||
           (*(longlong *)(puVar15 + 8) != *(longlong *)(puVar17 + 8))) {
          bVar9 = false;
          goto LAB_1803635b8;
        }
        puVar15 = puVar15 + 0xc;
        puVar17 = puVar17 + 0xc;
      }
      if (0 < iVar16) {
        lVar18 = (longlong)puVar17 - (longlong)puVar15;
        do {
          if (*(int *)puVar15 != *(int *)(lVar18 + (longlong)puVar15)) break;
          puVar15 = puVar15 + 2;
          iVar16 = iVar16 + -2;
        } while (0 < iVar16);
      }
      bVar9 = iVar16 < 1;
LAB_1803635b8:
      if (bVar9) {
        return;
      }
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pRVar8 = (pFVar1->fields).m_ResTools;
      pSVar13 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar10 = Method_PhonePanel_<OnWillShowPanel>b__32_1__;
      (pSVar13->fields).super.super.method_ptr = *Method_PhonePanel_<OnWillShowPanel>b__32_1__;
      (pSVar13->fields).super.super.method = (intptr_t)piVar10;
      (pSVar13->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pRVar8 != (ResTools_o *)0x0) {
        ResTools__LoadSprite(pRVar8,pSVar14,pSVar13,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180363631:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhonePanel$$HidePanel @ 180363640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__HidePanel(PhonePanel_o *__this,MethodInfo *method)

{
  Examination_o *__this_00;
  PhoneChatPanel_o *__this_01;
  PhoneFriendsPanel_o *__this_02;
  PhoneCommunicationPanel_o *__this_03;
  IntroductionWorkingpanel_o *__this_04;
  NewAppPanel_o *__this_05;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_06;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2e00 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2e00 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  __this_00 = (Examination_o *)(__this->fields).outResult;
  if (__this_00 != (Examination_o *)0x0) {
    Examination__HidePanel(__this_00,(MethodInfo *)0x0);
    __this_01 = (__this->fields).phChatPanel;
    if (__this_01 != (PhoneChatPanel_o *)0x0) {
      PhoneChatPanel__HidePanel(__this_01,(MethodInfo *)0x0);
      __this_02 = (__this->fields).frientPanel;
      if (__this_02 != (PhoneFriendsPanel_o *)0x0) {
        PhoneFriendsPanel__HidePanel(__this_02,(MethodInfo *)0x0);
        __this_03 = (__this->fields).CommunicationPanel;
        if (__this_03 != (PhoneCommunicationPanel_o *)0x0) {
          PhoneCommunicationPanel__HidePanel(__this_03,(MethodInfo *)0x0);
          __this_04 = (__this->fields).IntroduceWorkPanel;
          if (__this_04 != (IntroductionWorkingpanel_o *)0x0) {
            IntroductionWorkingpanel__Hide(__this_04,(MethodInfo *)0x0);
            __this_05 = (__this->fields).newsAppPanel;
            if (__this_05 != (NewAppPanel_o *)0x0) {
              NewAppPanel__Hide(__this_05,(MethodInfo *)0x0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                __this_06 = (pFVar1->fields).m_MessageManager;
                pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                local_res8[0] = 0;
                pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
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
                  if (__this_06 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (__this_06,0x138b,pParam,(MethodInfo *)0x0);
                    PhonePanel__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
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


// ==== PhonePanel$$UpdateCameraFieldOfView @ 180363820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__UpdateCameraFieldOfView(PhonePanel_o *__this,int32_t endValue,MethodInfo *method)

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
  
  if (DAT_1826c2d7c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d7c = '\x01';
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


// ==== PhonePanel$$ShowPanel @ 180363950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__ShowPanel(PhonePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  Il2CppClass *pIVar5;
  UnityEngine_Events_UnityAction_o *pUVar6;
  int phoneType;
  code *pcVar7;
  System_Object_array *pParam;
  Il2CppObject *pIVar8;
  longlong lVar9;
  undefined8 uVar10;
  UnityEngine_Events_UnityAction_o *pUVar11;
  Il2CppObject *pIVar12;
  float local_res8;
  undefined4 uStackX_c;
  
  if (DAT_1826c2ddd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ddd = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).batteryRect;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0)) ||
     (_local_res8 = CONCAT44(DAT_182366604,(pPVar4->fields)._healthy * DAT_182365df8),
     pUVar1 == (UnityEngine_RectTransform_o *)0x0)) {
LAB_180363c76:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cefc0 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240(
                            "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cefc0 = pcVar7;
  }
  (*DAT_1826cefc0)(pUVar1,&local_res8);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
  goto LAB_180363c76;
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_PhoneOpen_2710d10,(MethodInfo *)0x0);
  PhonePanel__InitDays(__this,(MethodInfo *)0x0);
  (__this->fields).takeOutAction = (UnityEngine_Events_UnityAction_o *)0x0;
  PhonePanel__UpdateCameraFieldOfView(__this,0x23,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180363c76;
  __this_01 = (pFVar2->fields).m_MessageManager;
  pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  _local_res8 = CONCAT71(stack0x00000009,1);
  pIVar8 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res8);
  if (pParam == (System_Object_array *)0x0) goto LAB_180363c76;
  if ((pIVar8 != (Il2CppObject *)0x0) &&
     (lVar9 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class), lVar9 == 0)) {
    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  if ((int)pParam->max_length == 0) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  pParam->m_Items[0] = pIVar8;
  if ((__this_01 == (FrameWork_MessageManager_o *)0x0) ||
     (FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x138b,pParam,(MethodInfo *)0x0),
     objs == (System_Object_array *)0x0)) goto LAB_180363c76;
  if (objs->max_length == 0) {
    return;
  }
  if ((int)objs->max_length == 0) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  pIVar8 = objs->m_Items[0];
  if (pIVar8 == (Il2CppObject *)0x0) {
    pIVar12 = (Il2CppObject *)0x0;
LAB_180363bde:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    phoneType = System_Number__ParseInt32(pIVar12,7);
  }
  else {
    pIVar5 = pIVar8->klass;
    pIVar12 = (Il2CppObject *)0x0;
    if (pIVar5 == (Il2CppClass *)PhonePanel_PhoneType_TypeInfo) {
      pIVar12 = pIVar8;
    }
    if (pIVar12 == (Il2CppObject *)0x0) {
      pIVar12 = (Il2CppObject *)0x0;
      if (pIVar5 == (Il2CppClass *)string_TypeInfo) {
        pIVar12 = pIVar8;
      }
      if (pIVar12 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
      goto LAB_180363bde;
    }
    if ((pIVar5->_1).element_class != (PhonePanel_PhoneType_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90();
    }
    phoneType = *(int *)&pIVar8[1].klass;
  }
  if (phoneType == 2) {
    if ((uint)objs->max_length < 2) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pUVar6 = (UnityEngine_Events_UnityAction_o *)objs->m_Items[1];
    pUVar11 = (UnityEngine_Events_UnityAction_o *)0x0;
    if ((pUVar6 != (UnityEngine_Events_UnityAction_o *)0x0) &&
       (pUVar6->klass == UnityEngine_Events_UnityAction_TypeInfo)) {
      pUVar11 = pUVar6;
    }
    (__this->fields).takeOutAction = pUVar11;
  }
  else if ((phoneType - 5U < 2) || (phoneType == 9)) goto LAB_180363c37;
  objs = (System_Object_array *)0x0;
LAB_180363c37:
  PhonePanel__OpenPanel(__this,phoneType,objs,(MethodInfo *)0x0);
  return;
}


// ==== PhonePanel$$OpenWorkMap @ 180363cd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__OpenWorkMap(PhonePanel_o *__this,int32_t workid,MethodInfo *method)

{
  float fVar1;
  IntroductionWorkingpanel_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  ShoppongPanel_o *__this_01;
  longlong *plVar6;
  float fVar7;
  longlong lVar8;
  code *pcVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined8 local_res8;
  undefined8 local_res20;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar14 = 0;
  if (DAT_1826c2dc4 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a1c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dc4 = '\x01';
  }
  (__this->fields).current = 1;
  PhonePanel__CloseWorkPosShow(__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).IntroduceWorkPanel;
  fVar7 = local_60;
  if (__this_00 != (IntroductionWorkingpanel_o *)0x0) {
    IntroductionWorkingpanel__Hide(__this_00,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).topmenu;
    fVar7 = local_60;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      lVar8 = (**(code **)**(undefined8 **)
                            (
                            Method_UnityEngine_GameObject_GetComponentsInChildren<MaskableGraphic>__
                            + 0x30))
                        (pUVar2,0,(undefined8 *)
                                  **(undefined8 **)
                                    (
                                    Method_UnityEngine_GameObject_GetComponentsInChildren<MaskableGraphic>__
                                    + 0x30));
      (__this->fields).mapscale = 0.7;
      pUVar3 = (__this->fields).mapTransform;
      fVar7 = local_60;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cdc30 = pcVar9;
        }
        lVar10 = (*DAT_1826cdc30)(pUVar3);
        fVar1 = (__this->fields).mapscale;
        fVar7 = local_60;
        if (lVar10 != 0) {
          local_78 = CONCAT44(fVar1,fVar1);
          uStack_70 = CONCAT44(uStack_70._4_4_,DAT_182365f50);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cae70 = pcVar9;
          }
          (*DAT_1826cae70)(lVar10,&local_78);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          fVar7 = local_60;
          if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
            pFVar5 = (pFVar4->fields).m_PlayerManager;
            pUVar3 = (__this->fields).mapTransform;
            if ((((pUVar3 != (UnityEngine_Transform_o *)0x0) &&
                 (lVar10 = UnityEngine_Transform__Find(pUVar3,STR_player_26f52e8,0),
                 fVar7 = local_60, lVar10 != 0)) &&
                (lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                    (lVar10,
                                     Method_UnityEngine_Component_GetComponent<RectTransform>__),
                fVar7 = local_60, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
               (pUVar2 = (pFVar5->fields).PlayerPrefab, pUVar2 != (UnityEngine_GameObject_o *)0x0))
            {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar9 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cbf40 = pcVar9;
              }
              lVar11 = (*DAT_1826cbf40)(pUVar2);
              fVar7 = local_60;
              if (lVar11 != 0) {
                local_78 = 0;
                uStack_70 = uStack_70 & 0xffffffff00000000;
                if (DAT_1826cb250 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar9 == (code *)0x0) {
                    uVar13 = FUN_180116240(
                                          "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cb250 = pcVar9;
                }
                (*DAT_1826cb250)(lVar11,&local_78);
                pUVar2 = (pFVar5->fields).PlayerPrefab;
                fVar7 = local_60;
                if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar9 == (code *)0x0) {
                      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826cbf40 = pcVar9;
                  }
                  lVar11 = (*DAT_1826cbf40)(pUVar2);
                  fVar7 = local_60;
                  if (lVar11 != 0) {
                    local_68 = 0;
                    local_60 = 0.0;
                    if (DAT_1826cb250 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar9 == (code *)0x0) {
                        uVar13 = FUN_180116240(
                                              "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826cb250 = pcVar9;
                    }
                    (*DAT_1826cb250)(lVar11,&local_68);
                    local_res8 = CONCAT44(local_60 * DAT_1823665e0,(float)local_78 * DAT_1823665e0);
                    fVar7 = local_60;
                    if (lVar10 != 0) {
                      if (DAT_1826ced28 == (code *)0x0) {
                        pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                        if (pcVar9 == (code *)0x0) {
                          uVar13 = FUN_180116240(
                                                "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826ced28 = pcVar9;
                      }
                      (*DAT_1826ced28)(lVar10,&local_res8);
                      pUVar3 = (__this->fields).mapTransform;
                      fVar7 = local_60;
                      if ((pUVar3 != (UnityEngine_Transform_o *)0x0) &&
                         (lVar10 = UnityEngine_Transform__Find(pUVar3,STR_player_26f52e8,0),
                         fVar7 = local_60, lVar10 != 0)) {
                        lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                           (lVar10,
                                            Method_UnityEngine_Component_GetComponent<RectTransform>__
                                           );
                        pUVar2 = (pFVar5->fields).PlayerPrefab;
                        fVar7 = local_60;
                        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()"
                                                          );
                            if (pcVar9 == (code *)0x0) {
                              uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar13,0);
                            }
                            DAT_1826cbf40 = pcVar9;
                          }
                          lVar11 = (*DAT_1826cbf40)(pUVar2);
                          fVar7 = local_60;
                          if (lVar11 != 0) {
                            local_78 = 0;
                            uStack_70 = 0;
                            if (DAT_1826cadb0 == (code *)0x0) {
                              pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                              if (pcVar9 == (code *)0x0) {
                                uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar13,0);
                              }
                              DAT_1826cadb0 = pcVar9;
                            }
                            (*DAT_1826cadb0)(lVar11,&local_78);
                            local_58 = local_78;
                            uStack_50 = uStack_70;
                            puVar12 = (undefined8 *)FUN_181726830(&local_68,&local_58);
                            local_68 = *puVar12;
                            local_60 = (float)((uint)((ulonglong)local_68 >> 0x20) ^ DAT_182367740);
                            fVar7 = *(float *)(puVar12 + 1);
                            if (lVar10 != 0) {
                              local_68 = 0;
                              UnityEngine_Transform__set_localEulerAngles(lVar10,&local_68,0);
                              pUVar3 = (__this->fields).mapTransform;
                              local_res8 = CONCAT44(local_res8._4_4_,workid);
                              uVar13 = FUN_18011de60(int_TypeInfo,&local_res8);
                              uVar13 = System_String__Concat(STR_work__26f5c18,uVar13,0);
                              fVar7 = local_60;
                              if (((pUVar3 != (UnityEngine_Transform_o *)0x0) &&
                                  (lVar10 = UnityEngine_Transform__Find(pUVar3,uVar13,0),
                                  fVar7 = local_60, lVar10 != 0)) &&
                                 (lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                                     (lVar10,
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  ), fVar7 = local_60, lVar10 != 0)) {
                                local_res20 = 0;
                                if (DAT_1826cec70 == (code *)0x0) {
                                  pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                                  if (pcVar9 == (code *)0x0) {
                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar13,0);
                                  }
                                  DAT_1826cec70 = pcVar9;
                                }
                                (*DAT_1826cec70)(lVar10,&local_res20);
                                pUVar3 = (__this->fields).mapTransform;
                                local_res8 = CONCAT44(local_res8._4_4_,workid);
                                uVar13 = FUN_18011de60(int_TypeInfo,&local_res8);
                                uVar13 = System_String__Concat(STR_work__26f5c18,uVar13,0);
                                fVar7 = local_60;
                                if (((pUVar3 != (UnityEngine_Transform_o *)0x0) &&
                                    (lVar10 = UnityEngine_Transform__Find(pUVar3,uVar13,0),
                                    fVar7 = local_60, lVar10 != 0)) &&
                                   (lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                                       (lVar10,
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  ), fVar7 = local_60, lVar10 != 0)) {
                                  local_res8 = 0;
                                  if (DAT_1826cec70 == (code *)0x0) {
                                    pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                                    if (pcVar9 == (code *)0x0) {
                                      uVar13 = FUN_180116240(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar13,0);
                                    }
                                    DAT_1826cec70 = pcVar9;
                                  }
                                  (*DAT_1826cec70)(lVar10,&local_res8);
                                  pUVar3 = (__this->fields).mapTransform;
                                  fVar7 = local_60;
                                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                    lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                                       (pUVar3,
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                    local_res20 = CONCAT44((float)(local_res8._4_4_ ^ DAT_182367740)
                                                           * DAT_182365e98,
                                                           (float)((uint)local_res20 ^ DAT_182367740
                                                                  ) * DAT_182365e98);
                                    fVar7 = local_60;
                                    if (lVar10 != 0) {
                                      local_res8 = local_res20;
                                      if (DAT_1826ced28 == (code *)0x0) {
                                        pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                                        if (pcVar9 == (code *)0x0) {
                                          uVar13 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar13,0);
                                        }
                                        DAT_1826ced28 = pcVar9;
                                      }
                                      (*DAT_1826ced28)(lVar10,&local_res8);
                                      pUVar2 = (__this->fields).desktop;
                                      fVar7 = local_60;
                                      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                        if (DAT_1826ccce0 == (code *)0x0) {
                                          pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                          if (pcVar9 == (code *)0x0) {
                                            uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar13,0);
                                          }
                                          DAT_1826ccce0 = pcVar9;
                                        }
                                        (*DAT_1826ccce0)(pUVar2,0);
                                        pUVar2 = (__this->fields).mappanel;
                                        fVar7 = local_60;
                                        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                          if (DAT_1826ccce0 == (code *)0x0) {
                                            pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                            if (pcVar9 == (code *)0x0) {
                                              uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar13,0);
                                            }
                                            DAT_1826ccce0 = pcVar9;
                                          }
                                          (*DAT_1826ccce0)(pUVar2);
                                          __this_01 = (__this->fields).shoppong;
                                          fVar7 = local_60;
                                          if (__this_01 != (ShoppongPanel_o *)0x0) {
                                            ShoppongPanel__Hide(__this_01,(MethodInfo *)0x0);
                                            pUVar3 = (__this->fields).mapTransform;
                                            local_res8 = CONCAT44(local_res8._4_4_,workid);
                                            uVar13 = FUN_18011de60(int_TypeInfo,&local_res8);
                                            uVar13 = System_String__Concat
                                                               (STR_work__26f5c18,uVar13,0);
                                            fVar7 = local_60;
                                            if ((pUVar3 != (UnityEngine_Transform_o *)0x0) &&
                                               (lVar10 = UnityEngine_Transform__Find
                                                                   (pUVar3,uVar13,0),
                                               fVar7 = local_60, lVar10 != 0)) {
                                              if (DAT_1826cda70 == (code *)0x0) {
                                                pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                if (pcVar9 == (code *)0x0) {
                                                  uVar13 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                }
                                                DAT_1826cda70 = pcVar9;
                                              }
                                              lVar10 = (*DAT_1826cda70)(lVar10);
                                              fVar7 = local_60;
                                              if (lVar10 != 0) {
                                                if (DAT_1826ccce0 == (code *)0x0) {
                                                  pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar9 == (code *)0x0) {
                                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar9;
                                                }
                                                (*DAT_1826ccce0)(lVar10,1);
                                                fVar7 = local_60;
                                                if (lVar8 != 0) {
                                                  while( true ) {
                                                    if ((int)*(uint *)(lVar8 + 0x18) <= (int)uVar14)
                                                    {
                                                      return;
                                                    }
                                                    if (*(uint *)(lVar8 + 0x18) <= uVar14) {
                                                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar13,0);
                                                    }
                                                    plVar6 = *(longlong **)
                                                              (lVar8 + 0x20 +
                                                              (longlong)(int)uVar14 * 8);
                                                    fVar7 = local_60;
                                                    if (plVar6 == (longlong *)0x0) break;
                                                    local_58 = CONCAT44(_UNK_182367634,
                                                                        _DAT_182367630);
                                                    uStack_50 = CONCAT44(_UNK_18236763c,
                                                                         _UNK_182367638);
                                                    (**(code **)(*plVar6 + 0x2a0))
                                                              (plVar6,&local_58,
                                                               *(undefined8 *)(*plVar6 + 0x2a8));
                                                    uVar14 = uVar14 + 1;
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
  }
  local_60 = fVar7;
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhonePanel$$OpenPanel @ 180364620

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__OpenPanel
               (PhonePanel_o *__this,int32_t phoneType,System_Object_array *objs,MethodInfo *method)

{
  float fVar1;
  byte bVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  FrameWork_UIManager_o *__this_01;
  takeOutResult_o *__this_02;
  ShoppongPanel_o *pSVar6;
  IntroductionWorkingpanel_o *__this_03;
  PhoneFriendsPanel_o *__this_04;
  PhoneChatPanel_o *pPVar7;
  Il2CppObject *pIVar8;
  NewAppPanel_o *__this_05;
  bool bVar9;
  longlong lVar10;
  longlong lVar11;
  System_Object_array *objs_00;
  code *pcVar12;
  longlong *plVar13;
  undefined8 uVar14;
  uint uVar15;
  Il2CppObject *pIVar16;
  Il2CppObject *pIVar17;
  Il2CppObject *pIVar18;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  PhoneChatPanel_o *local_40;
  Il2CppObject *local_38;
  Il2CppObject *local_30;
  Il2CppObject *local_28;
  
  uVar15 = 0;
  if (DAT_1826c2d70 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a10 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d70 = '\x01';
  }
  PhonePanel__CloseWorkPosShow(__this,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    (__this->fields).current = phoneType;
    pUVar4 = (__this->fields).topmenu;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      lVar10 = (**(code **)**(undefined8 **)
                             (
                             Method_UnityEngine_GameObject_GetComponentsInChildren<MaskableGraphic>__
                             + 0x30))(pUVar4,0);
      switch(phoneType) {
      case 0:
        (__this->fields).mapscale = 0.8;
        pUVar5 = (__this->fields).mapTransform;
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          lVar11 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar5,0);
          fVar1 = (__this->fields).mapscale;
          if (lVar11 != 0) {
            local_88 = (longlong *)CONCAT44(fVar1,fVar1);
            uStack_80 = CONCAT44(uStack_80._4_4_,DAT_182365f50);
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar14 = FUN_180116240(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cae70 = pcVar12;
            }
            (*DAT_1826cae70)(lVar11,&local_88);
            pUVar4 = (__this->fields).desktop;
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar4,1,0);
              pUVar4 = (__this->fields).mappanel;
              if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar4,0,0);
                pSVar6 = (__this->fields).shoppong;
                if ((pSVar6 != (ShoppongPanel_o *)0x0) &&
                   (ShoppongPanel__Hide(pSVar6,(MethodInfo *)0x0), lVar10 != 0)) {
                  while( true ) {
                    if ((int)*(uint *)(lVar10 + 0x18) <= (int)uVar15) {
                      return;
                    }
                    if (*(uint *)(lVar10 + 0x18) <= uVar15) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    plVar13 = *(longlong **)(lVar10 + 0x20 + (longlong)(int)uVar15 * 8);
                    if (plVar13 == (longlong *)0x0) break;
                    local_88 = (longlong *)CONCAT44(_UNK_182366f94,_DAT_182366f90);
                    uStack_80 = CONCAT44(_UNK_182366f9c,_UNK_182366f98);
                    (**(code **)(*plVar13 + 0x2a0))
                              (plVar13,&local_88,*(undefined8 *)(*plVar13 + 0x2a8));
                    uVar15 = uVar15 + 1;
                  }
                }
              }
            }
          }
        }
        break;
      case 1:
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar3->fields).m_UIManager;
          objs_00 = (System_Object_array *)
                    Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                              (Method_System_Array_Empty<object>__);
          if (__this_01 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_01,0x51,false,objs_00,(MethodInfo *)0x0);
            return;
          }
        }
        break;
      case 2:
        __this_02 = (__this->fields).outResult;
        if (__this_02 != (takeOutResult_o *)0x0) {
          takeOutResult__Show(__this_02,(MethodInfo *)0x0);
          return;
        }
        break;
      case 3:
        pSVar6 = (__this->fields).shoppong;
        if (pSVar6 != (ShoppongPanel_o *)0x0) {
          ShoppongPanel__Show(pSVar6,(MethodInfo *)0x0);
          return;
        }
        break;
      case 4:
        __this_03 = (__this->fields).IntroduceWorkPanel;
        if (__this_03 != (IntroductionWorkingpanel_o *)0x0) {
          IntroductionWorkingpanel__Show(__this_03,(MethodInfo *)0x0);
          return;
        }
        break;
      case 5:
        pPVar7 = (__this->fields).phChatPanel;
        if (objs != (System_Object_array *)0x0) {
          uVar15 = (uint)objs->max_length;
          if (uVar15 < 2) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pIVar8 = objs->m_Items[1];
          if (uVar15 < 3) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pIVar17 = objs->m_Items[2];
          if (pPVar7 != (PhoneChatPanel_o *)0x0) {
            if (pIVar17 == (Il2CppObject *)0x0) {
              pIVar16 = (Il2CppObject *)0x0;
            }
            else {
              bVar2 = (NPCConf_TypeInfo->_2).typeHierarchyDepth;
              if (((pIVar17->klass->_2).typeHierarchyDepth < bVar2) ||
                 ((pIVar17->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
                  (Il2CppClass *)NPCConf_TypeInfo)) {
                bVar9 = false;
              }
              else {
                bVar9 = true;
              }
              pIVar16 = (Il2CppObject *)0x0;
              if (bVar9) {
                pIVar16 = pIVar17;
              }
            }
            if (pIVar8 == (Il2CppObject *)0x0) {
              pIVar17 = (Il2CppObject *)0x0;
            }
            else {
              bVar2 = (DialogConf_TypeInfo->_2).typeHierarchyDepth;
              if (((pIVar8->klass->_2).typeHierarchyDepth < bVar2) ||
                 ((pIVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
                  (Il2CppClass *)DialogConf_TypeInfo)) {
                bVar9 = false;
              }
              else {
                bVar9 = true;
              }
              pIVar17 = (Il2CppObject *)0x0;
              if (bVar9) {
                pIVar17 = pIVar8;
              }
            }
            if (DAT_1826c3e4e == '\0') {
              local_88 = (longlong *)0x0;
              uStack_80 = 0;
              uStack_78 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38878 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3887c + DAT_1826bf490),
                            &local_88);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c3e4e = '\x01';
            }
            local_64 = 0;
            local_40 = pPVar7;
            local_38 = pIVar16;
            local_30 = pIVar17;
            lVar10 = System_Threading_Thread__get_CurrentThread(0);
            if (lVar10 != 0) {
              if (((*(longlong *)(lVar10 + 0x40) != 0) &&
                  (plVar13 = *(longlong **)(*(longlong *)(lVar10 + 0x40) + 0x18),
                  plVar13 != (longlong *)0x0)) ||
                 (plVar13 = (longlong *)
                            System_Threading_SynchronizationContext__GetThreadLocalContext(0),
                 plVar13 != (longlong *)0x0)) {
                (**(code **)(*plVar13 + 400))(plVar13,*(undefined8 *)(*plVar13 + 0x198));
              }
              uStack_80 = 0;
              uStack_78 = 0;
              uStack_70 = 0;
              local_88._0_4_ = SUB84(plVar13,0);
              local_88._4_4_ = (undefined4)((ulonglong)plVar13 >> 0x20);
              local_60 = (undefined4)local_88;
              uStack_5c = local_88._4_4_;
              uStack_58 = 0;
              uStack_54 = 0;
              local_50 = 0;
              uStack_4c = 0;
              uStack_48 = 0;
              uStack_44 = 0;
              local_68 = 0xffffffff;
              local_88 = plVar13;
              FUN_181c9cac0(&local_88,&local_68,
                            Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PhoneChatPanel_<ShowPanel>d__30>__
                           );
              return;
            }
          }
        }
        break;
      case 6:
        pPVar7 = (__this->fields).phChatPanel;
        if (objs != (System_Object_array *)0x0) {
          if ((uint)objs->max_length < 2) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pIVar8 = objs->m_Items[1];
          if (pPVar7 != (PhoneChatPanel_o *)0x0) {
            pIVar17 = (Il2CppObject *)0x0;
            if ((pIVar8 != (Il2CppObject *)0x0) && (pIVar8->klass == (Il2CppClass *)string_TypeInfo)
               ) {
              pIVar17 = pIVar8;
            }
            if (DAT_1826c3e64 == '\0') {
              local_88 = (longlong *)0x0;
              uStack_80 = 0;
              uStack_78 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38880 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38884 + DAT_1826bf490),
                            &local_88);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c3e64 = '\x01';
            }
            local_64 = 0;
            local_30 = (Il2CppObject *)0x0;
            local_40 = pPVar7;
            local_38 = pIVar17;
            lVar10 = System_Threading_Thread__get_CurrentThread(0);
            if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (((*(longlong *)(lVar10 + 0x40) != 0) &&
                (plVar13 = *(longlong **)(*(longlong *)(lVar10 + 0x40) + 0x18),
                plVar13 != (longlong *)0x0)) ||
               (plVar13 = (longlong *)
                          System_Threading_SynchronizationContext__GetThreadLocalContext(0),
               plVar13 != (longlong *)0x0)) {
              (**(code **)(*plVar13 + 400))(plVar13,*(undefined8 *)(*plVar13 + 0x198));
            }
            uStack_80 = 0;
            uStack_78 = 0;
            uStack_70 = 0;
            local_88._0_4_ = SUB84(plVar13,0);
            local_88._4_4_ = (undefined4)((ulonglong)plVar13 >> 0x20);
            local_60 = (undefined4)local_88;
            uStack_5c = local_88._4_4_;
            uStack_58 = 0;
            uStack_54 = 0;
            local_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0;
            uStack_44 = 0;
            local_68 = 0xffffffff;
            local_88 = plVar13;
            FUN_181c9c9d0(&local_88,&local_68,
                          Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PhoneChatPanel_<ShowPanel>d__29>__
                         );
            return;
          }
        }
        break;
      case 7:
        __this_04 = (__this->fields).frientPanel;
        if (__this_04 != (PhoneFriendsPanel_o *)0x0) {
          PhoneFriendsPanel__OnWillShowPanel(__this_04,(MethodInfo *)0x0);
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar12 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cda70 = pcVar12;
          }
          lVar10 = (*DAT_1826cda70)(__this_04);
          if (lVar10 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar12 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826ccce0 = pcVar12;
            }
            (*DAT_1826ccce0)(lVar10,1);
            return;
          }
        }
        break;
      default:
        return;
      case 9:
        pPVar7 = (__this->fields).phChatPanel;
        if (objs != (System_Object_array *)0x0) {
          uVar15 = (uint)objs->max_length;
          if (uVar15 < 2) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pIVar8 = objs->m_Items[1];
          if (uVar15 < 3) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pIVar17 = objs->m_Items[2];
          if (uVar15 < 4) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pIVar16 = objs->m_Items[3];
          if (pPVar7 != (PhoneChatPanel_o *)0x0) {
            pIVar18 = (Il2CppObject *)0x0;
            if ((pIVar16 != (Il2CppObject *)0x0) &&
               (pIVar16->klass == (Il2CppClass *)UnityEngine_Events_UnityAction_TypeInfo)) {
              pIVar18 = pIVar16;
            }
            if (pIVar17 == (Il2CppObject *)0x0) {
              pIVar16 = (Il2CppObject *)0x0;
            }
            else {
              bVar2 = (NPCConf_TypeInfo->_2).typeHierarchyDepth;
              if (((pIVar17->klass->_2).typeHierarchyDepth < bVar2) ||
                 ((pIVar17->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
                  (Il2CppClass *)NPCConf_TypeInfo)) {
                bVar9 = false;
              }
              else {
                bVar9 = true;
              }
              pIVar16 = (Il2CppObject *)0x0;
              if (bVar9) {
                pIVar16 = pIVar17;
              }
            }
            if (pIVar8 == (Il2CppObject *)0x0) {
              pIVar17 = (Il2CppObject *)0x0;
            }
            else {
              bVar2 = (DialogConf_TypeInfo->_2).typeHierarchyDepth;
              if (((pIVar8->klass->_2).typeHierarchyDepth < bVar2) ||
                 ((pIVar8->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
                  (Il2CppClass *)DialogConf_TypeInfo)) {
                bVar9 = false;
              }
              else {
                bVar9 = true;
              }
              pIVar17 = (Il2CppObject *)0x0;
              if (bVar9) {
                pIVar17 = pIVar8;
              }
            }
            if (DAT_1826c3e7b == '\0') {
              local_88 = (longlong *)0x0;
              uStack_80 = 0;
              uStack_78 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38870 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38874 + DAT_1826bf490),
                            &local_88);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c3e7b = '\x01';
            }
            local_64 = 0;
            local_40 = pPVar7;
            local_38 = pIVar16;
            local_30 = pIVar17;
            local_28 = pIVar18;
            lVar10 = System_Threading_Thread__get_CurrentThread(0);
            if (lVar10 != 0) {
              if (((*(longlong *)(lVar10 + 0x40) != 0) &&
                  (plVar13 = *(longlong **)(*(longlong *)(lVar10 + 0x40) + 0x18),
                  plVar13 != (longlong *)0x0)) ||
                 (plVar13 = (longlong *)
                            System_Threading_SynchronizationContext__GetThreadLocalContext(0),
                 plVar13 != (longlong *)0x0)) {
                (**(code **)(*plVar13 + 400))(plVar13,*(undefined8 *)(*plVar13 + 0x198));
              }
              uStack_80 = 0;
              uStack_78 = 0;
              uStack_70 = 0;
              local_88._0_4_ = SUB84(plVar13,0);
              local_88._4_4_ = (undefined4)((ulonglong)plVar13 >> 0x20);
              local_60 = (undefined4)local_88;
              uStack_5c = local_88._4_4_;
              uStack_58 = 0;
              uStack_54 = 0;
              local_50 = 0;
              uStack_4c = 0;
              uStack_48 = 0;
              uStack_44 = 0;
              local_68 = 0xffffffff;
              local_88 = plVar13;
              FUN_181c9cbb0(&local_88,&local_68,
                            Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PhoneChatPanel_<ShowPanel>d__32>__
                           );
              return;
            }
          }
        }
        break;
      case 10:
        __this_05 = (__this->fields).newsAppPanel;
        if (__this_05 != (NewAppPanel_o *)0x0) {
          NewAppPanel__Show(__this_05,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhonePanel$$OpenCommmunictionPanel @ 180364f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__OpenCommmunictionPanel
               (PhonePanel_o *__this,npcBriefConfig_o *_npc,MethodInfo *method)

{
  PhoneCommunicationPanel_o *__this_00;
  
  __this_00 = (__this->fields).CommunicationPanel;
  (__this->fields).current = 8;
  if (__this_00 == (PhoneCommunicationPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PhoneCommunicationPanel__ShowPanel(__this_00,_npc,__this,(MethodInfo *)0x0);
  return;
}


// ==== PhonePanel$$OpenRandomChatCommunictionPanel @ 180364f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__OpenRandomChatCommunictionPanel
               (PhonePanel_o *__this,RandomPhoneFriend_o *_rpf,MethodInfo *method)

{
  PhoneCommunicationPanel_o *__this_00;
  
  __this_00 = (__this->fields).CommunicationPanel;
  (__this->fields).current = 8;
  if (__this_00 == (PhoneCommunicationPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PhoneCommunicationPanel__ShowPanel(__this_00,_rpf,__this,(MethodInfo *)0x0);
  return;
}


// ==== PhonePanel$$NoticeShowTakeOutDisPlay @ 180364fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__NoticeShowTakeOutDisPlay
               (PhonePanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  uint uVar1;
  undefined4 uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  System_Collections_Generic_List_CutTakeOutListInfo__o *pSVar5;
  UnityEngine_Transform_o *pUVar6;
  longlong lVar7;
  longlong *plVar8;
  System_String_o *pSVar9;
  code *pcVar10;
  undefined8 uVar11;
  uint uVar12;
  longlong lVar13;
  undefined4 local_res20 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c2dbb == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389f4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dbb = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    pFVar4 = (pFVar3->fields).m_PlayerManager;
    uVar12 = 0;
    if (pFVar4 != (FrameWork_PlayerManager_o *)0x0) {
      lVar13 = 0x20;
      while (pSVar5 = (pFVar4->fields).CurHoldTakeOutList,
            pSVar5 != (System_Collections_Generic_List_CutTakeOutListInfo__o *)0x0) {
        uVar1 = (pSVar5->fields)._size;
        if ((int)uVar1 <= (int)uVar12) {
          return;
        }
        if (uVar1 <= uVar12) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar13 + -0x20);
        if ((lVar7 == 0) || (lVar7 = *(longlong *)(lVar7 + 0x18), lVar7 == 0)) break;
        uVar2 = *(undefined4 *)(lVar7 + 0x10);
        pUVar6 = (__this->fields).mapTransform;
        if (pUVar6 == (UnityEngine_Transform_o *)0x0) break;
        lVar7 = UnityEngine_Transform__Find(pUVar6,STR_takeOut_26f48c8,0);
        local_res20[0] = uVar2;
        plVar8 = (longlong *)FUN_18011de60(int_TypeInfo,local_res20);
        if (DAT_1826c7a47 == '\0') {
          local_48 = 0;
          local_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48390 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48394 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a47 = '\x01';
        }
        if (plVar8 == (longlong *)0x0) {
          pSVar9 = string_TypeInfo->static_fields->Empty;
        }
        else {
          pSVar9 = (System_String_o *)
                   (**(code **)(*plVar8 + 0x160))(plVar8,*(undefined8 *)(*plVar8 + 0x168));
        }
        if (lVar7 == 0) break;
        lVar7 = UnityEngine_Transform__Find(lVar7,pSVar9,0);
        if (lVar7 == 0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar10 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cda70 = pcVar10;
        }
        lVar7 = (*DAT_1826cda70)(lVar7);
        if (lVar7 == 0) break;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar10 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccce0 = pcVar10;
        }
        (*DAT_1826ccce0)(lVar7,1);
        uVar12 = uVar12 + 1;
        lVar13 = lVar13 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhonePanel$$RemoveTakeOutDidplay @ 180365240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__RemoveTakeOutDidplay
               (PhonePanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  undefined4 uVar1;
  Il2CppObject *pIVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  longlong *plVar5;
  System_String_o *pSVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined4 local_res10 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2db0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2db0 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pIVar2 = pars->m_Items[0];
    if (pIVar2 != (Il2CppObject *)0x0) {
      if ((pIVar2->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar2);
      }
      uVar1 = *(undefined4 *)&pIVar2[1].klass;
      pUVar3 = (__this->fields).mapTransform;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        lVar4 = UnityEngine_Transform__Find(pUVar3,STR_takeOut_26f48c8,0);
        local_res10[0] = uVar1;
        plVar5 = (longlong *)FUN_18011de60(int_TypeInfo,local_res10);
        if (DAT_1826c7a47 == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48390 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48394 + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a47 = '\x01';
        }
        if (plVar5 == (longlong *)0x0) {
          pSVar6 = string_TypeInfo->static_fields->Empty;
        }
        else {
          pSVar6 = (System_String_o *)
                   (**(code **)(*plVar5 + 0x160))(plVar5,*(undefined8 *)(*plVar5 + 0x168));
        }
        if (lVar4 != 0) {
          lVar4 = UnityEngine_Transform__Find(lVar4,pSVar6,0);
          if (lVar4 != 0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar7 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cda70 = pcVar7;
            }
            lVar4 = (*DAT_1826cda70)(lVar4);
            if (lVar4 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar7 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826ccce0 = pcVar7;
              }
                    /* WARNING: Could not recover jumptable at 0x000180365432. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826ccce0)(lVar4,0);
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


// ==== PhonePanel$$NoticeTaohuoRedDot @ 180365490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__NoticeTaohuoRedDot
               (PhonePanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  undefined1 uVar1;
  Il2CppObject *pIVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2ded == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ded = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pIVar2 = pars->m_Items[0];
    if (pIVar2 != (Il2CppObject *)0x0) {
      if ((pIVar2->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar2);
      }
      uVar1 = *(undefined1 *)&pIVar2[1].klass;
      pUVar3 = (__this->fields).taohuoRedDot;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar4 = UnityEngine_Object__op_Equality(pUVar3,0,0);
      if (cVar4 == '\0') {
        pUVar3 = (__this->fields).taohuoRedDot;
        if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803655c4;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(pUVar3,uVar1);
      }
      return;
    }
  }
LAB_1803655c4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhonePanel$$Update @ 180365600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__Update(PhonePanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c2d47 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a4c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d47 = '\x01';
  }
  uVar4 = STR_Mouse_ScrollWheel_26f5710;
  if ((__this->fields).current == 1) {
    if (DAT_1826d4a90 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a90 = pcVar2;
    }
    fVar5 = (float)(*DAT_1826d4a90)(uVar4);
    if (fVar5 != 0.0) {
      fVar5 = (__this->fields).mapscale;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cb4a8 = pcVar2;
      }
      fVar6 = (float)(*DAT_1826cb4a8)();
      uVar4 = STR_Mouse_ScrollWheel_26f5710;
      if (DAT_1826d4a90 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4a90 = pcVar2;
      }
      fVar7 = (float)(*DAT_1826d4a90)(uVar4);
      fVar5 = fVar7 * fVar6 * DAT_182366380 + fVar5;
      (__this->fields).mapscale = fVar5;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar6 = DAT_182365e44;
      if ((fVar5 < DAT_182365e44) || (fVar6 = DAT_182365edc, DAT_182365edc < fVar5)) {
        fVar5 = fVar6;
      }
      (__this->fields).mapscale = fVar5;
      pUVar1 = (__this->fields).mapTransform;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cdc30 = pcVar2;
        }
        lVar3 = (*DAT_1826cdc30)(pUVar1);
        fVar5 = (__this->fields).mapscale;
        if (lVar3 != 0) {
          local_58 = CONCAT44(fVar5,fVar5);
          local_50 = CONCAT44(local_50._4_4_,DAT_182365f50);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240(
                                   "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cae70 = pcVar2;
          }
          (*DAT_1826cae70)(lVar3,&local_58);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== PhonePanel$$InitDays @ 1803658c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__InitDays(PhonePanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  longlong *plVar3;
  UnityEngine_UI_Text_o *pUVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  System_DateTime_o _date;
  TransitionPanel_o *pTVar7;
  undefined8 uVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  System_String_o *pSVar13;
  System_String_o *pSVar14;
  undefined4 local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2d67 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x389ec + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d67 = '\x01';
  }
  pUVar1 = (__this->fields).time;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (__this_00 = (pFVar2->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) &&
       (pTVar7 = FrameWork_UIManager__GetPanel<TransitionPanel>
                           (__this_00,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
       pTVar7 != (TransitionPanel_o *)0x0)) &&
      ((pTVar7[1].monitor != (void *)0x0 &&
       (plVar3 = *(longlong **)((longlong)pTVar7[1].monitor + 0x60), plVar3 != (longlong *)0x0))))
     && (uVar8 = (**(code **)(*plVar3 + 0x5d0))(plVar3,*(undefined8 *)(*plVar3 + 0x5d8)),
        pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar8,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar1 = (__this->fields).smalltime;
    pUVar4 = (__this->fields).time;
    if ((pUVar4 != (UnityEngine_UI_Text_o *)0x0) &&
       (uVar8 = (*(pUVar4->klass->vtable)._74_get_text.methodPtr)
                          (pUVar4,(pUVar4->klass->vtable)._74_get_text.method),
       pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,uVar8);
      pUVar1 = (__this->fields).data;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar5 = (pFVar2->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0))
         && (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) {
        local_res8[0] = FUN_18149a4a0(&(pPVar6->fields).NowTime,2);
        uVar8 = FUN_18011de60(int_TypeInfo,local_res8);
        pIVar11 = (Il2CppObject *)System_String__Concat(uVar8,STR___26f5ae8);
        if (pSVar10 != (System_Object_array *)0x0) {
          if ((pIVar11 != (Il2CppObject *)0x0) &&
             (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
             lVar12 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pSVar10->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar10->m_Items[0] = pIVar11;
          if (pLVar9 != (LanguageTools_o *)0x0) {
            pSVar13 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar5 = (pFVar2->fields).m_PlayerManager,
                pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
               (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) {
              local_res8[0] = FUN_18149a4a0(&(pPVar6->fields).NowTime,3);
              uVar8 = FUN_18011de60(int_TypeInfo,local_res8);
              pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar10 != (System_Object_array *)0x0) {
                if ((STR___26f46f8 != (Il2CppObject *)0x0) &&
                   (lVar12 = FUN_18011e180(STR___26f46f8,(((pSVar10->obj).klass)->_1).element_class)
                   , lVar12 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((int)pSVar10->max_length == 0) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pSVar10->m_Items[0] = STR___26f46f8;
                if (pLVar9 != (LanguageTools_o *)0x0) {
                  pSVar14 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
                  uVar8 = System_String__Concat(pSVar13,uVar8,pSVar14,0);
                  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,uVar8);
                    pUVar1 = (__this->fields).week;
                    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                        (pFVar5 = (pFVar2->fields).m_PlayerManager,
                        pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                       (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) {
                      _date.fields.dateData =
                           (System_DateTime_Fields)(pPVar6->fields).NowTime.fields.dateData;
                      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pSVar13 = Tools__GetWeekStrByDateTime(_date,(MethodInfo *)0x0);
                      if (pSVar10 != (System_Object_array *)0x0) {
                        if ((pSVar13 != (System_String_o *)0x0) &&
                           (lVar12 = FUN_18011e180(pSVar13,(((pSVar10->obj).klass)->_1).
                                                           element_class), lVar12 == 0)) {
                          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar8,0);
                        }
                        if ((int)pSVar10->max_length == 0) {
                          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar8,0);
                        }
                        pSVar10->m_Items[0] = (Il2CppObject *)pSVar13;
                        if ((pLVar9 != (LanguageTools_o *)0x0) &&
                           (pSVar13 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
                           pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000180365cf9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar1,pSVar13,(pUVar1->klass->vtable)._75_set_text.method);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhonePanel$$.ctor @ 180365d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel___ctor(PhonePanel_o *__this,MethodInfo *method)

{
  (__this->fields).mapscale = 0.8;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== PhonePanel$$<OnInit>b__30_0 @ 180365d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__<OnInit>b__30_0(PhonePanel_o *__this,MethodInfo *method)

{
  PhonePanel__OpenPanel(__this,1,(System_Object_array *)0x0,(MethodInfo *)0x0);
  return;
}


// ==== PhonePanel$$<OnInit>b__30_1 @ 180365da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__<OnInit>b__30_1(PhonePanel_o *__this,MethodInfo *method)

{
  PhonePanel__OpenPanel(__this,7,(System_Object_array *)0x0,(MethodInfo *)0x0);
  return;
}


// ==== PhonePanel$$<OnInit>b__30_2 @ 180365db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__<OnInit>b__30_2(PhonePanel_o *__this,MethodInfo *method)

{
  PhonePanel__OpenPanel(__this,0,(System_Object_array *)0x0,(MethodInfo *)0x0);
  return;
}


// ==== PhonePanel$$<OnInit>b__30_3 @ 180365dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__<OnInit>b__30_3(PhonePanel_o *__this,MethodInfo *method)

{
  PhonePanel__OpenPanel(__this,3,(System_Object_array *)0x0,(MethodInfo *)0x0);
  return;
}


// ==== PhonePanel$$<OnInit>b__30_4 @ 180365dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__<OnInit>b__30_4(PhonePanel_o *__this,MethodInfo *method)

{
  PhonePanel__OpenPanel(__this,4,(System_Object_array *)0x0,(MethodInfo *)0x0);
  return;
}


// ==== PhonePanel$$<OnInit>b__30_5 @ 180365de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__<OnInit>b__30_5(PhonePanel_o *__this,MethodInfo *method)

{
  PhonePanel__OpenPanel(__this,10,(System_Object_array *)0x0,(MethodInfo *)0x0);
  return;
}


// ==== PhonePanel$$<OnWillShowPanel>b__32_0 @ 180365df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__<OnWillShowPanel>b__32_0
               (PhonePanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2db7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2db7 = '\x01';
  }
  pUVar1 = (__this->fields).phoneIm;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).phoneIm;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,s,0);
  }
  return;
}


// ==== PhonePanel$$<OnWillShowPanel>b__32_1 @ 180365ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel__<OnWillShowPanel>b__32_1
               (PhonePanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2dcf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38a3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dcf = '\x01';
  }
  pUVar1 = (__this->fields).phonebg;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).phonebg;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,s,0);
  }
  return;
}


// ==== PhonePanel.<>c$$.cctor @ 180365f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel_<>c___cctor(MethodInfo *method)

{
  PhonePanel___c_o *pPVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2dba == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53120 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53124 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dba = '\x01';
  }
  pPVar1 = (PhonePanel___c_o *)FUN_18011e230(PhonePanel_<>c_TypeInfo);
  PhonePanel_<>c_TypeInfo->static_fields->__9 = pPVar1;
  return;
}


// ==== PhonePanel.<>c$$<OnInit>b__30_6 @ 180366010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhonePanel_<>c__<OnInit>b__30_6(PhonePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  
  if (DAT_1826c2d6b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50dc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50dc4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d6b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR_________26f5cb8 != (Il2CppObject *)0x0) &&
         (lVar2 = FUN_18011e180(STR_________26f5cb8,(((pars->obj).klass)->_1).element_class),
         lVar2 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((int)pars->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pars->m_Items[0] = STR_________26f5cb8;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar3 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar3 != (System_String_o *)0x0) &&
           (lVar2 = FUN_18011e180(pSVar3,(((objs->obj).klass)->_1).element_class), lVar2 == 0)) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        if ((int)objs->max_length == 0) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar3;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xe0,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


