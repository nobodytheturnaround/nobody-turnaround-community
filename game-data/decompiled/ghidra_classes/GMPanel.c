// ==== GMPanel$$OnWillShowPanel @ 180782b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__OnWillShowPanel(GMPanel_o *__this,MethodInfo *method)

{
  SteamTool_o *pSVar1;
  char cVar2;
  
  if (DAT_1826c44ec == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44ec = '\x01';
  }
  pSVar1 = SteamTool_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pSVar1,0);
  Extension__SetVisable((__this->fields).innerObj,cVar2 != '\0',(MethodInfo *)0x0);
  return;
}


// ==== GMPanel$$OnInit @ 180782c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__OnInit(GMPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c450e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c450e = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).addTaskBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).addTaskBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_GMPanel_<OnInit>b__16_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_GMPanel_<OnInit>b__16_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(GMPanel_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        pUVar1 = (__this->fields).addMainTaskBtn;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar1 = (__this->fields).addMainTaskBtn;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar3 = Method_GMPanel_<OnInit>b__16_1__;
            *(undefined8 *)(lVar4 + 0x10) = *Method_GMPanel_<OnInit>b__16_1__;
            *(undefined8 **)(lVar4 + 0x28) = puVar3;
            *(GMPanel_o **)(lVar4 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
              pUVar1 = (__this->fields).CompleteTaskBtn;
              if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar2 = (pUVar1->fields).m_OnClick,
                 pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                pUVar1 = (__this->fields).CompleteTaskBtn;
                if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar2 = (pUVar1->fields).m_OnClick;
                  lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar3 = Method_GMPanel_<OnInit>b__16_2__;
                  *(undefined8 *)(lVar4 + 0x10) = *Method_GMPanel_<OnInit>b__16_2__;
                  *(undefined8 **)(lVar4 + 0x28) = puVar3;
                  *(GMPanel_o **)(lVar4 + 0x20) = __this;
                  if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
                    pUVar1 = (__this->fields).jumpdayBtn;
                    if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                       (pUVar2 = (pUVar1->fields).m_OnClick,
                       pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                      pUVar1 = (__this->fields).jumpdayBtn;
                      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar2 = (pUVar1->fields).m_OnClick;
                        lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar3 = Method_GMPanel_<OnInit>b__16_3__;
                        *(undefined8 *)(lVar4 + 0x10) = *Method_GMPanel_<OnInit>b__16_3__;
                        *(undefined8 **)(lVar4 + 0x28) = puVar3;
                        *(GMPanel_o **)(lVar4 + 0x20) = __this;
                        if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
                          pUVar1 = (__this->fields).OpenWorkStartBtn;
                          if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                             (pUVar2 = (pUVar1->fields).m_OnClick,
                             pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                            pUVar1 = (__this->fields).OpenWorkStartBtn;
                            if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                              pUVar2 = (pUVar1->fields).m_OnClick;
                              lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar3 = Method_GMPanel_<OnInit>b__16_4__;
                              *(undefined8 *)(lVar4 + 0x10) = *Method_GMPanel_<OnInit>b__16_4__;
                              *(undefined8 **)(lVar4 + 0x28) = puVar3;
                              *(GMPanel_o **)(lVar4 + 0x20) = __this;
                              if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
                                pUVar1 = (__this->fields).addshipBtn;
                                if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                                   (pUVar2 = (pUVar1->fields).m_OnClick,
                                   pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                                  pUVar1 = (__this->fields).addshipBtn;
                                  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                    pUVar2 = (pUVar1->fields).m_OnClick;
                                    lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar3 = Method_GMPanel_<OnInit>b__16_5__;
                                    *(undefined8 *)(lVar4 + 0x10) =
                                         *Method_GMPanel_<OnInit>b__16_5__;
                                    *(undefined8 **)(lVar4 + 0x28) = puVar3;
                                    *(GMPanel_o **)(lVar4 + 0x20) = __this;
                                    if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                    {
                                      UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
                                      pUVar1 = (__this->fields).addfriendBtn;
                                      if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                                         (pUVar2 = (pUVar1->fields).m_OnClick,
                                         pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0
                                         )) {
                                        UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                  (pUVar2,0);
                                        pUVar1 = (__this->fields).addfriendBtn;
                                        if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                          pUVar2 = (pUVar1->fields).m_OnClick;
                                          lVar4 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                          puVar3 = Method_GMPanel_<OnInit>b__16_6__;
                                          *(undefined8 *)(lVar4 + 0x10) =
                                               *Method_GMPanel_<OnInit>b__16_6__;
                                          *(undefined8 **)(lVar4 + 0x28) = puVar3;
                                          *(GMPanel_o **)(lVar4 + 0x20) = __this;
                                          if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o
                                                         *)0x0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (pUVar2,lVar4,0);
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


// ==== GMPanel$$RecoverPlayerState @ 180782fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__RecoverPlayerState(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  EmotionSystem_o *__this_00;
  System_Object_array *pSVar4;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44ba == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44ba = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0xe;
    pIVar5 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pSVar4 != (System_Object_array *)0x0) {
      if ((pIVar5 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0)) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((int)pSVar4->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar4->m_Items[0] = pIVar5;
      if ((STR_100_2704010 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(STR_100_2704010,(((pSVar4->obj).klass)->_1).element_class),
         lVar6 == 0)) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((uint)pSVar4->max_length < 2) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar4->m_Items[1] = STR_100_2704010;
      if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(pFVar2,0xbb9,pSVar4,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar2 = (pFVar1->fields).m_MessageManager;
          pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          local_res18[0] = 2;
          pIVar5 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res18);
          if (pSVar4 != (System_Object_array *)0x0) {
            if ((pIVar5 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0)
               ) {
              uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if ((int)pSVar4->max_length == 0) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pSVar4->m_Items[0] = pIVar5;
            if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage(pFVar2,0xbbc,pSVar4,(MethodInfo *)0x0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                pFVar2 = (pFVar1->fields).m_MessageManager;
                pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                local_res18[0] = 3;
                pIVar5 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res18);
                if (pSVar4 != (System_Object_array *)0x0) {
                  if ((pIVar5 != (Il2CppObject *)0x0) &&
                     (lVar6 = FUN_18011e180(pIVar5,(((pSVar4->obj).klass)->_1).element_class),
                     lVar6 == 0)) {
                    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar7,0);
                  }
                  if ((int)pSVar4->max_length == 0) {
                    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar7,0);
                  }
                  pSVar4->m_Items[0] = pIVar5;
                  if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (pFVar2,0xbbc,pSVar4,(MethodInfo *)0x0);
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar3 = (pFVar1->fields).m_PlayerManager,
                       pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
                      FrameWork_PlayerManager__ModifyPlayerAttribute
                                (pFVar3,0xb,100,(MethodInfo *)0x0);
                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                         (pFVar3 = (pFVar1->fields).m_PlayerManager,
                         pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
                        FrameWork_PlayerManager__ModifyPlayerAttribute
                                  (pFVar3,0xc,100,(MethodInfo *)0x0);
                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar3 = (pFVar1->fields).m_PlayerManager,
                           pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
                          FrameWork_PlayerManager__ModifyPlayerAttribute
                                    (pFVar3,0xd,100,(MethodInfo *)0x0);
                          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                             ((pFVar3 = (pFVar1->fields).m_PlayerManager,
                              pFVar3 != (FrameWork_PlayerManager_o *)0x0 &&
                              (__this_00 = (pFVar3->fields).emotionSystem,
                              __this_00 != (EmotionSystem_o *)0x0)))) {
                            EmotionSystem__ChangeEmotion(__this_00,DAT_1823666f8,(MethodInfo *)0x0);
                            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                              pFVar2 = (pFVar1->fields).m_MessageManager;
                              pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                              local_res18[0] = 1;
                              pIVar5 = (Il2CppObject *)
                                       FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
                              if (pSVar4 != (System_Object_array *)0x0) {
                                if ((pIVar5 != (Il2CppObject *)0x0) &&
                                   (lVar6 = FUN_18011e180(pIVar5,(((pSVar4->obj).klass)->_1).
                                                                 element_class), lVar6 == 0)) {
                                  uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar7,0);
                                }
                                if ((int)pSVar4->max_length == 0) {
                                  uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar7,0);
                                }
                                pSVar4->m_Items[0] = pIVar5;
                                if ((STR_24_2726298 != (Il2CppObject *)0x0) &&
                                   (lVar6 = FUN_18011e180(STR_24_2726298,
                                                          (((pSVar4->obj).klass)->_1).element_class)
                                   , lVar6 == 0)) {
                                  uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar7,0);
                                }
                                if ((uint)pSVar4->max_length < 2) {
                                  uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar7,0);
                                }
                                pSVar4->m_Items[1] = STR_24_2726298;
                                if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                                  FrameWork_MessageManager__DelayDispatchMessage
                                            (pFVar2,0xbb9,pSVar4,(MethodInfo *)0x0);
                                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                    pFVar2 = (pFVar1->fields).m_MessageManager;
                                    pSVar4 = (System_Object_array *)
                                             FUN_18010dcc0(object___TypeInfo,1);
                                    local_res18[0] = 1;
                                    pIVar5 = (Il2CppObject *)
                                             FUN_18011de60(DebuffEnum_TypeInfo,local_res18);
                                    if (pSVar4 != (System_Object_array *)0x0) {
                                      if ((pIVar5 != (Il2CppObject *)0x0) &&
                                         (lVar6 = FUN_18011e180(pIVar5,(((pSVar4->obj).klass)->_1).
                                                                       element_class), lVar6 == 0))
                                      {
                                        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar7,0);
                                      }
                                      if ((int)pSVar4->max_length == 0) {
                                        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar7,0);
                                      }
                                      pSVar4->m_Items[0] = pIVar5;
                                      if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                                        FrameWork_MessageManager__DelayDispatchMessage
                                                  (pFVar2,0xbbc,pSVar4,(MethodInfo *)0x0);
                                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->
                                                 Instance;
                                        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                          pFVar2 = (pFVar1->fields).m_MessageManager;
                                          pSVar4 = (System_Object_array *)
                                                   FUN_18010dcc0(object___TypeInfo,1);
                                          local_res18[0] = 0;
                                          pIVar5 = (Il2CppObject *)
                                                   FUN_18011de60(DebuffEnum_TypeInfo,local_res18);
                                          if (pSVar4 != (System_Object_array *)0x0) {
                                            if ((pIVar5 != (Il2CppObject *)0x0) &&
                                               (lVar6 = FUN_18011e180(pIVar5,(((pSVar4->obj).klass)
                                                                             ->_1).element_class),
                                               lVar6 == 0)) {
                                              uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar7,0);
                                            }
                                            if ((int)pSVar4->max_length == 0) {
                                              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar7,0);
                                            }
                                            pSVar4->m_Items[0] = pIVar5;
                                            if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                                              FrameWork_MessageManager__DelayDispatchMessage
                                                        (pFVar2,0xbbc,pSVar4,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$OpenBikePanel @ 180783660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__OpenBikePanel(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826c453a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c453a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (objs != (System_Object_array *)0x0) {
      if ((STR_3_2706850 != (Il2CppObject *)0x0) &&
         (lVar2 = FUN_18011e180(STR_3_2706850,(((objs->obj).klass)->_1).element_class), lVar2 == 0))
      {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((int)objs->max_length == 0) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      objs->m_Items[0] = STR_3_2706850;
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_00,0x51,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$ToUnlockChallenge @ 180783790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__ToUnlockChallenge(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SaveManager_o *pFVar2;
  FrameWork_GameOtherData_o *pFVar3;
  FrameWork_StoryUnLockData_o *pFVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4502 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24ca8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24cac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4502 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_SaveManager, pFVar2 != (FrameWork_SaveManager_o *)0x0)) &&
      (pFVar3 = (pFVar2->fields).gameotherdata, pFVar3 != (FrameWork_GameOtherData_o *)0x0)) &&
     (pFVar4 = (pFVar3->fields).unlockData, pFVar4 != (FrameWork_StoryUnLockData_o *)0x0)) {
    if ((pFVar4->fields).Story4 == 1) {
      return;
    }
    (pFVar4->fields).Story4 = 1;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_SaveManager, pFVar2 != (FrameWork_SaveManager_o *)0x0)) &&
       ((pFVar3 = (pFVar2->fields).gameotherdata, pFVar3 != (FrameWork_GameOtherData_o *)0x0 &&
        (pFVar4 = (pFVar3->fields).unlockData, pFVar4 != (FrameWork_StoryUnLockData_o *)0x0)))) {
      (pFVar4->fields).Story5 = 1;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_SaveManager, pFVar2 != (FrameWork_SaveManager_o *)0x0)) {
        FrameWork_SaveManager__SaveGameOtherData(pFVar2,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$UnLoadRankLabel @ 1807838b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__UnLoadRankLabel(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_RankLabelManager_o *__this_00;
  FrameWork_EvaluationNode_o *pFVar3;
  FrameWork_UIManager_o *__this_01;
  int iVar4;
  TransitionPanel_o *pTVar5;
  longlong *plVar6;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar7;
  System_String_o *pSVar8;
  longlong lVar9;
  undefined8 uVar10;
  int32_t layer;
  int32_t nodeid;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4560 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24ce8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24cec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4560 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (__this_00 = (pFVar2->fields).GetRankLabelSystem,
      __this_00 == (FrameWork_RankLabelManager_o *)0x0)) ||
     (pFVar3 = (__this_00->fields)._CurEvaluationNode, pFVar3 == (FrameWork_EvaluationNode_o *)0x0))
  goto LAB_180783b80;
  iVar4 = (pFVar3->fields)._Rid / 100;
  if (iVar4 == 1) {
    layer = 1;
    nodeid = 0xca;
LAB_1807839d5:
    FrameWork_RankLabelManager__SetUnLockNode(__this_00,layer,nodeid,false,(MethodInfo *)0x0);
  }
  else {
    if (iVar4 == 2) {
      layer = 2;
      nodeid = 0x12e;
      goto LAB_1807839d5;
    }
    if (iVar4 == 3) {
      layer = 3;
      nodeid = 0x193;
      goto LAB_1807839d5;
    }
    if (iVar4 == 4) {
      layer = 4;
      nodeid = 0x1f6;
      goto LAB_1807839d5;
    }
    if (iVar4 == 5) {
      layer = 5;
      nodeid = 0x25a;
      goto LAB_1807839d5;
    }
    if (iVar4 == 6) {
      nodeid = 0x2be;
      layer = 6;
      goto LAB_1807839d5;
    }
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
    pTVar5 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (__this_01,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar6 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR_____________2726420 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR_____________2726420,(((pars->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pars->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pars->m_Items[0] = STR_____________2726420;
      if ((__this_02 != (LanguageTools_o *)0x0) &&
         (pSVar8 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
         plVar6 != (longlong *)0x0)) {
        if ((pSVar8 != (System_String_o *)0x0) &&
           (lVar7 = FUN_18011e180(pSVar8,*(undefined8 *)(*plVar6 + 0x40)), lVar7 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)plVar6[3] == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        plVar6[4] = (longlong)pSVar8;
        local_res18[0] = 1;
        lVar7 = FUN_18011de60(int_TypeInfo,local_res18);
        if ((lVar7 != 0) &&
           (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if (*(uint *)(plVar6 + 3) < 2) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        plVar6[5] = lVar7;
        if (pTVar5 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180783b69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pTVar5->klass->vtable)._10_ShowPanel.methodPtr)
                    (pTVar5,plVar6,(pTVar5->klass->vtable)._10_ShowPanel.method);
          return;
        }
      }
    }
  }
LAB_180783b80:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$OpenOnLineShopPanel @ 180783be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__OpenOnLineShopPanel(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c4533 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4533 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x93,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$AddHealthy @ 180783ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddHealthy(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44b9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24b98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24b9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44b9 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0xe;
    pIVar2 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if ((pIVar2 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class), lVar3 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if ((STR_10_2733058 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_10_2733058,(((pParam->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((uint)pParam->max_length < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[1] = STR_10_2733058;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$ReduceHealthy @ 180783e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__ReduceHealthy(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44ce == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44ce = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0xe;
    pIVar2 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if ((pIVar2 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class), lVar3 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if ((STR__10_272ac50 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR__10_272ac50,(((pParam->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((uint)pParam->max_length < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[1] = STR__10_272ac50;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$AddMoney @ 180783fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddMoney(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4482 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24bc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24bc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4482 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if ((pIVar2 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class), lVar3 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if ((STR_10000_2724ef0 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_10000_2724ef0,(((pParam->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((uint)pParam->max_length < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[1] = STR_10000_2724ef0;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$ReduceMoney @ 180784120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__ReduceMoney(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44bc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44bc = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if ((pIVar2 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class), lVar3 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if ((STR__100000_2724de8 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR__100000_2724de8,(((pParam->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((uint)pParam->max_length < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[1] = STR__100000_2724de8;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$OpenJumpTimePanel @ 1807842a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__OpenJumpTimePanel(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826c44a7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44a7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (objs != (System_Object_array *)0x0) {
      if ((STR__1_2725f60 != (Il2CppObject *)0x0) &&
         (lVar2 = FUN_18011e180(STR__1_2725f60,(((objs->obj).klass)->_1).element_class), lVar2 == 0)
         ) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((int)objs->max_length == 0) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      objs->m_Items[0] = STR__1_2725f60;
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_00,0x17,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$GetAllFourStartZhengshu @ 1807843d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__GetAllFourStartZhengshu(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  CourseData_o *pCVar5;
  FrameWork_RankLabelManager_o *pFVar6;
  float value;
  
  if (DAT_1826c448a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24bf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24bfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c448a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
     ((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
      (pCVar5 = (pPVar4->fields).courseData, pCVar5 != (CourseData_o *)0x0)))) {
    CourseData__set_delivercertificate(pCVar5,1,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0 &&
          (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)))) &&
        (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)) &&
       (pCVar5 = (pPVar4->fields).courseData, pCVar5 != (CourseData_o *)0x0)) {
      CourseData__set_electricWeldercertificate(pCVar5,1,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
          && (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0))
         && ((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
             (pCVar5 = (pPVar4->fields).courseData, pCVar5 != (CourseData_o *)0x0)))) {
        CourseData__set_AutoRepairmancertificate(pCVar5,1,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0
             && (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)
             ))) && ((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
                     (pCVar5 = (pPVar4->fields).courseData, pCVar5 != (CourseData_o *)0x0)))) {
          CourseData__set_cookcertificate(pCVar5,1,(MethodInfo *)0x0);
          value = DAT_182365f50;
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0
              )) && (pFVar6 = (pFVar2->fields).GetRankLabelSystem,
                    pFVar6 != (FrameWork_RankLabelManager_o *)0x0)) {
            FrameWork_RankLabelManager__SetTargetValue(pFVar6,0xf5,DAT_182365f50,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar2 = (pFVar1->fields).m_PlayerManager,
                pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
               (pFVar6 = (pFVar2->fields).GetRankLabelSystem,
               pFVar6 != (FrameWork_RankLabelManager_o *)0x0)) {
              FrameWork_RankLabelManager__SetTargetAddValue
                        (pFVar6,0xf7,DAT_18236609c,(MethodInfo *)0x0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar2 = (pFVar1->fields).m_PlayerManager,
                  pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0
                 )) {
                PlayerDataSystem__SetAchivemntTargetAddValue(pPVar3,7,value,(MethodInfo *)0x0);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar2 = (pFVar1->fields).m_PlayerManager,
                    pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                   (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                   pPVar3 != (PlayerDataSystem_o *)0x0)) {
                  PlayerDataSystem__SetAchivemntTargetAddValue(pPVar3,7,value,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar2 = (pFVar1->fields).m_PlayerManager,
                      pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                     (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                     pPVar3 != (PlayerDataSystem_o *)0x0)) {
                    PlayerDataSystem__SetAchivemntTargetAddValue(pPVar3,7,value,(MethodInfo *)0x0);
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                        (pFVar2 = (pFVar1->fields).m_PlayerManager,
                        pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                       (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                       pPVar3 != (PlayerDataSystem_o *)0x0)) {
                      PlayerDataSystem__SetAchivemntTargetAddValue(pPVar3,7,value,(MethodInfo *)0x0)
                      ;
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


// ==== GMPanel$$AddInjured @ 180784780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddInjured(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44d1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24ba8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24bac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44d1 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 2;
    pIVar2 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res18);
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbbb,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$RemoveInjured @ 1807848b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__RemoveInjured(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4555 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4555 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 2;
    pIVar2 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res18);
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbbc,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$AddWound @ 1807849e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddWound(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4483 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24bf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24bf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4483 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 3;
    pIVar2 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res18);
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbbb,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$RemoveWound @ 180784b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__RemoveWound(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4550 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4550 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 3;
    pIVar2 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res18);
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbbc,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$AddSick @ 180784c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddSick(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44eb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24bdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44eb = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res18);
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbbb,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$RemoveSick @ 180784d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__RemoveSick(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44d6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44d6 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res18);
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbbc,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$AddDisease @ 180784ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddDisease(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c453c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24b78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24b7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c453c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 1;
    pIVar2 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res18);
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbbb,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$RemoveDisease @ 180784fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__RemoveDisease(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44ff == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44ff = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 1;
    pIVar2 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,local_res18);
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbbc,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$AddIntelligence @ 180785100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddIntelligence(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4531 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24bb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24bb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4531 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 == (FrameWork_PlayerManager_o *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,3,300,(MethodInfo *)0x0);
  return;
}


// ==== GMPanel$$AddTalent @ 1807851a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddTalent(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *__this_00;
  int32_t iVar3;
  
  if (DAT_1826c44c4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24be8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44c4 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).PlayerConf, __this_00 == (PlayerConf_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = PlayerConf__get_TalentPoints(__this_00,(MethodInfo *)0x0);
  PlayerConf__set_TalentPoints(__this_00,iVar3 + 0x32,(MethodInfo *)0x0);
  return;
}


// ==== GMPanel$$AddPhysic @ 180785250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddPhysic(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44a3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24bc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24bcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44a3 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 == (FrameWork_PlayerManager_o *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,4,300,(MethodInfo *)0x0);
  return;
}


// ==== GMPanel$$AddMentality @ 1807852f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddMentality(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4548 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24bb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24bbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4548 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 == (FrameWork_PlayerManager_o *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,5,300,(MethodInfo *)0x0);
  return;
}


// ==== GMPanel$$AddAgility @ 180785390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddAgility(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4484 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24b68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24b6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4484 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 == (FrameWork_PlayerManager_o *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,6,300,(MethodInfo *)0x0);
  return;
}


// ==== GMPanel$$AddFood @ 180785430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddFood(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44cd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24b90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24b94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44cd = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 == (FrameWork_PlayerManager_o *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,0xb,10,(MethodInfo *)0x0);
  return;
}


// ==== GMPanel$$ReduceFood @ 1807854d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__ReduceFood(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4512 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4512 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 == (FrameWork_PlayerManager_o *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,0xb,-10,(MethodInfo *)0x0);
  return;
}


// ==== GMPanel$$AddHygiene @ 180785570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddHygiene(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4480 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24ba0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24ba4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4480 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 == (FrameWork_PlayerManager_o *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,0xc,10,(MethodInfo *)0x0);
  return;
}


// ==== GMPanel$$ReduceHygine @ 180785610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__ReduceHygine(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44a6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44a6 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 == (FrameWork_PlayerManager_o *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,0xc,-10,(MethodInfo *)0x0);
  return;
}


// ==== GMPanel$$AddClean @ 1807856b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddClean(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4489 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24b70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24b74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4489 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 == (FrameWork_PlayerManager_o *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,0xd,10,(MethodInfo *)0x0);
  return;
}


// ==== GMPanel$$AddExpValue @ 180785750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddExpValue(GMPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_RankLabelManager_o *pFVar4;
  FrameWork_RankLabelModel_o *pFVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4532 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24b88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24b8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4532 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pFVar4 = (pFVar3->fields).GetRankLabelSystem, pFVar4 == (FrameWork_RankLabelManager_o *)0x0))
     || (pFVar5 = (pFVar4->fields).model, pFVar5 == (FrameWork_RankLabelModel_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  piVar1 = &(pFVar5->fields).ExpValue;
  *piVar1 = *piVar1 + 5;
  return;
}


// ==== GMPanel$$ReduceClean @ 180785800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__ReduceClean(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44c0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44c0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 == (FrameWork_PlayerManager_o *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,0xd,-10,(MethodInfo *)0x0);
  return;
}


// ==== GMPanel$$AddEmotion @ 1807858a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddEmotion(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  EmotionSystem_o *__this_00;
  
  if (DAT_1826c44b1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24b80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24b84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44b1 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).emotionSystem, __this_00 == (EmotionSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  EmotionSystem__ChangeEmotion(__this_00,DAT_182366598,(MethodInfo *)0x0);
  return;
}


// ==== GMPanel$$ReduceEmotion @ 180785950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__ReduceEmotion(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  EmotionSystem_o *__this_00;
  
  if (DAT_1826c44ee == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44ee = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).emotionSystem, __this_00 == (EmotionSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  EmotionSystem__ChangeEmotion(__this_00,DAT_182366a18,(MethodInfo *)0x0);
  return;
}


// ==== GMPanel$$AddRenYuan @ 180785a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddRenYuan(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44fb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24bd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24bd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44fb = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 8;
    pIVar2 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if ((pIVar2 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class), lVar3 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if ((STR_10_2733058 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_10_2733058,(((pParam->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((uint)pParam->max_length < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[1] = STR_10_2733058;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$ShowReceiveTaskList @ 180785b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__ShowReceiveTaskList(GMPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *pFVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44e9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24ca0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24ca4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44e9 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_TaskManager, pFVar3 != (FrameWork_TaskManager_o *)0x0)) &&
     (pSVar4 = (pFVar3->fields).holdtasklist,
     pSVar4 != (System_Collections_Generic_List_string__o *)0x0)) {
    lVar7 = 0x20;
    if (0 < (pSVar4->fields)._size) {
      lVar8 = 0x20;
      uVar5 = STR________id___2724ee0;
      for (uVar6 = 0; uVar1 = (pSVar4->fields)._size, (int)uVar6 < (int)uVar1; uVar6 = uVar6 + 1) {
        if (uVar1 <= uVar6) goto LAB_180785cfe;
        uVar5 = System_String__Concat
                          (uVar5,*(undefined8 *)
                                  ((longlong)((pSVar4->fields)._items)->m_Items + lVar8 + -0x20),
                           STR___2705410,0);
        lVar8 = lVar8 + 8;
      }
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_TaskManager, pFVar3 != (FrameWork_TaskManager_o *)0x0)) &&
       (pSVar4 = (pFVar3->fields).signaltasklist,
       pSVar4 != (System_Collections_Generic_List_string__o *)0x0)) {
      uVar5 = STR__________id___2725e80;
      uVar6 = 0;
      if (0 < (pSVar4->fields)._size) {
        for (; uVar1 = (pSVar4->fields)._size, (int)uVar6 < (int)uVar1; uVar6 = uVar6 + 1) {
          if (uVar1 <= uVar6) {
LAB_180785cfe:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0,uVar6);
          }
          uVar5 = System_String__Concat
                            (uVar5,*(undefined8 *)
                                    ((longlong)((pSVar4->fields)._items)->m_Items + lVar7 + -0x20),
                             STR___2705410,0);
          lVar7 = lVar7 + 8;
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$ShowCompleteTaskList @ 180785d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__ShowCompleteTaskList(GMPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *pFVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c4551 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4551 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_TaskManager, pFVar3 != (FrameWork_TaskManager_o *)0x0)) {
    pSVar4 = (pFVar3->fields).completetasklist;
    if (pSVar4 != (System_Collections_Generic_List_string__o *)0x0) {
      if (0 < (pSVar4->fields)._size) {
        lVar7 = 0x20;
        uVar5 = STR________id___2725700;
        while( true ) {
          uVar1 = (pSVar4->fields)._size;
          if ((int)uVar1 <= (int)uVar6) break;
          if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0,uVar6);
          }
          uVar5 = System_String__Concat
                            (uVar5,*(undefined8 *)
                                    ((longlong)((pSVar4->fields)._items)->m_Items + lVar7 + -0x20),
                             STR___2705410,0);
          uVar6 = uVar6 + 1;
          lVar7 = lVar7 + 8;
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$ShowDelayTaskList @ 180785e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__ShowDelayTaskList(GMPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_TaskManager_o *pFVar4;
  undefined8 uVar5;
  char cVar6;
  undefined8 uVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  System_String_o *pSVar10;
  undefined4 local_res18 [4];
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  System_Collections_Generic_Dictionary_string__int__o *local_a8;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  System_Collections_Generic_Dictionary_string__int__o *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  System_Collections_Generic_Dictionary_string__int__o *local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c4500 == '\0') {
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c9c + DAT_1826bf490),&local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4500 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_TaskManager, pFVar4 == (FrameWork_TaskManager_o *)0x0)) ||
     (local_a8 = (pFVar4->fields).CacheTaskDic,
     local_a8 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < (local_a8->fields).count - (local_a8->fields).freeCount) {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 2;
    uStack_a0 = (local_a8->fields).version;
    uStack_9c = 0;
    uStack_50 = (ulonglong)uStack_a0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 2;
    pSVar10 = STR__270fd88;
    local_58 = local_a8;
    while (cVar6 = FUN_180c85680(&local_58,
                                 Method_System_Collections_Generic_Dictionary_Enumerator<string,_int>_MoveNext__
                                ), cVar6 != '\0') {
      local_res18[0] = (undefined4)uStack_40;
      uVar7 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar5 = STR_______id_0_______1_____2725110;
      local_78 = (System_Collections_Generic_Dictionary_string__int__o *)0x0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      FUN_181694f60(&local_78,local_48,uVar7);
      local_a8 = local_78;
      uStack_a0 = (uint)uStack_70;
      uStack_9c = uStack_70._4_4_;
      local_98 = local_68;
      uStack_90 = uStack_60;
      pSVar8 = (System_String_o *)System_String__FormatHelper(0,uVar5,&local_a8,0);
      if (DAT_1826c7a10 == '\0') {
        local_c8 = 0;
        local_c0 = 0;
        local_b8 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                      &local_c8);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      if ((pSVar10 == (System_String_o *)0x0) ||
         (iVar1 = (pSVar10->fields).m_stringLength, iVar1 == 0)) {
        if ((pSVar8 == (System_String_o *)0x0) || ((pSVar8->fields).m_stringLength == 0)) {
          pSVar10 = string_TypeInfo->static_fields->Empty;
        }
        else {
          pSVar10 = pSVar8;
        }
      }
      else if ((pSVar8 != (System_String_o *)0x0) &&
              (iVar2 = (pSVar8->fields).m_stringLength, iVar2 != 0)) {
        pSVar9 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
        System_String__FillStringChecked(pSVar9,0,pSVar10);
        System_String__FillStringChecked(pSVar9,iVar1,pSVar8);
        pSVar10 = pSVar9;
      }
    }
  }
  return;
}


// ==== GMPanel$$ShowDelayAcceptTaskList @ 1807860b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__ShowDelayAcceptTaskList(GMPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_TaskManager_o *pFVar4;
  undefined8 uVar5;
  char cVar6;
  undefined8 uVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  System_String_o *pSVar10;
  undefined4 local_res18 [4];
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  System_Collections_Generic_Dictionary_string__int__o *local_a8;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  System_Collections_Generic_Dictionary_string__int__o *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  System_Collections_Generic_Dictionary_string__int__o *local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c4520 == '\0') {
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c94 + DAT_1826bf490),&local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4520 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_TaskManager, pFVar4 == (FrameWork_TaskManager_o *)0x0)) ||
     (local_a8 = (pFVar4->fields).CacheAcceptDic,
     local_a8 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < (local_a8->fields).count - (local_a8->fields).freeCount) {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 2;
    uStack_a0 = (local_a8->fields).version;
    uStack_9c = 0;
    uStack_50 = (ulonglong)uStack_a0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 2;
    pSVar10 = STR__270fd88;
    local_58 = local_a8;
    while (cVar6 = FUN_180c85680(&local_58,
                                 Method_System_Collections_Generic_Dictionary_Enumerator<string,_int>_MoveNext__
                                ), cVar6 != '\0') {
      local_res18[0] = (undefined4)uStack_40;
      uVar7 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar5 = STR_________id_0_______1_____2724d40;
      local_78 = (System_Collections_Generic_Dictionary_string__int__o *)0x0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      FUN_181694f60(&local_78,local_48,uVar7);
      local_a8 = local_78;
      uStack_a0 = (uint)uStack_70;
      uStack_9c = uStack_70._4_4_;
      local_98 = local_68;
      uStack_90 = uStack_60;
      pSVar8 = (System_String_o *)System_String__FormatHelper(0,uVar5,&local_a8,0);
      if (DAT_1826c7a10 == '\0') {
        local_c8 = 0;
        local_c0 = 0;
        local_b8 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                      &local_c8);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      if ((pSVar10 == (System_String_o *)0x0) ||
         (iVar1 = (pSVar10->fields).m_stringLength, iVar1 == 0)) {
        if ((pSVar8 == (System_String_o *)0x0) || ((pSVar8->fields).m_stringLength == 0)) {
          pSVar10 = string_TypeInfo->static_fields->Empty;
        }
        else {
          pSVar10 = pSVar8;
        }
      }
      else if ((pSVar8 != (System_String_o *)0x0) &&
              (iVar2 = (pSVar8->fields).m_stringLength, iVar2 != 0)) {
        pSVar9 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
        System_String__FillStringChecked(pSVar9,0,pSVar10);
        System_String__FillStringChecked(pSVar9,iVar1,pSVar8);
        pSVar10 = pSVar9;
      }
    }
  }
  return;
}


// ==== GMPanel$$AddStamina @ 180786360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__AddStamina(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44f5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24be0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24be4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44f5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 1;
    pIVar2 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if ((pIVar2 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class), lVar3 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if ((STR_3_2706850 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_3_2706850,(((pParam->obj).klass)->_1).element_class), lVar3 == 0
         )) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((uint)pParam->max_length < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[1] = STR_3_2706850;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$ReduceStamina @ 1807864e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__ReduceStamina(GMPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4556 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24c64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4556 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 1;
    pIVar2 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if ((pIVar2 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class), lVar3 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if ((STR__3_2725860 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR__3_2725860,(((pParam->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((uint)pParam->max_length < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[1] = STR__3_2725860;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$<OnInit>b__16_0 @ 180786660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__<OnInit>b__16_0(GMPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  System_String_o *taskid;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *__this_00;
  
  if (DAT_1826c4526 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24cb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24cb4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4526 = '\x01';
  }
  pUVar1 = (__this->fields).addTaskInput;
  if (pUVar1 != (UnityEngine_UI_InputField_o *)0x0) {
    taskid = (pUVar1->fields).m_Text;
    if ((taskid == (System_String_o *)0x0) || ((taskid->fields).m_stringLength == 0)) {
      return;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_TaskManager, __this_00 != (FrameWork_TaskManager_o *)0x0)) {
      FrameWork_TaskManager__AddTaskToList(__this_00,taskid,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$<OnInit>b__16_1 @ 180786720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__<OnInit>b__16_1(GMPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  System_String_o *taskid;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *__this_00;
  
  if (DAT_1826c454d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24cb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24cbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c454d = '\x01';
  }
  pUVar1 = (__this->fields).addMainTaskInput;
  if (pUVar1 != (UnityEngine_UI_InputField_o *)0x0) {
    taskid = (pUVar1->fields).m_Text;
    if ((taskid == (System_String_o *)0x0) || ((taskid->fields).m_stringLength == 0)) {
      return;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_TaskManager, __this_00 != (FrameWork_TaskManager_o *)0x0)) {
      FrameWork_TaskManager__AddSignalToList(__this_00,taskid,false,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$<OnInit>b__16_2 @ 1807867e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__<OnInit>b__16_2(GMPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  System_String_o *taskid;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c449f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24cc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24cc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c449f = '\x01';
  }
  pUVar1 = (__this->fields).CompleteTaskInput;
  if (pUVar1 == (UnityEngine_UI_InputField_o *)0x0) {
LAB_18078689e:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  taskid = (pUVar1->fields).m_Text;
  if ((taskid != (System_String_o *)0x0) && ((taskid->fields).m_stringLength != 0)) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar2->fields).m_TaskManager, __this_00 == (FrameWork_TaskManager_o *)0x0))
    goto LAB_18078689e;
    FrameWork_TaskManager__AddCompleteTaskToList(__this_00,taskid,1,false,(MethodInfo *)0x0);
  }
  return;
}


// ==== GMPanel$$<OnInit>b__16_3 @ 1807868b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__<OnInit>b__16_3(GMPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  System_String_o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  NightEventSystem_o *pNVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  NightEventSystem_o *local_20;
  undefined4 local_18;
  undefined8 local_14;
  undefined4 local_c;
  
  if (DAT_1826c4517 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24cc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24ccc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4517 = '\x01';
  }
  pUVar1 = (__this->fields).jumpdayInput;
  if (pUVar1 != (UnityEngine_UI_InputField_o *)0x0) {
    pSVar2 = (pUVar1->fields).m_Text;
    if (pSVar2 == (System_String_o *)0x0) {
      return;
    }
    if ((pSVar2->fields).m_stringLength == 0) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
      pNVar5 = (pFVar4->fields).nightSystem;
      uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar6 = System_Number__ParseInt32(pSVar2,7,uVar7);
      if (pNVar5 != (NightEventSystem_o *)0x0) {
        if (DAT_1826c3698 == '\0') {
          local_68 = (longlong *)0x0;
          uStack_60 = 0;
          uStack_58 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34c18 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34c1c + DAT_1826bf490),
                        &local_68);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3698 = '\x01';
        }
        local_44 = 0;
        local_14 = 0;
        local_c = 0;
        local_20 = pNVar5;
        local_18 = uVar6;
        lVar8 = System_Threading_Thread__get_CurrentThread(0);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (((*(longlong *)(lVar8 + 0x40) != 0) &&
            (plVar9 = *(longlong **)(*(longlong *)(lVar8 + 0x40) + 0x18), plVar9 != (longlong *)0x0)
            ) || (plVar9 = (longlong *)
                           System_Threading_SynchronizationContext__GetThreadLocalContext(0),
                 plVar9 != (longlong *)0x0)) {
          (**(code **)(*plVar9 + 400))(plVar9,*(undefined8 *)(*plVar9 + 0x198));
        }
        uStack_60 = 0;
        uStack_58 = 0;
        uStack_50 = 0;
        local_68._0_4_ = SUB84(plVar9,0);
        local_68._4_4_ = (undefined4)((ulonglong)plVar9 >> 0x20);
        local_40 = (undefined4)local_68;
        uStack_3c = local_68._4_4_;
        uStack_38 = 0;
        uStack_34 = 0;
        local_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        local_48 = 0xffffffff;
        local_68 = plVar9;
        FUN_180c24490(&local_68,&local_48,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<NightEventSystem_<JumpDays>d__33>__
                     );
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$<OnInit>b__16_4 @ 180786ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__<OnInit>b__16_4(GMPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  System_String_o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  longlong lVar4;
  undefined8 uVar5;
  
  if (DAT_1826c447a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24cd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24cd4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c447a = '\x01';
  }
  pUVar1 = (__this->fields).workIdInput;
  if (pUVar1 != (UnityEngine_UI_InputField_o *)0x0) {
    pSVar2 = (pUVar1->fields).m_Text;
    if ((pSVar2 == (System_String_o *)0x0) || ((pSVar2->fields).m_stringLength == 0)) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar3->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pUVar1 = (__this->fields).workIdInput;
      if ((pUVar1 != (UnityEngine_UI_InputField_o *)0x0) &&
         (pSVar2 = (pUVar1->fields).m_Text, objs != (System_Object_array *)0x0)) {
        if ((pSVar2 != (System_String_o *)0x0) &&
           (lVar4 = FUN_18011e180(pSVar2,(((objs->obj).klass)->_1).element_class), lVar4 == 0)) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((int)objs->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar2;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0x41,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GMPanel$$<OnInit>b__16_5 @ 180786c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__<OnInit>b__16_5(GMPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  System_String_o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *__this_00;
  int iVar4;
  char cVar5;
  undefined8 uVar6;
  System_Object_array *pParam;
  Il2CppObject *pIVar7;
  longlong lVar8;
  int local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4544 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24cd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24cdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4544 = '\x01';
  }
  pUVar1 = (__this->fields).shipnpcInput;
  if (pUVar1 == (UnityEngine_UI_InputField_o *)0x0) {
LAB_180786e36:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar2 = (pUVar1->fields).m_Text;
  if ((pSVar2 != (System_String_o *)0x0) && ((pSVar2->fields).m_stringLength != 0)) {
    local_res8[0] = 0;
    uVar6 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    cVar5 = System_Number__TryParseInt32(pSVar2,7,uVar6,local_res8,0);
    iVar4 = local_res8[0];
    if ((cVar5 != '\0') && (local_res8[0] != 0)) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar3->fields).m_MessageManager;
        pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        local_res8[0] = 9;
        pIVar7 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
        if (pParam != (System_Object_array *)0x0) {
          if ((pIVar7 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class), lVar8 == 0))
          {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((int)pParam->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pParam->m_Items[0] = pIVar7;
          uVar6 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar7 = (Il2CppObject *)System_Number__FormatSingle(DAT_182365f50,0,uVar6);
          if ((pIVar7 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class), lVar8 == 0))
          {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((uint)pParam->max_length < 2) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pParam->m_Items[1] = pIVar7;
          local_res8[0] = iVar4;
          pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
          if ((pIVar7 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class), lVar8 == 0))
          {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((uint)pParam->max_length < 3) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pParam->m_Items[2] = pIVar7;
          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0)
            ;
            return;
          }
        }
      }
      goto LAB_180786e36;
    }
  }
  return;
}


// ==== GMPanel$$<OnInit>b__16_6 @ 180786e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GMPanel__<OnInit>b__16_6(GMPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  System_String_o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  FriendInfo_o *pFVar7;
  FrameWork_DataManager_o *__this_01;
  char cVar8;
  bool bVar9;
  undefined8 uVar10;
  System_Object_array *pSVar11;
  Il2CppObject *pIVar12;
  longlong lVar13;
  npcBriefConfig_o *pnVar14;
  FrameWork_UIManager_o *__this_02;
  int32_t iVar15;
  int32_t local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c44a5 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24ce0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24ce4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44a5 = '\x01';
  }
  pUVar1 = (__this->fields).friendInput;
  if (pUVar1 == (UnityEngine_UI_InputField_o *)0x0) {
LAB_180787341:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar2 = (pUVar1->fields).m_Text;
  if ((pSVar2 != (System_String_o *)0x0) && ((pSVar2->fields).m_stringLength != 0)) {
    local_res8[0] = 0;
    uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    cVar8 = System_Number__TryParseInt32(pSVar2,7,uVar10,local_res8,0);
    iVar15 = local_res8[0];
    if ((cVar8 != '\0') && (local_res8[0] != 0)) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar3->fields).m_MessageManager;
        pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        local_res8[0] = 9;
        pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
        if (pSVar11 != (System_Object_array *)0x0) {
          if ((pIVar12 != (Il2CppObject *)0x0) &&
             (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
             lVar13 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)pSVar11->max_length == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pSVar11->m_Items[0] = pIVar12;
          uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar12 = (Il2CppObject *)System_Number__FormatSingle(DAT_1823666f8,0,uVar10);
          if ((pIVar12 != (Il2CppObject *)0x0) &&
             (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
             lVar13 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((uint)pSVar11->max_length < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pSVar11->m_Items[1] = pIVar12;
          local_res8[0] = iVar15;
          pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
          if ((pIVar12 != (Il2CppObject *)0x0) &&
             (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
             lVar13 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((uint)pSVar11->max_length < 3) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pSVar11->m_Items[2] = pIVar12;
          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage
                      (__this_00,0xbb9,pSVar11,(MethodInfo *)0x0);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
               (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0))
            {
              bVar9 = PlayerDataSystem__AddFriend(pPVar5,iVar15,(MethodInfo *)0x0);
              if (!bVar9) {
                return;
              }
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                  pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                 ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                  pPVar5 != (PlayerDataSystem_o *)0x0 &&
                  ((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
                   (pFVar7 = (pPVar6->fields).curFriend, pFVar7 != (FriendInfo_o *)0x0)))))) {
                (pFVar7->fields).continusDays = 0x1f;
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                   (__this_01 = (pFVar3->fields).m_DataManager,
                   __this_01 != (FrameWork_DataManager_o *)0x0)) {
                  pnVar14 = FrameWork_DataManager__GetNpcInfo(__this_01,iVar15,(MethodInfo *)0x0);
                  if (pnVar14 == (npcBriefConfig_o *)0x0) {
                    return;
                  }
                  if ((pnVar14->fields).relationship == 1) {
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                      __this_02 = (pFVar3->fields).m_UIManager;
                      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      pSVar2 = (pnVar14->fields).npcName;
                      if (pSVar11 != (System_Object_array *)0x0) {
                        if ((pSVar2 != (System_String_o *)0x0) &&
                           (lVar13 = FUN_18011e180(pSVar2,(((pSVar11->obj).klass)->_1).element_class
                                                  ), lVar13 == 0)) {
                          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar10,0);
                        }
                        if ((int)pSVar11->max_length == 0) {
                          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar10,0);
                        }
                        pSVar11->m_Items[0] = (Il2CppObject *)pSVar2;
                        if (__this_02 != (FrameWork_UIManager_o *)0x0) {
                          iVar15 = 0xd9;
                          goto LAB_180787298;
                        }
                      }
                    }
                  }
                  else {
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                      __this_02 = (pFVar3->fields).m_UIManager;
                      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                      local_res8[0] = 0;
                      pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                      if (pSVar11 != (System_Object_array *)0x0) {
                        if ((pIVar12 != (Il2CppObject *)0x0) &&
                           (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).
                                                           element_class), lVar13 == 0)) {
                          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar10,0);
                        }
                        if ((int)pSVar11->max_length == 0) {
                          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar10,0);
                        }
                        pSVar11->m_Items[0] = pIVar12;
                        local_res8[0] = 7;
                        pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                        if ((pIVar12 != (Il2CppObject *)0x0) &&
                           (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).
                                                           element_class), lVar13 == 0)) {
                          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar10,0);
                        }
                        if ((uint)pSVar11->max_length < 2) {
                          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar10,0);
                        }
                        pSVar11->m_Items[1] = pIVar12;
                        pSVar2 = (pnVar14->fields).npcName;
                        if ((pSVar2 != (System_String_o *)0x0) &&
                           (lVar13 = FUN_18011e180(pSVar2,(((pSVar11->obj).klass)->_1).element_class
                                                  ), lVar13 == 0)) {
                          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar10,0);
                        }
                        if ((uint)pSVar11->max_length < 3) {
                          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar10,0);
                        }
                        pSVar11->m_Items[2] = (Il2CppObject *)pSVar2;
                        if (__this_02 != (FrameWork_UIManager_o *)0x0) {
                          iVar15 = 0x68;
LAB_180787298:
                          FrameWork_UIManager__ShowCatchTopUI
                                    (__this_02,iVar15,true,pSVar11,(MethodInfo *)0x0);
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
      goto LAB_180787341;
    }
  }
  return;
}


