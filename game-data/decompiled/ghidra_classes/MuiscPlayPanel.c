// ==== MuiscPlayPanel.<<ShowPanel>b__16_0>d$$MoveNext @ 1800184c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel_<<ShowPanel>b__16_0>d__MoveNext
               (MuiscPlayPanel___ShowPanel_b__16_0_d_o *__this,MethodInfo *method)

{
  FUN_180769740(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== MuiscPlayPanel$$set_curSelectSongType @ 180766220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__set_curSelectSongType
               (MuiscPlayPanel_o *__this,int32_t value,MethodInfo *method)

{
  MuiscPlayPanelViewCom_o *pMVar1;
  char cVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  pUVar3 = (UnityEngine_Transform_o *)0x0;
  if (DAT_1826c4446 == '\0') {
    local_28 = 0;
    uStack_24 = 0;
    local_20 = 0;
    uStack_1c = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33d40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33d44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4446 = '\x01';
  }
  (__this->fields)._currentIndex = value;
  if (value == 1) {
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_180766441;
    pUVar3 = MuiscPlayPanelViewCom__get_UToggle1_Transform(pMVar1,(MethodInfo *)0x0);
  }
  else if (value == 2) {
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_180766441;
    pUVar3 = MuiscPlayPanelViewCom__get_UToggle2_Transform(pMVar1,(MethodInfo *)0x0);
  }
  else if (value == 3) {
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_180766441;
    pUVar3 = MuiscPlayPanelViewCom__get_UToggle3_Transform(pMVar1,(MethodInfo *)0x0);
  }
  else if (value == 4) {
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_180766441;
    pUVar3 = MuiscPlayPanelViewCom__get_UToggle4_Transform(pMVar1,(MethodInfo *)0x0);
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pUVar3,0,0);
  if (cVar2 == '\0') {
    return;
  }
  pMVar1 = (__this->fields).m_view;
  if ((pMVar1 != (MuiscPlayPanelViewCom_o *)0x0) &&
     (pUVar4 = MuiscPlayPanelViewCom__get_Uphone1_Transform(pMVar1,(MethodInfo *)0x0),
     pUVar4 != (UnityEngine_Transform_o *)0x0)) {
    UnityEngine_Transform__SetParent(pUVar4,pUVar3,0);
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 != (MuiscPlayPanelViewCom_o *)0x0) {
      pUVar3 = MuiscPlayPanelViewCom__get_Uphone1_Transform(pMVar1,(MethodInfo *)0x0);
      pMVar1 = (__this->fields).m_view;
      if ((pMVar1 != (MuiscPlayPanelViewCom_o *)0x0) &&
         (pUVar4 = MuiscPlayPanelViewCom__get_Uphone1_Transform(pMVar1,(MethodInfo *)0x0),
         pUVar4 != (UnityEngine_Transform_o *)0x0)) {
        local_38 = 0;
        local_30 = 0;
        if (DAT_1826cb250 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cb250 = pcVar5;
        }
        (*DAT_1826cb250)(pUVar4,&local_38);
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          local_28 = (undefined4)local_38;
          uStack_24 = 0;
          local_20 = 0;
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ca9c0 = pcVar5;
          }
          (*DAT_1826ca9c0)(pUVar3,&local_28);
          return;
        }
      }
    }
  }
LAB_180766441:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MuiscPlayPanel$$OnInit @ 180766460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__OnInit(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  intptr_t *piVar3;
  undefined8 *puVar4;
  FrameWork_MessageCallback_o *pCallback;
  MuiscPlayPanelViewCom_o *pMVar5;
  UnityEngine_UI_Button_o *pUVar6;
  longlong lVar7;
  CustomEventTrigger_o *pCVar8;
  UnityEngine_Events_UnityAction_o *pUVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4408 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33d10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33d14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4408 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar3 = Method_MuiscPlayPanel_ReturnNanSinger__;
    (pCallback->fields).super.super.method_ptr = *Method_MuiscPlayPanel_ReturnNanSinger__;
    (pCallback->fields).super.super.method = (intptr_t)piVar3;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(__this_00,0x13a4,pCallback,(MethodInfo *)0x0);
      pMVar5 = (MuiscPlayPanelViewCom_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (__this,Method_UnityEngine_Component_GetComponent<MuiscPlayPanelViewCom>__)
      ;
      (__this->fields).m_view = pMVar5;
      MuiscPlayPanel__ExitSelectToggle(__this,1,(MethodInfo *)0x0);
      MuiscPlayPanel__ExitSelectToggle(__this,2,(MethodInfo *)0x0);
      MuiscPlayPanel__ExitSelectToggle(__this,3,(MethodInfo *)0x0);
      MuiscPlayPanel__ExitSelectToggle(__this,4,(MethodInfo *)0x0);
      pMVar5 = (__this->fields).m_view;
      if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
        pUVar6 = MuiscPlayPanelViewCom__get_UcloseBtn_Button(pMVar5,(MethodInfo *)0x0);
        if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0) &&
           ((pUVar6->fields).m_OnClick != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners();
          pMVar5 = (__this->fields).m_view;
          if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
            pUVar6 = MuiscPlayPanelViewCom__get_UcloseBtn_Button(pMVar5,(MethodInfo *)0x0);
            if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar2 = (pUVar6->fields).m_OnClick;
              lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar4 = Method_MuiscPlayPanel_<OnInit>b__7_0__;
              *(undefined8 *)(lVar7 + 0x10) = *Method_MuiscPlayPanel_<OnInit>b__7_0__;
              *(undefined8 **)(lVar7 + 0x28) = puVar4;
              *(MuiscPlayPanel_o **)(lVar7 + 0x20) = __this;
              if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar7,0);
                pMVar5 = (__this->fields).m_view;
                if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                  pCVar8 = MuiscPlayPanelViewCom__get_UToggle1_CustomEventTrigger
                                     (pMVar5,(MethodInfo *)0x0);
                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                    (pCVar8->fields).EnterAction = (UnityEngine_Events_UnityAction_o *)0x0;
                    pMVar5 = (__this->fields).m_view;
                    if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                      pCVar8 = MuiscPlayPanelViewCom__get_UToggle1_CustomEventTrigger
                                         (pMVar5,(MethodInfo *)0x0);
                      pUVar9 = (UnityEngine_Events_UnityAction_o *)
                               FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      piVar3 = Method_MuiscPlayPanel_<OnInit>b__7_1__;
                      (pUVar9->fields).super.super.method_ptr =
                           *Method_MuiscPlayPanel_<OnInit>b__7_1__;
                      (pUVar9->fields).super.super.method = (intptr_t)piVar3;
                      (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
                      if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                        (pCVar8->fields).EnterAction = pUVar9;
                        pMVar5 = (__this->fields).m_view;
                        if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                          pCVar8 = MuiscPlayPanelViewCom__get_UToggle1_CustomEventTrigger
                                             (pMVar5,(MethodInfo *)0x0);
                          if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                            (pCVar8->fields).ExitAction = (UnityEngine_Events_UnityAction_o *)0x0;
                            pMVar5 = (__this->fields).m_view;
                            if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                              pCVar8 = MuiscPlayPanelViewCom__get_UToggle1_CustomEventTrigger
                                                 (pMVar5,(MethodInfo *)0x0);
                              pUVar9 = (UnityEngine_Events_UnityAction_o *)
                                       FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              piVar3 = Method_MuiscPlayPanel_<OnInit>b__7_2__;
                              (pUVar9->fields).super.super.method_ptr =
                                   *Method_MuiscPlayPanel_<OnInit>b__7_2__;
                              (pUVar9->fields).super.super.method = (intptr_t)piVar3;
                              (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
                              if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                (pCVar8->fields).ExitAction = pUVar9;
                                pMVar5 = (__this->fields).m_view;
                                if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                  pCVar8 = MuiscPlayPanelViewCom__get_UToggle1_CustomEventTrigger
                                                     (pMVar5,(MethodInfo *)0x0);
                                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                    (pCVar8->fields).DownAction =
                                         (UnityEngine_Events_UnityAction_o *)0x0;
                                    pMVar5 = (__this->fields).m_view;
                                    if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                      pCVar8 = MuiscPlayPanelViewCom__get_UToggle1_CustomEventTrigger
                                                         (pMVar5,(MethodInfo *)0x0);
                                      pUVar9 = (UnityEngine_Events_UnityAction_o *)
                                               FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo
                                                            );
                                      piVar3 = Method_MuiscPlayPanel_<OnInit>b__7_3__;
                                      (pUVar9->fields).super.super.method_ptr =
                                           *Method_MuiscPlayPanel_<OnInit>b__7_3__;
                                      (pUVar9->fields).super.super.method = (intptr_t)piVar3;
                                      (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this
                                      ;
                                      if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                        (pCVar8->fields).DownAction = pUVar9;
                                        pMVar5 = (__this->fields).m_view;
                                        if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                          pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle2_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                          if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                            (pCVar8->fields).EnterAction =
                                                 (UnityEngine_Events_UnityAction_o *)0x0;
                                            pMVar5 = (__this->fields).m_view;
                                            if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                              pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle2_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                              pUVar9 = (UnityEngine_Events_UnityAction_o *)
                                                       FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                              piVar3 = Method_MuiscPlayPanel_<OnInit>b__7_4__;
                                              (pUVar9->fields).super.super.method_ptr =
                                                   *Method_MuiscPlayPanel_<OnInit>b__7_4__;
                                              (pUVar9->fields).super.super.method = (intptr_t)piVar3
                                              ;
                                              (pUVar9->fields).super.super.m_target =
                                                   (Il2CppObject *)__this;
                                              if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                                (pCVar8->fields).EnterAction = pUVar9;
                                                pMVar5 = (__this->fields).m_view;
                                                if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                                  pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle2_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                                    (pCVar8->fields).ExitAction =
                                                         (UnityEngine_Events_UnityAction_o *)0x0;
                                                    pMVar5 = (__this->fields).m_view;
                                                    if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                                      pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle2_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                                  pUVar9 = (UnityEngine_Events_UnityAction_o *)
                                                           FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar3 = Method_MuiscPlayPanel_<OnInit>b__7_5__;
                                                  (pUVar9->fields).super.super.method_ptr =
                                                       *Method_MuiscPlayPanel_<OnInit>b__7_5__;
                                                  (pUVar9->fields).super.super.method =
                                                       (intptr_t)piVar3;
                                                  (pUVar9->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                                    (pCVar8->fields).ExitAction = pUVar9;
                                                    pMVar5 = (__this->fields).m_view;
                                                    if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                                      pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle2_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                                    (pCVar8->fields).DownAction =
                                                         (UnityEngine_Events_UnityAction_o *)0x0;
                                                    pMVar5 = (__this->fields).m_view;
                                                    if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                                      pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle2_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                                  pUVar9 = (UnityEngine_Events_UnityAction_o *)
                                                           FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar3 = Method_MuiscPlayPanel_<OnInit>b__7_6__;
                                                  (pUVar9->fields).super.super.method_ptr =
                                                       *Method_MuiscPlayPanel_<OnInit>b__7_6__;
                                                  (pUVar9->fields).super.super.method =
                                                       (intptr_t)piVar3;
                                                  (pUVar9->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                                    (pCVar8->fields).DownAction = pUVar9;
                                                    pMVar5 = (__this->fields).m_view;
                                                    if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                                      pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle3_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                                    (pCVar8->fields).EnterAction =
                                                         (UnityEngine_Events_UnityAction_o *)0x0;
                                                    pMVar5 = (__this->fields).m_view;
                                                    if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                                      pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle3_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                                  pUVar9 = (UnityEngine_Events_UnityAction_o *)
                                                           FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar3 = Method_MuiscPlayPanel_<OnInit>b__7_7__;
                                                  (pUVar9->fields).super.super.method_ptr =
                                                       *Method_MuiscPlayPanel_<OnInit>b__7_7__;
                                                  (pUVar9->fields).super.super.method =
                                                       (intptr_t)piVar3;
                                                  (pUVar9->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                                    (pCVar8->fields).EnterAction = pUVar9;
                                                    pMVar5 = (__this->fields).m_view;
                                                    if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                                      pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle3_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                                    (pCVar8->fields).ExitAction =
                                                         (UnityEngine_Events_UnityAction_o *)0x0;
                                                    pMVar5 = (__this->fields).m_view;
                                                    if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                                      pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle3_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                                  pUVar9 = (UnityEngine_Events_UnityAction_o *)
                                                           FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar3 = Method_MuiscPlayPanel_<OnInit>b__7_8__;
                                                  (pUVar9->fields).super.super.method_ptr =
                                                       *Method_MuiscPlayPanel_<OnInit>b__7_8__;
                                                  (pUVar9->fields).super.super.method =
                                                       (intptr_t)piVar3;
                                                  (pUVar9->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                                    (pCVar8->fields).ExitAction = pUVar9;
                                                    pMVar5 = (__this->fields).m_view;
                                                    if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                                      pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle3_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                                    (pCVar8->fields).DownAction =
                                                         (UnityEngine_Events_UnityAction_o *)0x0;
                                                    pMVar5 = (__this->fields).m_view;
                                                    if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                                      pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle3_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                                  pUVar9 = (UnityEngine_Events_UnityAction_o *)
                                                           FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar3 = Method_MuiscPlayPanel_<OnInit>b__7_9__;
                                                  (pUVar9->fields).super.super.method_ptr =
                                                       *Method_MuiscPlayPanel_<OnInit>b__7_9__;
                                                  (pUVar9->fields).super.super.method =
                                                       (intptr_t)piVar3;
                                                  (pUVar9->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                                    (pCVar8->fields).DownAction = pUVar9;
                                                    pMVar5 = (__this->fields).m_view;
                                                    if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                                      pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle4_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                                    (pCVar8->fields).EnterAction =
                                                         (UnityEngine_Events_UnityAction_o *)0x0;
                                                    pMVar5 = (__this->fields).m_view;
                                                    if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                                      pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle4_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                                  pUVar9 = (UnityEngine_Events_UnityAction_o *)
                                                           FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar3 = Method_MuiscPlayPanel_<OnInit>b__7_10__;
                                                  (pUVar9->fields).super.super.method_ptr =
                                                       *Method_MuiscPlayPanel_<OnInit>b__7_10__;
                                                  (pUVar9->fields).super.super.method =
                                                       (intptr_t)piVar3;
                                                  (pUVar9->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                                    (pCVar8->fields).EnterAction = pUVar9;
                                                    pMVar5 = (__this->fields).m_view;
                                                    if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                                      pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle4_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                                    (pCVar8->fields).ExitAction =
                                                         (UnityEngine_Events_UnityAction_o *)0x0;
                                                    pMVar5 = (__this->fields).m_view;
                                                    if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                                      pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle4_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                                  pUVar9 = (UnityEngine_Events_UnityAction_o *)
                                                           FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar3 = Method_MuiscPlayPanel_<OnInit>b__7_11__;
                                                  (pUVar9->fields).super.super.method_ptr =
                                                       *Method_MuiscPlayPanel_<OnInit>b__7_11__;
                                                  (pUVar9->fields).super.super.method =
                                                       (intptr_t)piVar3;
                                                  (pUVar9->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                                    (pCVar8->fields).ExitAction = pUVar9;
                                                    pMVar5 = (__this->fields).m_view;
                                                    if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                                      pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle4_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                                    (pCVar8->fields).DownAction =
                                                         (UnityEngine_Events_UnityAction_o *)0x0;
                                                    pMVar5 = (__this->fields).m_view;
                                                    if (pMVar5 != (MuiscPlayPanelViewCom_o *)0x0) {
                                                      pCVar8 = 
                                                  MuiscPlayPanelViewCom__get_UToggle4_CustomEventTrigger
                                                            (pMVar5,(MethodInfo *)0x0);
                                                  pUVar9 = (UnityEngine_Events_UnityAction_o *)
                                                           FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar3 = Method_MuiscPlayPanel_<OnInit>b__7_12__;
                                                  (pUVar9->fields).super.super.method_ptr =
                                                       *Method_MuiscPlayPanel_<OnInit>b__7_12__;
                                                  (pUVar9->fields).super.super.method =
                                                       (intptr_t)piVar3;
                                                  (pUVar9->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (pCVar8 != (CustomEventTrigger_o *)0x0) {
                                                    (pCVar8->fields).DownAction = pUVar9;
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
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MuiscPlayPanel$$ExitSelectToggle @ 180766af0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__ExitSelectToggle
               (MuiscPlayPanel_o *__this,int32_t selectValue,MethodInfo *method)

{
  MuiscPlayPanelViewCom_o *pMVar1;
  UnityEngine_Transform_o *pUVar2;
  longlong lVar3;
  UnityEngine_UI_Text_o *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c43dd == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33cf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33cfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43dd = '\x01';
  }
  if (selectValue == 1) {
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_180766efb;
    pUVar2 = MuiscPlayPanelViewCom__get_UToggle1_Transform(pMVar1,(MethodInfo *)0x0);
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180766efb;
    lVar3 = UnityEngine_Transform__Find(pUVar2,STR_Image_2704190,0);
    if (DAT_1826c4cb8 == '\0') {
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if (lVar3 == 0) goto LAB_180766efb;
    lVar3 = UnityEngine_Component__GetComponent<Renderer>(lVar3);
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_180766efb;
    pUVar4 = MuiscPlayPanelViewCom__get_UText1_Text(pMVar1,(MethodInfo *)0x0);
  }
  else if (selectValue == 2) {
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_180766efb;
    pUVar2 = MuiscPlayPanelViewCom__get_UToggle2_Transform(pMVar1,(MethodInfo *)0x0);
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180766efb;
    lVar3 = UnityEngine_Transform__Find(pUVar2,STR_Image_2704190,0);
    if (DAT_1826c4cb8 == '\0') {
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if (lVar3 == 0) goto LAB_180766efb;
    lVar3 = UnityEngine_Component__GetComponent<Renderer>(lVar3);
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_180766efb;
    pUVar4 = MuiscPlayPanelViewCom__get_UText2_Text(pMVar1,(MethodInfo *)0x0);
  }
  else if (selectValue == 3) {
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_180766efb;
    pUVar2 = MuiscPlayPanelViewCom__get_UToggle3_Transform(pMVar1,(MethodInfo *)0x0);
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180766efb;
    lVar3 = UnityEngine_Transform__Find(pUVar2,STR_Image_2704190,0);
    if (DAT_1826c4cb8 == '\0') {
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if (lVar3 == 0) goto LAB_180766efb;
    lVar3 = UnityEngine_Component__GetComponent<Renderer>(lVar3);
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_180766efb;
    pUVar4 = MuiscPlayPanelViewCom__get_UText3_Text(pMVar1,(MethodInfo *)0x0);
  }
  else {
    if ((selectValue != 4) ||
       (pMVar1 = (__this->fields).m_view, pMVar1 == (MuiscPlayPanelViewCom_o *)0x0))
    goto LAB_180766efb;
    pUVar2 = MuiscPlayPanelViewCom__get_UToggle4_Transform(pMVar1,(MethodInfo *)0x0);
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180766efb;
    lVar3 = UnityEngine_Transform__Find(pUVar2,STR_Image_2704190,0);
    if (DAT_1826c4cb8 == '\0') {
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if (lVar3 == 0) goto LAB_180766efb;
    lVar3 = UnityEngine_Component__GetComponent<Renderer>(lVar3);
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_180766efb;
    pUVar4 = MuiscPlayPanelViewCom__get_UText4_Text(pMVar1,(MethodInfo *)0x0);
  }
  if (lVar3 != 0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdea0 = pcVar5;
    }
    (*DAT_1826cdea0)(lVar3,0);
    if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
      local_28 = CONCAT44(_UNK_182367414,_DAT_182367410);
      uStack_20 = CONCAT44(_UNK_18236741c,_UNK_182367418);
      (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                (pUVar4,&local_28,(pUVar4->klass->vtable)._23_set_color.method);
      return;
    }
  }
LAB_180766efb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MuiscPlayPanel$$EnterSelectToggle @ 180766f10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__EnterSelectToggle
               (MuiscPlayPanel_o *__this,int32_t selectValue,MethodInfo *method)

{
  MuiscPlayPanelViewCom_o *pMVar1;
  UnityEngine_Transform_o *pUVar2;
  longlong lVar3;
  UnityEngine_UI_Text_o *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4463 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33cf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33cf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4463 = '\x01';
  }
  if (selectValue == 1) {
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_18076731b;
    pUVar2 = MuiscPlayPanelViewCom__get_UToggle1_Transform(pMVar1,(MethodInfo *)0x0);
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18076731b;
    lVar3 = UnityEngine_Transform__Find(pUVar2,STR_Image_2704190,0);
    if (DAT_1826c4cb8 == '\0') {
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if (lVar3 == 0) goto LAB_18076731b;
    lVar3 = UnityEngine_Component__GetComponent<Renderer>(lVar3);
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_18076731b;
    pUVar4 = MuiscPlayPanelViewCom__get_UText1_Text(pMVar1,(MethodInfo *)0x0);
  }
  else if (selectValue == 2) {
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_18076731b;
    pUVar2 = MuiscPlayPanelViewCom__get_UToggle2_Transform(pMVar1,(MethodInfo *)0x0);
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18076731b;
    lVar3 = UnityEngine_Transform__Find(pUVar2,STR_Image_2704190,0);
    if (DAT_1826c4cb8 == '\0') {
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if (lVar3 == 0) goto LAB_18076731b;
    lVar3 = UnityEngine_Component__GetComponent<Renderer>(lVar3);
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_18076731b;
    pUVar4 = MuiscPlayPanelViewCom__get_UText2_Text(pMVar1,(MethodInfo *)0x0);
  }
  else if (selectValue == 3) {
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_18076731b;
    pUVar2 = MuiscPlayPanelViewCom__get_UToggle3_Transform(pMVar1,(MethodInfo *)0x0);
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18076731b;
    lVar3 = UnityEngine_Transform__Find(pUVar2,STR_Image_2704190,0);
    if (DAT_1826c4cb8 == '\0') {
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if (lVar3 == 0) goto LAB_18076731b;
    lVar3 = UnityEngine_Component__GetComponent<Renderer>(lVar3);
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_18076731b;
    pUVar4 = MuiscPlayPanelViewCom__get_UText3_Text(pMVar1,(MethodInfo *)0x0);
  }
  else {
    if ((selectValue != 4) ||
       (pMVar1 = (__this->fields).m_view, pMVar1 == (MuiscPlayPanelViewCom_o *)0x0))
    goto LAB_18076731b;
    pUVar2 = MuiscPlayPanelViewCom__get_UToggle4_Transform(pMVar1,(MethodInfo *)0x0);
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18076731b;
    lVar3 = UnityEngine_Transform__Find(pUVar2,STR_Image_2704190,0);
    if (DAT_1826c4cb8 == '\0') {
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if (lVar3 == 0) goto LAB_18076731b;
    lVar3 = UnityEngine_Component__GetComponent<Renderer>(lVar3);
    pMVar1 = (__this->fields).m_view;
    if (pMVar1 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_18076731b;
    pUVar4 = MuiscPlayPanelViewCom__get_UText4_Text(pMVar1,(MethodInfo *)0x0);
  }
  if (lVar3 != 0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdea0 = pcVar5;
    }
    (*DAT_1826cdea0)(lVar3,1);
    if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
      local_28 = CONCAT44(_UNK_1823674d4,_DAT_1823674d0);
      uStack_20 = CONCAT44(_UNK_1823674dc,_UNK_1823674d8);
      (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                (pUVar4,&local_28,(pUVar4->klass->vtable)._23_set_color.method);
      return;
    }
  }
LAB_18076731b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MuiscPlayPanel$$����������� @ 180767330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel_____________
               (MuiscPlayPanel_o *__this,int32_t selectValue,MethodInfo *method)

{
  float *pfVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  undefined8 *puVar5;
  intptr_t *piVar6;
  Il2CppClass *pIVar7;
  System_Object_array *objs;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  longlong lVar10;
  Il2CppObject *pIVar11;
  System_String_o *pSVar12;
  UnityEngine_Events_UnityAction_o *pUVar13;
  undefined8 uVar14;
  FrameWork_UIManager_o *__this_00;
  undefined4 local_res20 [2];
  
  if (DAT_1826c4438 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ce8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33cec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4438 = '\x01';
  }
  pIVar7 = (Il2CppClass *)FUN_18011e230(MuiscPlayPanel_<>c__DisplayClass10_0_TypeInfo);
  if (pIVar7 == (Il2CppClass *)0x0) goto LAB_180767785;
  (pIVar7->_1).name = (char *)__this;
  *(int32_t *)&(pIVar7->_1).namespaze = selectValue;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0)) goto LAB_180767785;
  pfVar1 = &(pPVar4->fields)._money;
  if (*pfVar1 <= DAT_182366598 && DAT_182366598 != *pfVar1) {
    __this_00 = (pFVar2->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar9 == (System_Object_array *)0x0) goto LAB_180767785;
    if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR________2706ae8,(((pSVar9->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pSVar9->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar9->m_Items[0] = STR________2706ae8;
    if ((pLVar8 == (LanguageTools_o *)0x0) ||
       (pSVar12 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_180767785;
    if ((pSVar12 != (System_String_o *)0x0) &&
       (lVar10 = FUN_18011e180(pSVar12,(((objs->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)objs->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar12;
    if (__this_00 == (FrameWork_UIManager_o *)0x0) goto LAB_180767785;
    goto LAB_180767663;
  }
  __this_00 = (pFVar2->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if (pSVar9 == (System_Object_array *)0x0) goto LAB_180767785;
  if ((STR________0_____272a680 != (Il2CppObject *)0x0) &&
     (lVar10 = FUN_18011e180(STR________0_____272a680,(((pSVar9->obj).klass)->_1).element_class),
     lVar10 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)pSVar9->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar9->m_Items[0] = STR________0_____272a680;
  local_res20[0] = 10;
  pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
  if ((pIVar11 != (Il2CppObject *)0x0) &&
     (lVar10 = FUN_18011e180(pIVar11,(((pSVar9->obj).klass)->_1).element_class), lVar10 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((uint)pSVar9->max_length < 2) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar9->m_Items[1] = pIVar11;
  if ((pLVar8 == (LanguageTools_o *)0x0) ||
     (pSVar12 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
     objs == (System_Object_array *)0x0)) goto LAB_180767785;
  if ((pSVar12 != (System_String_o *)0x0) &&
     (lVar10 = FUN_18011e180(pSVar12,(((objs->obj).klass)->_1).element_class), lVar10 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)objs->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  objs->m_Items[0] = (Il2CppObject *)pSVar12;
  pIVar11 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar5 = Method_MuiscPlayPanel_<>c__DisplayClass10_0_<ClickToggle>b__0__;
  pIVar11[1].klass = (Il2CppClass *)*Method_MuiscPlayPanel_<>c__DisplayClass10_0_<ClickToggle>b__0__
  ;
  pIVar11[2].monitor = puVar5;
  pIVar11[2].klass = pIVar7;
  lVar10 = FUN_18011e180(pIVar11,(((objs->obj).klass)->_1).element_class);
  if (lVar10 == 0) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((uint)objs->max_length < 2) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  objs->m_Items[1] = pIVar11;
  if ((((MuiscPlayPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MuiscPlayPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar13 = MuiscPlayPanel_<>c_TypeInfo->static_fields->__9__10_1;
  if (pUVar13 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((MuiscPlayPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MuiscPlayPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar11 = (Il2CppObject *)MuiscPlayPanel_<>c_TypeInfo->static_fields->__9;
    pUVar13 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar6 = Method_MuiscPlayPanel_<>c_<ClickToggle>b__10_1__;
    (pUVar13->fields).super.super.method_ptr = *Method_MuiscPlayPanel_<>c_<ClickToggle>b__10_1__;
    (pUVar13->fields).super.super.method = (intptr_t)piVar6;
    (pUVar13->fields).super.super.m_target = pIVar11;
    MuiscPlayPanel_<>c_TypeInfo->static_fields->__9__10_1 = pUVar13;
    if (pUVar13 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_180767622;
  }
  else {
LAB_180767622:
    lVar10 = FUN_18011e180(pUVar13,(((objs->obj).klass)->_1).element_class);
    if (lVar10 == 0) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
  }
  if ((uint)objs->max_length < 3) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  objs->m_Items[2] = (Il2CppObject *)pUVar13;
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
LAB_180767663:
    FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_180767785:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MuiscPlayPanel$$OnDispose @ 180767860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__OnDispose(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c441f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33d08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33d0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c441f = '\x01';
  }
  FrameWork_BasePanel__OnDispose((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_MuiscPlayPanel_ReturnNanSinger__;
    (pCallback->fields).super.super.method_ptr = *Method_MuiscPlayPanel_ReturnNanSinger__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(__this_00,0x13a4,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MuiscPlayPanel$$ReturnNanSinger @ 180767940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__ReturnNanSinger
               (MuiscPlayPanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  uint uVar1;
  int32_t value;
  MuiscPlayPanelViewCom_o *pMVar2;
  UnityEngine_AudioSource_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_Transform_o *pUVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_GameObject_o *obj;
  System_Object_array *pParam;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  UnityEngine_AudioSource_o *pUVar10;
  int32_t local_res8 [2];
  
  pUVar10 = (UnityEngine_AudioSource_o *)0x0;
  if (DAT_1826c43e2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33d18 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43e2 = '\x01';
  }
  pMVar2 = (__this->fields).m_view;
  if (pMVar2 != (MuiscPlayPanelViewCom_o *)0x0) {
    pUVar5 = MuiscPlayPanelViewCom__get_UToggleParent_Transform(pMVar2,(MethodInfo *)0x0);
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar7 = (*DAT_1826cda70)(pUVar5);
      if (lVar7 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ccce0 = pcVar6;
        }
        (*DAT_1826ccce0)(lVar7);
        pMVar2 = (__this->fields).m_view;
        if (pMVar2 != (MuiscPlayPanelViewCom_o *)0x0) {
          pUVar5 = MuiscPlayPanelViewCom__get_UWarning_Transform(pMVar2,(MethodInfo *)0x0);
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar6 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cda70 = pcVar6;
            }
            obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar5);
            Extension__SetVisable(obj,false,(MethodInfo *)0x0);
            if (pars != (System_Object_array *)0x0) {
              uVar1 = (uint)pars->max_length;
              if (uVar1 == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pIVar8 = pars->m_Items[0];
              if (pIVar8 != (Il2CppObject *)0x0) {
                if ((pIVar8->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bf90(pIVar8,int_TypeInfo);
                }
                value = *(int32_t *)&pIVar8[1].klass;
                if (uVar1 < 2) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                pUVar3 = (UnityEngine_AudioSource_o *)pars->m_Items[1];
                if (pUVar3 != (UnityEngine_AudioSource_o *)0x0) {
                  if (pUVar3->klass == UnityEngine_AudioSource_TypeInfo) {
                    pUVar10 = pUVar3;
                  }
                  if (pUVar10 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bf90();
                  }
                }
                (__this->fields).m_audioSource = pUVar10;
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                  __this_00 = (pFVar4->fields).m_MessageManager;
                  pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                  local_res8[0] = (__this->fields).SingerID;
                  pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                  if (pParam != (System_Object_array *)0x0) {
                    if (pIVar8 != (Il2CppObject *)0x0) {
                      lVar7 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class);
                      if (lVar7 == 0) {
                        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar9,0);
                      }
                    }
                    if ((int)pParam->max_length == 0) {
                      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    pParam->m_Items[0] = pIVar8;
                    local_res8[0] = value;
                    pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                    if (pIVar8 != (Il2CppObject *)0x0) {
                      lVar7 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class);
                      if (lVar7 == 0) {
                        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar9,0);
                      }
                    }
                    if ((uint)pParam->max_length < 2) {
                      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    pParam->m_Items[1] = pIVar8;
                    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                      FrameWork_MessageManager__DelayDispatchMessage
                                (__this_00,0x13a2,pParam,(MethodInfo *)0x0);
                      MuiscPlayPanel__set_curSelectSongType(__this,value,(MethodInfo *)0x0);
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


// ==== MuiscPlayPanel$$HidePanel @ 180767cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__HidePanel(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  
  if (DAT_1826c4466 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33d00 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4466 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__CheckStallTrigger(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__UnloadPanel(__this_01,0x80,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MuiscPlayPanel$$ShowPanel @ 180767d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__ShowPanel
               (MuiscPlayPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *__this_00;
  MuiscPlayPanelViewCom_o *pMVar2;
  FrameWork_UIManager_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  undefined8 *puVar3;
  int iVar4;
  UnityEngine_UI_Text_o *pUVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  UnityEngine_Transform_o *pUVar9;
  code *pcVar10;
  Il2CppObject *pIVar11;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar12;
  Il2CppObject *pIVar13;
  int32_t local_res10 [2];
  
  if (DAT_1826c442b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33d20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33d24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c442b = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (__this_00 = (pFVar1->fields).m_SceneManager, __this_00 == (FrameWork_SceneManager_o *)0x0))
     || (FrameWork_SceneManager__ExitStallTrigger(__this_00,(MethodInfo *)0x0),
        objs == (System_Object_array *)0x0)) goto LAB_18076887b;
  if ((int)objs->max_length == 0) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  pIVar11 = objs->m_Items[0];
  pIVar13 = (Il2CppObject *)0x0;
  if ((pIVar11 != (Il2CppObject *)0x0) && (pIVar11->klass == (Il2CppClass *)string_TypeInfo)) {
    pIVar13 = pIVar11;
  }
  System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  iVar4 = System_Number__ParseInt32(pIVar13);
  (__this->fields).SingerID = iVar4;
  pMVar2 = (__this->fields).m_view;
  if (iVar4 == 1) {
    if (pMVar2 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_18076887b;
    pUVar5 = MuiscPlayPanelViewCom__get_UText1_Text(pMVar2,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_18076887b;
    if ((STR____272e5e8 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR____272e5e8,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)
       ) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[0] = STR____272e5e8;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18076887b;
    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5);
    pMVar2 = (__this->fields).m_view;
    if (pMVar2 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_18076887b;
    pUVar5 = MuiscPlayPanelViewCom__get_UText2_Text(pMVar2,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_18076887b;
    if ((STR___272e530 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR___272e530,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0))
    {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[0] = STR___272e530;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18076887b;
    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5);
    pMVar2 = (__this->fields).m_view;
    if (pMVar2 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_18076887b;
    pUVar5 = MuiscPlayPanelViewCom__get_UText3_Text(pMVar2,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_18076887b;
    if ((STR______272f078 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR______272f078,(((pSVar7->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[0] = STR______272f078;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18076887b;
    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5);
    pMVar2 = (__this->fields).m_view;
    if (pMVar2 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_18076887b;
    pUVar5 = MuiscPlayPanelViewCom__get_UText4_Text(pMVar2,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_18076887b;
    if ((STR_____272ef40 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR_____272ef40,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0
       )) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[0] = STR_____272ef40;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18076887b;
    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5);
    pMVar2 = (__this->fields).m_view;
    if ((pMVar2 == (MuiscPlayPanelViewCom_o *)0x0) ||
       (pUVar9 = MuiscPlayPanelViewCom__get_Umask_Transform(pMVar2,(MethodInfo *)0x0),
       pUVar9 == (UnityEngine_Transform_o *)0x0)) goto LAB_18076887b;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar8 = (*DAT_1826cda70)(pUVar9);
    if (lVar8 == 0) goto LAB_18076887b;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(lVar8);
  }
  else {
    if (pMVar2 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_18076887b;
    pUVar5 = MuiscPlayPanelViewCom__get_UText1_Text(pMVar2,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_18076887b;
    if ((STR____272a4b0 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR____272a4b0,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)
       ) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[0] = STR____272a4b0;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18076887b;
    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5);
    pMVar2 = (__this->fields).m_view;
    if (pMVar2 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_18076887b;
    pUVar5 = MuiscPlayPanelViewCom__get_UText2_Text(pMVar2,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_18076887b;
    if ((STR____272e758 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR____272e758,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)
       ) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[0] = STR____272e758;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18076887b;
    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5);
    pMVar2 = (__this->fields).m_view;
    if (pMVar2 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_18076887b;
    pUVar5 = MuiscPlayPanelViewCom__get_UText3_Text(pMVar2,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_18076887b;
    if ((STR______272a6a8 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR______272a6a8,(((pSVar7->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[0] = STR______272a6a8;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18076887b;
    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5);
    pMVar2 = (__this->fields).m_view;
    if (pMVar2 == (MuiscPlayPanelViewCom_o *)0x0) goto LAB_18076887b;
    pUVar5 = MuiscPlayPanelViewCom__get_UText4_Text(pMVar2,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_18076887b;
    if ((STR_________272f418 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR_________272f418,(((pSVar7->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[0] = STR_________272f418;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18076887b;
    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5);
    pMVar2 = (__this->fields).m_view;
    if ((pMVar2 == (MuiscPlayPanelViewCom_o *)0x0) ||
       (pUVar9 = MuiscPlayPanelViewCom__get_Umask_Transform(pMVar2,(MethodInfo *)0x0),
       pUVar9 == (UnityEngine_Transform_o *)0x0)) goto LAB_18076887b;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar8 = (*DAT_1826cda70)(pUVar9);
    if (lVar8 == 0) goto LAB_18076887b;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(lVar8,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_18076887b;
    __this_01 = (pFVar1->fields).m_UIManager;
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pIVar11 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar3 = Method_MuiscPlayPanel_<ShowPanel>b__16_0__;
    pIVar11[1].klass = (Il2CppClass *)*Method_MuiscPlayPanel_<ShowPanel>b__16_0__;
    pIVar11[2].monitor = puVar3;
    pIVar11[2].klass = (Il2CppClass *)__this;
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_18076887b;
    lVar8 = FUN_18011e180(pIVar11,(((pSVar7->obj).klass)->_1).element_class);
    if (lVar8 == 0) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[0] = pIVar11;
    if (__this_01 == (FrameWork_UIManager_o *)0x0) goto LAB_18076887b;
    FrameWork_UIManager__ShowTopUI(__this_01,0x19,false,pSVar7,(MethodInfo *)0x0);
  }
  pMVar2 = (__this->fields).m_view;
  if ((pMVar2 != (MuiscPlayPanelViewCom_o *)0x0) &&
     (pUVar9 = MuiscPlayPanelViewCom__get_UToggleParent_Transform(pMVar2,(MethodInfo *)0x0),
     pUVar9 != (UnityEngine_Transform_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar8 = (*DAT_1826cda70)(pUVar9);
    if (lVar8 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ccce0 = pcVar10;
      }
      (*DAT_1826ccce0)(lVar8);
      pMVar2 = (__this->fields).m_view;
      if ((pMVar2 != (MuiscPlayPanelViewCom_o *)0x0) &&
         (pUVar9 = MuiscPlayPanelViewCom__get_UWarning_Transform(pMVar2,(MethodInfo *)0x0),
         pUVar9 != (UnityEngine_Transform_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cda70 = pcVar10;
        }
        obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar9);
        Extension__SetVisable(obj,true,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_02 = (pFVar1->fields).m_MessageManager;
          pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          local_res10[0] = (__this->fields).SingerID;
          pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if (pSVar7 != (System_Object_array *)0x0) {
            if ((pIVar11 != (Il2CppObject *)0x0) &&
               (lVar8 = FUN_18011e180(pIVar11,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0
               )) {
              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if ((int)pSVar7->max_length == 0) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            pSVar7->m_Items[0] = pIVar11;
            if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_02,0x13a3,pSVar7,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_18076887b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MuiscPlayPanel$$.ctor @ 180768a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel___ctor(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  (__this->fields).SingerID = 1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== MuiscPlayPanel$$<OnInit>b__7_0 @ 180768a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__<OnInit>b__7_0(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  MuiscPlayPanelViewCom_o *__this_00;
  undefined8 uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_01;
  undefined8 *puVar3;
  UnityEngine_UI_Image_o *pUVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  System_Object_array *objs;
  longlong *plVar8;
  
  plVar8 = (longlong *)0x0;
  if (DAT_1826c446b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33d28 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c446b = '\x01';
  }
  if ((__this->fields).SingerID == 1) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_01 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_01,7,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    __this_00 = (__this->fields).m_view;
    if (__this_00 != (MuiscPlayPanelViewCom_o *)0x0) {
      pUVar4 = MuiscPlayPanelViewCom__get_Umask_Image(__this_00,(MethodInfo *)0x0);
      lVar5 = DG_Tweening_DOTweenModuleUI__DOFade(pUVar4,DAT_182365f50,DAT_182365e44,0);
      if (((lVar5 == 0) || (*(char *)(lVar5 + 0xe8) == '\0')) || (*(char *)(lVar5 + 0x100) != '\0'))
      {
        if (lVar5 == 0) goto LAB_180768c1b;
      }
      else {
        *(undefined1 *)(lVar5 + 0x9c) = 1;
      }
      uVar1 = *(undefined8 *)(lVar5 + 0x80);
      lVar6 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      puVar3 = Method_MuiscPlayPanel_<OnInit>b__7_13__;
      *(undefined8 *)(lVar6 + 0x10) = *Method_MuiscPlayPanel_<OnInit>b__7_13__;
      *(undefined8 **)(lVar6 + 0x28) = puVar3;
      *(MuiscPlayPanel_o **)(lVar6 + 0x20) = __this;
      plVar7 = (longlong *)System_Delegate__Combine(uVar1,lVar6,0);
      if (plVar7 != (longlong *)0x0) {
        if ((DG_Tweening_TweenCallback_c *)*plVar7 == DG_Tweening_TweenCallback_TypeInfo) {
          plVar8 = plVar7;
        }
        if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(plVar7);
        }
      }
      *(longlong **)(lVar5 + 0x80) = plVar8;
      return;
    }
  }
LAB_180768c1b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MuiscPlayPanel$$<OnInit>b__7_13 @ 180768c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__<OnInit>b__7_13(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_SceneManager_o *__this_00;
  PlayerMoveController_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  FrameWork_MessageManager_o *pFVar4;
  FrameWork_DataManager_o *__this_03;
  FrameWork_CameraManager_o *pFVar5;
  UnityEngine_Camera_o *pUVar6;
  PlayerDataSystem_o *pPVar7;
  char cVar8;
  int32_t iVar9;
  code *pcVar10;
  System_Object_array *pSVar11;
  Il2CppObject *pIVar12;
  longlong lVar13;
  FoodConfig_o *pFVar14;
  undefined8 uVar15;
  int32_t iVar16;
  int iVar17;
  float fVar18;
  undefined4 local_res8 [2];
  
  if (DAT_1826c4455 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33d30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33d34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4455 = '\x01';
  }
  pUVar1 = (__this->fields).ShowAnimObj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pUVar1,0);
  if (cVar8 != '\0') {
    pUVar1 = (__this->fields).ShowAnimObj;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_180769448;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(pUVar1,0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_180769448;
  FrameWork_PlayerManager__SetDisAble(pFVar3,true,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_SceneManager, __this_00 == (FrameWork_SceneManager_o *)0x0))
  goto LAB_180769448;
  FrameWork_SceneManager__CheckStallTrigger(__this_00,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_01 = (pFVar3->fields).PlayerMove, __this_01 == (PlayerMoveController_o *)0x0))
  goto LAB_180769448;
  PlayerMoveController__SetPlayState(__this_01,(pFVar3->fields)._curState,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180769448;
  __this_02 = (pFVar2->fields).m_UIManager;
  pSVar11 = (System_Object_array *)
            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                      (Method_System_Array_Empty<object>__);
  if (__this_02 == (FrameWork_UIManager_o *)0x0) goto LAB_180769448;
  FrameWork_UIManager__ShowPanel(__this_02,7,false,pSVar11,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180769448;
  pFVar4 = (pFVar2->fields).m_MessageManager;
  pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res8[0] = 10;
  pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
  if (pSVar11 == (System_Object_array *)0x0) goto LAB_180769448;
  if ((pIVar12 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)) {
    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  if ((int)pSVar11->max_length == 0) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  pSVar11->m_Items[0] = pIVar12;
  if (pFVar4 == (FrameWork_MessageManager_o *)0x0) goto LAB_180769448;
  FrameWork_MessageManager__DelayDispatchMessage(pFVar4,0xbbd,pSVar11,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_03 = (pFVar2->fields).m_DataManager, __this_03 == (FrameWork_DataManager_o *)0x0))
  goto LAB_180769448;
  pFVar14 = FrameWork_DataManager__GetFoodConfig(__this_03,0xc353,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     ((pFVar5 = (pFVar2->fields).m_CameraManager, pFVar5 == (FrameWork_CameraManager_o *)0x0 ||
      (pUVar6 = (pFVar5->fields).MainCamera, pUVar6 == (UnityEngine_Camera_o *)0x0))))
  goto LAB_180769448;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar10 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cda70 = pcVar10;
  }
  lVar13 = (*DAT_1826cda70)(pUVar6);
  if (lVar13 == 0) goto LAB_180769448;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar10 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826ccce0 = pcVar10;
  }
  (*DAT_1826ccce0)(lVar13,1);
  if (pFVar14 == (FoodConfig_o *)0x0) goto LAB_180769448;
  if (0 < (pFVar14->fields).satiety) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180769448;
    pFVar4 = (pFVar2->fields).m_MessageManager;
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res8[0] = 1;
    pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
    if (pSVar11 == (System_Object_array *)0x0) goto LAB_180769448;
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = pIVar12;
    iVar9 = (pFVar14->fields).satiety;
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar12 = (Il2CppObject *)System_Number__FormatInt32(iVar9,0,uVar15);
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((uint)pSVar11->max_length < 2) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[1] = pIVar12;
    if (pFVar4 == (FrameWork_MessageManager_o *)0x0) goto LAB_180769448;
    FrameWork_MessageManager__DelayDispatchMessage(pFVar4,0xbb9,pSVar11,(MethodInfo *)0x0);
  }
  iVar17 = (pFVar14->fields).gratification;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (iVar17 < 1) {
    if (iVar17 < 0) {
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_180769448;
      pPVar7 = (pFVar3->fields).GetPlayerDataSystem;
      if (pPVar7 == (PlayerDataSystem_o *)0x0) goto LAB_180769448;
      iVar9 = PlayerDataSystem__GetFoodTired(pPVar7,(pFVar14->fields).foodid,(MethodInfo *)0x0);
      iVar16 = (pFVar14->fields).gratification;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar18 = (float)iVar9 * DAT_182365c88 + DAT_182365f50;
LAB_1807691f7:
      fVar18 = fVar18 * (float)iVar16;
      goto LAB_180769202;
    }
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_180769448;
    pPVar7 = (pFVar3->fields).GetPlayerDataSystem;
    if (pPVar7 == (PlayerDataSystem_o *)0x0) goto LAB_180769448;
    iVar9 = PlayerDataSystem__GetFoodTired(pPVar7,(pFVar14->fields).foodid,(MethodInfo *)0x0);
    iVar17 = (int)((float)-iVar9 * DAT_182365c88);
  }
  else {
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_180769448;
    pPVar7 = (pFVar3->fields).GetPlayerDataSystem;
    if (pPVar7 == (PlayerDataSystem_o *)0x0) goto LAB_180769448;
    iVar9 = PlayerDataSystem__GetFoodTired(pPVar7,(pFVar14->fields).foodid,(MethodInfo *)0x0);
    if (iVar9 < 0x65) {
      iVar16 = (pFVar14->fields).gratification;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar18 = DAT_182365f50 - (float)iVar9 * DAT_182365c88;
      goto LAB_1807691f7;
    }
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar18 = (float)(iVar9 * -2) * DAT_182365c88;
LAB_180769202:
    iVar17 = UnityEngine_Mathf__CeilToInt(fVar18,0);
  }
  if (iVar17 < -10) {
    iVar17 = -10;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar7 = (pFVar3->fields).GetPlayerDataSystem, pPVar7 != (PlayerDataSystem_o *)0x0)) {
    PlayerDataSystem__ChangeFoodTired(pPVar7,(pFVar14->fields).foodid,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      pFVar4 = (pFVar2->fields).m_MessageManager;
      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res8[0] = 0xb;
      pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
      if (pSVar11 != (System_Object_array *)0x0) {
        if ((pIVar12 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)
           ) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar11->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar11->m_Items[0] = pIVar12;
        uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar12 = (Il2CppObject *)System_Number__FormatInt32(iVar17,0,uVar15);
        if ((pIVar12 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)
           ) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((uint)pSVar11->max_length < 2) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar11->m_Items[1] = pIVar12;
        if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(pFVar4,0xbb9,pSVar11,(MethodInfo *)0x0);
          if ((pFVar14->fields).emotion == 0) {
            return;
          }
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            pFVar4 = (pFVar2->fields).m_MessageManager;
            pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            local_res8[0] = 2;
            pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
            if (pSVar11 != (System_Object_array *)0x0) {
              if ((pIVar12 != (Il2CppObject *)0x0) &&
                 (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if ((int)pSVar11->max_length == 0) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pSVar11->m_Items[0] = pIVar12;
              iVar9 = (pFVar14->fields).emotion;
              uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              pIVar12 = (Il2CppObject *)System_Number__FormatInt32(iVar9,0,uVar15);
              if ((pIVar12 != (Il2CppObject *)0x0) &&
                 (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if ((uint)pSVar11->max_length < 2) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pSVar11->m_Items[1] = pIVar12;
              if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar4,0xbb9,pSVar11,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_180769448:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MuiscPlayPanel$$<OnInit>b__7_1 @ 180769570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__<OnInit>b__7_1(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  MuiscPlayPanel__EnterSelectToggle(__this,1,(MethodInfo *)0x0);
  return;
}


// ==== MuiscPlayPanel$$<OnInit>b__7_2 @ 180769580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__<OnInit>b__7_2(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  MuiscPlayPanel__ExitSelectToggle(__this,1,(MethodInfo *)0x0);
  return;
}


// ==== MuiscPlayPanel$$<OnInit>b__7_3 @ 180769590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__<OnInit>b__7_3(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  MuiscPlayPanel_____________(__this,1,(MethodInfo *)0x0);
  return;
}


// ==== MuiscPlayPanel$$<OnInit>b__7_4 @ 1807695a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__<OnInit>b__7_4(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  MuiscPlayPanel__EnterSelectToggle(__this,2,(MethodInfo *)0x0);
  return;
}


// ==== MuiscPlayPanel$$<OnInit>b__7_5 @ 1807695b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__<OnInit>b__7_5(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  MuiscPlayPanel__ExitSelectToggle(__this,2,(MethodInfo *)0x0);
  return;
}


// ==== MuiscPlayPanel$$<OnInit>b__7_6 @ 1807695c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__<OnInit>b__7_6(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  MuiscPlayPanel_____________(__this,2,(MethodInfo *)0x0);
  return;
}


// ==== MuiscPlayPanel$$<OnInit>b__7_7 @ 1807695d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__<OnInit>b__7_7(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  MuiscPlayPanel__EnterSelectToggle(__this,3,(MethodInfo *)0x0);
  return;
}


// ==== MuiscPlayPanel$$<OnInit>b__7_8 @ 1807695e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__<OnInit>b__7_8(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  MuiscPlayPanel__ExitSelectToggle(__this,3,(MethodInfo *)0x0);
  return;
}


// ==== MuiscPlayPanel$$<OnInit>b__7_9 @ 1807695f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__<OnInit>b__7_9(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  MuiscPlayPanel_____________(__this,3,(MethodInfo *)0x0);
  return;
}


// ==== MuiscPlayPanel$$<OnInit>b__7_10 @ 180769600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__<OnInit>b__7_10(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  MuiscPlayPanel__EnterSelectToggle(__this,4,(MethodInfo *)0x0);
  return;
}


// ==== MuiscPlayPanel$$<OnInit>b__7_11 @ 180769610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__<OnInit>b__7_11(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  MuiscPlayPanel__ExitSelectToggle(__this,4,(MethodInfo *)0x0);
  return;
}


// ==== MuiscPlayPanel$$<OnInit>b__7_12 @ 180769620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__<OnInit>b__7_12(MuiscPlayPanel_o *__this,MethodInfo *method)

{
  MuiscPlayPanel_____________(__this,4,(MethodInfo *)0x0);
  return;
}


// ==== MuiscPlayPanel$$<ShowPanel>b__16_0 @ 180769630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel__<ShowPanel>b__16_0(MuiscPlayPanel_o *__this,MethodInfo *method)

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
  MuiscPlayPanel_o *local_10;
  
  if (DAT_1826c442e == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33d38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33d3c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c442e = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_1807696e3;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1807696e3:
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
  FUN_180c23b30(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<MuiscPlayPanel_<<ShowPanel>b__16_0>d>__
               );
  return;
}


// ==== MuiscPlayPanel.<>c$$.cctor @ 18076a100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel_<>c___cctor(MethodInfo *method)

{
  MuiscPlayPanel___c_o *pMVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4400 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53328 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5332c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4400 = '\x01';
  }
  pMVar1 = (MuiscPlayPanel___c_o *)FUN_18011e230(MuiscPlayPanel_<>c_TypeInfo);
  MuiscPlayPanel_<>c_TypeInfo->static_fields->__9 = pMVar1;
  return;
}


// ==== MuiscPlayPanel.<>c__DisplayClass10_0$$<ClickToggle>b__0 @ 18076a180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MuiscPlayPanel_<>c__DisplayClass10_0__<ClickToggle>b__0
               (MuiscPlayPanel___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  MuiscPlayPanel_o *pMVar3;
  System_Object_array *pSVar4;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  int32_t local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c442a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x516a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x516ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c442a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0;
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
      if ((STR__10_272ac50 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(STR__10_272ac50,(((pSVar4->obj).klass)->_1).element_class),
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
      pSVar4->m_Items[1] = STR__10_272ac50;
      if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(pFVar2,0xbb9,pSVar4,(MethodInfo *)0x0);
        pMVar3 = (__this->fields).__4__this;
        if (pMVar3 != (MuiscPlayPanel_o *)0x0) {
          MuiscPlayPanel__set_curSelectSongType
                    (pMVar3,(__this->fields).selectValue,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            pFVar2 = (pFVar1->fields).m_MessageManager;
            pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            pMVar3 = (__this->fields).__4__this;
            if (pMVar3 != (MuiscPlayPanel_o *)0x0) {
              local_res18[0] = (pMVar3->fields).SingerID;
              pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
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
                local_res18[0] = (__this->fields).selectValue;
                pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                if ((pIVar5 != (Il2CppObject *)0x0) &&
                   (lVar6 = FUN_18011e180(pIVar5,(((pSVar4->obj).klass)->_1).element_class),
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
                pSVar4->m_Items[1] = pIVar5;
                if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (pFVar2,0x13a5,pSVar4,(MethodInfo *)0x0);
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


