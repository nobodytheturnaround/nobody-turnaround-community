// ==== EvaluaterShowContents$$Start @ 180ac8680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluaterShowContents__Start(EvaluaterShowContents_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  undefined8 *puVar6;
  longlong lVar7;
  code *pcVar8;
  UnityEngine_GameObject_o *pUVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c593c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c593c = '\x01';
  }
  pUVar2 = (__this->fields).AddDaysValue;
  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
              (pUVar2,string_TypeInfo->static_fields->Empty,
               (pUVar2->klass->vtable)._75_set_text.method);
    pUVar3 = (__this->fields).unlockBtn;
    if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar4 = (pUVar3->fields).m_OnClick,
       pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
      pUVar3 = (__this->fields).unlockBtn;
      if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar4 = (pUVar3->fields).m_OnClick;
        lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar6 = Method_EvaluaterShowContents_<Start>b__19_0__;
        *(undefined8 *)(lVar7 + 0x10) = *Method_EvaluaterShowContents_<Start>b__19_0__;
        *(undefined8 **)(lVar7 + 0x28) = puVar6;
        *(EvaluaterShowContents_o **)(lVar7 + 0x20) = __this;
        if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar4);
          EvaluaterShowContents__RefreshExpValue(__this,(MethodInfo *)0x0);
          uVar11 = STR_Text_Replacement_refreshBtn_272af38;
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
            iVar1 = (pFVar5->fields).StroyID;
            if ((iVar1 == 4) || (iVar1 == 5)) {
              pUVar9 = (__this->fields).condition1;
              if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cbf40 = pcVar8;
                }
                lVar7 = (*DAT_1826cbf40)(pUVar9);
                if (lVar7 != 0) {
                  lVar7 = UnityEngine_Transform__Find(lVar7,uVar11,0);
                  if (DAT_1826c4cd5 == '\0') {
                    local_28 = 0;
                    local_20 = 0;
                    local_18 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23240 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23244 +
                                   DAT_1826bf490),&local_28);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4cd5 = '\x01';
                  }
                  if (((lVar7 != 0) &&
                      (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                         (lVar7,Method_UnityEngine_Component_GetComponent<Button>__)
                      , lVar7 != 0)) && (*(longlong *)(lVar7 + 0xf8) != 0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners
                              (*(longlong *)(lVar7 + 0xf8),0);
                    uVar11 = STR_Text_Replacement_refreshBtn_272af38;
                    pUVar9 = (__this->fields).condition1;
                    if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar8 == (code *)0x0) {
                          uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar11,0);
                        }
                        DAT_1826cbf40 = pcVar8;
                      }
                      lVar7 = (*DAT_1826cbf40)(pUVar9);
                      if (lVar7 != 0) {
                        lVar7 = UnityEngine_Transform__Find(lVar7,uVar11,0);
                        if (DAT_1826c4cd5 == '\0') {
                          local_28 = 0;
                          local_20 = 0;
                          local_18 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23240 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23244 +
                                         DAT_1826bf490),&local_28);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c4cd5 = '\x01';
                        }
                        if ((lVar7 != 0) &&
                           (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                              (lVar7,
                                               Method_UnityEngine_Component_GetComponent<Button>__),
                           lVar7 != 0)) {
                          lVar7 = *(longlong *)(lVar7 + 0xf8);
                          lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar6 = Method_EvaluaterShowContents_<Start>b__19_1__;
                          *(undefined8 *)(lVar10 + 0x10) =
                               *Method_EvaluaterShowContents_<Start>b__19_1__;
                          *(undefined8 **)(lVar10 + 0x28) = puVar6;
                          *(EvaluaterShowContents_o **)(lVar10 + 0x20) = __this;
                          if (lVar7 != 0) {
                            UnityEngine_Events_UnityEvent__AddListener(lVar7,lVar10,0);
                            uVar11 = STR_Text_Replacement_refreshBtn_272af38;
                            pUVar9 = (__this->fields).condition2;
                            if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                              if (DAT_1826cbf40 == (code *)0x0) {
                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                if (pcVar8 == (code *)0x0) {
                                  uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar11,0);
                                }
                                DAT_1826cbf40 = pcVar8;
                              }
                              lVar7 = (*DAT_1826cbf40)(pUVar9);
                              if (lVar7 != 0) {
                                lVar7 = UnityEngine_Transform__Find(lVar7,uVar11,0);
                                if (DAT_1826c4cd5 == '\0') {
                                  local_28 = 0;
                                  local_20 = 0;
                                  local_18 = 0;
                                  FUN_18011c660(*(undefined4 *)
                                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23240
                                                 + DAT_1826bf490),
                                                *(undefined4 *)
                                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23244
                                                 + DAT_1826bf490),&local_28);
                                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                  DAT_1826c4cd5 = '\x01';
                                }
                                if (((lVar7 != 0) &&
                                    (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                                       (lVar7,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar7 != 0)) &&
                                   (*(longlong *)(lVar7 + 0xf8) != 0)) {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                            (*(longlong *)(lVar7 + 0xf8),0);
                                  uVar11 = STR_Text_Replacement_refreshBtn_272af38;
                                  pUVar9 = (__this->fields).condition2;
                                  if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                                    if (DAT_1826cbf40 == (code *)0x0) {
                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                      if (pcVar8 == (code *)0x0) {
                                        uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar11,0);
                                      }
                                      DAT_1826cbf40 = pcVar8;
                                    }
                                    lVar7 = (*DAT_1826cbf40)(pUVar9);
                                    if (lVar7 != 0) {
                                      lVar7 = UnityEngine_Transform__Find(lVar7,uVar11,0);
                                      if (DAT_1826c4cd5 == '\0') {
                                        local_28 = 0;
                                        local_20 = 0;
                                        local_18 = 0;
                                        FUN_18011c660(*(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x23240 + DAT_1826bf490),
                                                      *(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x23244 + DAT_1826bf490),&local_28);
                                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                        DAT_1826c4cd5 = '\x01';
                                      }
                                      if ((lVar7 != 0) &&
                                         (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar7,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar7 != 0)) {
                                        lVar7 = *(longlong *)(lVar7 + 0xf8);
                                        lVar10 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                        puVar6 = Method_EvaluaterShowContents_<Start>b__19_2__;
                                        *(undefined8 *)(lVar10 + 0x10) =
                                             *Method_EvaluaterShowContents_<Start>b__19_2__;
                                        *(undefined8 **)(lVar10 + 0x28) = puVar6;
                                        *(EvaluaterShowContents_o **)(lVar10 + 0x20) = __this;
                                        if (lVar7 != 0) {
                                          UnityEngine_Events_UnityEvent__AddListener(lVar7,lVar10,0)
                                          ;
                                          uVar11 = STR_Text_Replacement_refreshBtn_272af38;
                                          pUVar9 = (__this->fields).condition3;
                                          if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                                            if (DAT_1826cbf40 == (code *)0x0) {
                                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                              if (pcVar8 == (code *)0x0) {
                                                uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar11,0);
                                              }
                                              DAT_1826cbf40 = pcVar8;
                                            }
                                            lVar7 = (*DAT_1826cbf40)(pUVar9);
                                            if (lVar7 != 0) {
                                              lVar7 = UnityEngine_Transform__Find(lVar7,uVar11,0);
                                              if (DAT_1826c4cd5 == '\0') {
                                                local_28 = 0;
                                                local_20 = 0;
                                                local_18 = 0;
                                                FUN_18011c660(*(undefined4 *)
                                                               ((longlong)
                                                                *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                0x23240 + DAT_1826bf490),
                                                              *(undefined4 *)
                                                               ((longlong)
                                                                *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                0x23244 + DAT_1826bf490),&local_28);
                                                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                                DAT_1826c4cd5 = '\x01';
                                              }
                                              if (((lVar7 != 0) &&
                                                  (lVar7 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar7,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar7 != 0)) &&
                                                 (*(longlong *)(lVar7 + 0xf8) != 0)) {
                                                UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                          (*(longlong *)(lVar7 + 0xf8),0);
                                                uVar11 = STR_Text_Replacement_refreshBtn_272af38;
                                                pUVar9 = (__this->fields).condition3;
                                                if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                                                  if (DAT_1826cbf40 == (code *)0x0) {
                                                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar8;
                                                  }
                                                  lVar7 = (*DAT_1826cbf40)(pUVar9);
                                                  if (lVar7 != 0) {
                                                    lVar7 = UnityEngine_Transform__Find
                                                                      (lVar7,uVar11,0);
                                                    if (DAT_1826c4cd5 == '\0') {
                                                      local_28 = 0;
                                                      local_20 = 0;
                                                      local_18 = 0;
                                                      FUN_18011c660(*(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x23240 + DAT_1826bf490),
                                                                    *(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x23244 + DAT_1826bf490),
                                                                    &local_28);
                                                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)
                                                                (0);
                                                      DAT_1826c4cd5 = '\x01';
                                                    }
                                                    if ((lVar7 != 0) &&
                                                       (lVar7 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar7,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar7 != 0)) {
                                                    lVar7 = *(longlong *)(lVar7 + 0xf8);
                                                    lVar10 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar6 = 
                                                  Method_EvaluaterShowContents_<Start>b__19_3__;
                                                  *(undefined8 *)(lVar10 + 0x10) =
                                                       *
                                                  Method_EvaluaterShowContents_<Start>b__19_3__;
                                                  *(undefined8 **)(lVar10 + 0x28) = puVar6;
                                                  *(EvaluaterShowContents_o **)(lVar10 + 0x20) =
                                                       __this;
                                                  if (lVar7 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar7,lVar10,0);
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
            else {
              pUVar9 = (__this->fields).condition1;
              if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cbf40 = pcVar8;
                }
                lVar7 = (*DAT_1826cbf40)(pUVar9);
                if ((lVar7 != 0) && (lVar7 = UnityEngine_Transform__Find(lVar7), lVar7 != 0)) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar8 == (code *)0x0) {
                      uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cda70 = pcVar8;
                  }
                  pUVar9 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar7);
                  Extension__SetVisable(pUVar9,false,(MethodInfo *)0x0);
                  pUVar9 = (__this->fields).condition2;
                  if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar8 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826cbf40 = pcVar8;
                    }
                    lVar7 = (*DAT_1826cbf40)(pUVar9);
                    if ((lVar7 != 0) && (lVar7 = UnityEngine_Transform__Find(lVar7), lVar7 != 0)) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar8 == (code *)0x0) {
                          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar11,0);
                        }
                        DAT_1826cda70 = pcVar8;
                      }
                      pUVar9 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar7);
                      Extension__SetVisable(pUVar9,false,(MethodInfo *)0x0);
                      pUVar9 = (__this->fields).condition3;
                      if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                          if (pcVar8 == (code *)0x0) {
                            uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar11,0);
                          }
                          DAT_1826cbf40 = pcVar8;
                        }
                        lVar7 = (*DAT_1826cbf40)(pUVar9);
                        if ((lVar7 != 0) && (lVar7 = UnityEngine_Transform__Find(lVar7), lVar7 != 0)
                           ) {
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()"
                                                          );
                            if (pcVar8 == (code *)0x0) {
                              uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar11,0);
                            }
                            DAT_1826cda70 = pcVar8;
                          }
                          pUVar9 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar7);
                          Extension__SetVisable(pUVar9,false,(MethodInfo *)0x0);
                          Extension__SetVisable((__this->fields).expObj,false,(MethodInfo *)0x0);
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


// ==== EvaluaterShowContents$$RefreshExpValue @ 180ac90e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluaterShowContents__RefreshExpValue(EvaluaterShowContents_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_RankLabelManager_o *pFVar4;
  FrameWork_RankLabelModel_o *pFVar5;
  UnityEngine_GameObject_o *pUVar6;
  code *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int local_res18 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c598f == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212d4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c598f = '\x01';
  }
  uVar11 = STR_Value_272ac90;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pFVar4 = (pFVar3->fields).GetRankLabelSystem, pFVar4 != (FrameWork_RankLabelManager_o *)0x0))
     && (pFVar5 = (pFVar4->fields).model, pFVar5 != (FrameWork_RankLabelModel_o *)0x0)) {
    iVar1 = (pFVar5->fields).ExpValue;
    pUVar6 = (__this->fields).expObj;
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cbf40 = pcVar7;
      }
      lVar8 = (*DAT_1826cbf40)(pUVar6);
      if (lVar8 != 0) {
        lVar8 = UnityEngine_Transform__Find(lVar8,uVar11,0);
        if (DAT_1826c4cea == '\0') {
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4cea = '\x01';
        }
        if (lVar8 != 0) {
          plVar9 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
          local_res18[0] = iVar1;
          uVar10 = FUN_18011de60(int_TypeInfo,local_res18);
          uVar11 = STR___0___272f368;
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          uStack_40 = 0;
          FUN_181694ea0(&local_58,uVar10);
          local_38 = (undefined4)local_58;
          uStack_34 = local_58._4_4_;
          uStack_30 = (undefined4)uStack_50;
          uStack_2c = uStack_50._4_4_;
          local_28 = (undefined4)local_48;
          uStack_24 = local_48._4_4_;
          uStack_20 = (undefined4)uStack_40;
          uStack_1c = uStack_40._4_4_;
          uVar11 = System_String__FormatHelper(0,uVar11,&local_38,0);
          if (plVar9 != (longlong *)0x0) {
            (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar11,*(undefined8 *)(*plVar9 + 0x5e8));
            uVar11 = STR_Text_Replacement_refreshBtn_272af38;
            if (0 < iVar1) {
              return;
            }
            pUVar6 = (__this->fields).condition1;
            if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar7 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cbf40 = pcVar7;
              }
              lVar8 = (*DAT_1826cbf40)(pUVar6);
              if (lVar8 != 0) {
                lVar8 = UnityEngine_Transform__Find(lVar8,uVar11,0);
                if (DAT_1826c4cb8 == '\0') {
                  local_58 = 0;
                  uStack_50 = 0;
                  local_48 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 +
                                    DAT_1826bf490),&local_58);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c4cb8 = '\x01';
                }
                if ((lVar8 != 0) &&
                   (plVar9 = (longlong *)
                             UnityEngine_Component__GetComponent<Renderer>
                                       (lVar8,Method_UnityEngine_Component_GetComponent<Image>__),
                   plVar9 != (longlong *)0x0)) {
                  local_58 = CONCAT44(_UNK_182366e44,_DAT_182366e40);
                  uStack_50 = CONCAT44(_UNK_182366e4c,_UNK_182366e48);
                  (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_58,*(undefined8 *)(*plVar9 + 0x2a8));
                  uVar11 = STR_Text_Replacement_refreshBtn_272af38;
                  pUVar6 = (__this->fields).condition1;
                  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar7 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826cbf40 = pcVar7;
                    }
                    lVar8 = (*DAT_1826cbf40)(pUVar6);
                    if (lVar8 != 0) {
                      lVar8 = UnityEngine_Transform__Find(lVar8,uVar11,0);
                      if (DAT_1826c4cd5 == '\0') {
                        local_58 = 0;
                        uStack_50 = 0;
                        local_48 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23240 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23244 +
                                       DAT_1826bf490),&local_58);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c4cd5 = '\x01';
                      }
                      if ((lVar8 != 0) &&
                         (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                            (lVar8,
                                             Method_UnityEngine_Component_GetComponent<Button>__),
                         lVar8 != 0)) {
                        UnityEngine_UI_Selectable__set_interactable(lVar8,0,0);
                        uVar11 = STR_Value_272ac90;
                        pUVar6 = (__this->fields).expObj;
                        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()"
                                                          );
                            if (pcVar7 == (code *)0x0) {
                              uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar11,0);
                            }
                            DAT_1826cbf40 = pcVar7;
                          }
                          lVar8 = (*DAT_1826cbf40)(pUVar6);
                          if (lVar8 != 0) {
                            lVar8 = UnityEngine_Transform__Find(lVar8,uVar11,0);
                            if (DAT_1826c4cea == '\0') {
                              local_58 = 0;
                              uStack_50 = 0;
                              local_48 = 0;
                              FUN_18011c660(*(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                             DAT_1826bf490),
                                            *(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                             DAT_1826bf490),&local_58);
                              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                              DAT_1826c4cea = '\x01';
                            }
                            if ((lVar8 != 0) &&
                               (plVar9 = (longlong *)
                                         UnityEngine_Component__GetComponent<Renderer>
                                                   (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                               , plVar9 != (longlong *)0x0)) {
                              local_58 = CONCAT44(_UNK_1823672b4,_DAT_1823672b0);
                              uStack_50 = CONCAT44(_UNK_1823672bc,_UNK_1823672b8);
                              (**(code **)(*plVar9 + 0x2a0))
                                        (plVar9,&local_58,*(undefined8 *)(*plVar9 + 0x2a8));
                              pUVar6 = (__this->fields).expObj;
                              if (DAT_1826c4d27 == '\0') {
                                local_58 = 0;
                                uStack_50 = 0;
                                local_48 = 0;
                                FUN_18011c660(*(undefined4 *)
                                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23248 +
                                               DAT_1826bf490),
                                              *(undefined4 *)
                                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2324c +
                                               DAT_1826bf490),&local_58);
                                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                DAT_1826c4d27 = '\x01';
                              }
                              if ((pUVar6 != (UnityEngine_GameObject_o *)0x0) &&
                                 (plVar9 = (longlong *)
                                           UnityEngine_GameObject__GetComponent<Renderer>
                                                     (pUVar6,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  ), plVar9 != (longlong *)0x0)) {
                                local_58 = CONCAT44(_UNK_1823672b4,_DAT_1823672b0);
                                uStack_50 = CONCAT44(_UNK_1823672bc,_UNK_1823672b8);
                                (**(code **)(*plVar9 + 0x2a0))
                                          (plVar9,&local_58,*(undefined8 *)(*plVar9 + 0x2a8));
                                uVar11 = STR_Text_Replacement_refreshBtn_272af38;
                                pUVar6 = (__this->fields).condition2;
                                if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                                  if (DAT_1826cbf40 == (code *)0x0) {
                                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                    if (pcVar7 == (code *)0x0) {
                                      uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar11,0);
                                    }
                                    DAT_1826cbf40 = pcVar7;
                                  }
                                  lVar8 = (*DAT_1826cbf40)(pUVar6);
                                  if (lVar8 != 0) {
                                    lVar8 = UnityEngine_Transform__Find(lVar8,uVar11,0);
                                    if (DAT_1826c4cb8 == '\0') {
                                      local_58 = 0;
                                      uStack_50 = 0;
                                      local_48 = 0;
                                      FUN_18011c660(*(undefined4 *)
                                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                      0x23250 + DAT_1826bf490),
                                                    *(undefined4 *)
                                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                      0x23254 + DAT_1826bf490),&local_58);
                                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                      DAT_1826c4cb8 = '\x01';
                                    }
                                    if ((lVar8 != 0) &&
                                       (plVar9 = (longlong *)
                                                 UnityEngine_Component__GetComponent<Renderer>
                                                           (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar9 != (longlong *)0x0)) {
                                      local_58 = CONCAT44(_UNK_182366e44,_DAT_182366e40);
                                      uStack_50 = CONCAT44(_UNK_182366e4c,_UNK_182366e48);
                                      (**(code **)(*plVar9 + 0x2a0))
                                                (plVar9,&local_58,*(undefined8 *)(*plVar9 + 0x2a8));
                                      uVar11 = STR_Text_Replacement_refreshBtn_272af38;
                                      pUVar6 = (__this->fields).condition2;
                                      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                                        if (DAT_1826cbf40 == (code *)0x0) {
                                          pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                          if (pcVar7 == (code *)0x0) {
                                            uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar11,0);
                                          }
                                          DAT_1826cbf40 = pcVar7;
                                        }
                                        lVar8 = (*DAT_1826cbf40)(pUVar6);
                                        if (lVar8 != 0) {
                                          lVar8 = UnityEngine_Transform__Find(lVar8,uVar11,0);
                                          if (DAT_1826c4cd5 == '\0') {
                                            local_58 = 0;
                                            uStack_50 = 0;
                                            local_48 = 0;
                                            FUN_18011c660(*(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x23240 + DAT_1826bf490),
                                                          *(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x23244 + DAT_1826bf490),&local_58);
                                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                            DAT_1826c4cd5 = '\x01';
                                          }
                                          if ((lVar8 != 0) &&
                                             (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                                                (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar8 != 0)) {
                                            UnityEngine_UI_Selectable__set_interactable(lVar8,0,0);
                                            uVar11 = STR_Text_Replacement_refreshBtn_272af38;
                                            pUVar6 = (__this->fields).condition3;
                                            if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                                              if (DAT_1826cbf40 == (code *)0x0) {
                                                pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                if (pcVar7 == (code *)0x0) {
                                                  uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                }
                                                DAT_1826cbf40 = pcVar7;
                                              }
                                              lVar8 = (*DAT_1826cbf40)(pUVar6);
                                              if (lVar8 != 0) {
                                                lVar8 = UnityEngine_Transform__Find(lVar8,uVar11,0);
                                                if (DAT_1826c4cb8 == '\0') {
                                                  local_58 = 0;
                                                  uStack_50 = 0;
                                                  local_48 = 0;
                                                  FUN_18011c660(*(undefined4 *)
                                                                 ((longlong)
                                                                  *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                  0x23250 + DAT_1826bf490),
                                                                *(undefined4 *)
                                                                 ((longlong)
                                                                  *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                  0x23254 + DAT_1826bf490),&local_58
                                                               );
                                                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                                  DAT_1826c4cb8 = '\x01';
                                                }
                                                if ((lVar8 != 0) &&
                                                   (plVar9 = (longlong *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar9 != (longlong *)0x0)) {
                                                  local_58 = CONCAT44(_UNK_182366e44,_DAT_182366e40)
                                                  ;
                                                  uStack_50 = CONCAT44(_UNK_182366e4c,_UNK_182366e48
                                                                      );
                                                  (**(code **)(*plVar9 + 0x2a0))
                                                            (plVar9,&local_58,
                                                             *(undefined8 *)(*plVar9 + 0x2a8));
                                                  uVar11 = STR_Text_Replacement_refreshBtn_272af38;
                                                  pUVar6 = (__this->fields).condition3;
                                                  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar7 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar7;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pUVar6);
                                                  if (lVar8 != 0) {
                                                    lVar8 = UnityEngine_Transform__Find
                                                                      (lVar8,uVar11,0);
                                                    if (DAT_1826c4cd5 == '\0') {
                                                      local_58 = 0;
                                                      uStack_50 = 0;
                                                      local_48 = 0;
                                                      FUN_18011c660(*(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x23240 + DAT_1826bf490),
                                                                    *(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x23244 + DAT_1826bf490),
                                                                    &local_58);
                                                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)
                                                                (0);
                                                      DAT_1826c4cd5 = '\x01';
                                                    }
                                                    if ((lVar8 != 0) &&
                                                       (lVar8 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar8 != 0)) {
                                                    UnityEngine_UI_Selectable__set_interactable
                                                              (lVar8,0,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EvaluaterShowContents$$ShowNodeInfo @ 180ac9ac0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluaterShowContents__ShowNodeInfo
               (EvaluaterShowContents_o *__this,EvaluateModelNode_o *modelNode,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  UnityEngine_UI_Text_o *pUVar3;
  EvaluateModelNode_o *pEVar4;
  UnityEngine_UI_Image_o *pUVar5;
  UnityEngine_UI_Image_o *pUVar6;
  UnityEngine_UI_Text_o *pUVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  FrameWork_DataManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar9;
  FrameWork_RankLabelManager_o *pFVar10;
  FrameWork_RankLabelModel_o *pFVar11;
  UnityEngine_UI_Button_o *pUVar12;
  PlayerDataSystem_o *pPVar13;
  PlayerDataModel_o *pPVar14;
  RankLableConfig_o *pRVar15;
  longlong lVar16;
  code *pcVar17;
  UnityEngine_GameObject_o *pUVar18;
  LanguageTools_o *pLVar19;
  System_Object_array *pSVar20;
  System_String_o *pSVar21;
  undefined8 uVar22;
  System_String_o *pSVar23;
  longlong *plVar24;
  RankTargetConfig_o *pRVar25;
  longlong lVar26;
  undefined8 uVar27;
  Il2CppObject *message;
  bool isShow;
  FrameWork_EvaluationNode_o *pFVar28;
  uint uVar29;
  float fVar30;
  uint local_res8 [2];
  float local_res10 [2];
  FrameWork_EvaluationNode_o *local_88;
  longlong lStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  FrameWork_EvaluationNode_o *local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  if (DAT_1826c5910 == '\0') {
    local_68 = (FrameWork_EvaluationNode_o *)0x0;
    lStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212dc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5910 = '\x01';
  }
  EvaluaterShowContents__RefreshExpValue(__this,(MethodInfo *)0x0);
  (__this->fields).curMoelNode = modelNode;
  if (((modelNode == (EvaluateModelNode_o *)0x0) ||
      (pFVar28 = (modelNode->fields).nodedata, pFVar28 == (FrameWork_EvaluationNode_o *)0x0)) ||
     (pRVar15 = FrameWork_EvaluationNode__get_config(pFVar28,(MethodInfo *)0x0),
     pRVar15 == (RankLableConfig_o *)0x0)) goto LAB_180acac78;
  pSVar21 = (pRVar15->fields).RLFirstTarget;
  lVar16 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar16 == 0) goto LAB_180acac78;
  if (*(int *)(lVar16 + 0x18) == 0) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  *(undefined2 *)(lVar16 + 0x20) = 0x23;
  if ((pSVar21 == (System_String_o *)0x0) ||
     (lVar16 = System_String__SplitInternal(pSVar21,lVar16,0x7fffffff,0,0),
     uVar22 = STR_Text_Replacement_272ab38, lVar16 == 0)) goto LAB_180acac78;
  if (*(int *)(lVar16 + 0x18) < 2) {
    pUVar18 = (__this->fields).condition1;
    if (pUVar18 == (UnityEngine_GameObject_o *)0x0) goto LAB_180acac78;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar17 == (code *)0x0) {
        uVar22 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar22,0);
      }
      DAT_1826cbf40 = pcVar17;
    }
    lVar16 = (*DAT_1826cbf40)(pUVar18);
    if ((lVar16 == 0) || (lVar16 = UnityEngine_Transform__Find(lVar16), lVar16 == 0))
    goto LAB_180acac78;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar17 == (code *)0x0) {
        uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar22,0);
      }
      DAT_1826cda70 = pcVar17;
    }
    pUVar18 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar16);
    isShow = false;
LAB_180ac9d2d:
    Extension__SetVisable(pUVar18,isShow,(MethodInfo *)0x0);
  }
  else {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180acac78;
    if ((pFVar2->fields).StroyID - 4U < 2) {
      pUVar18 = (__this->fields).condition1;
      if (pUVar18 == (UnityEngine_GameObject_o *)0x0) goto LAB_180acac78;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar17 == (code *)0x0) {
          uVar22 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar22,0);
        }
        DAT_1826cbf40 = pcVar17;
      }
      lVar16 = (*DAT_1826cbf40)(pUVar18);
      if ((lVar16 == 0) || (lVar16 = UnityEngine_Transform__Find(lVar16,uVar22), lVar16 == 0))
      goto LAB_180acac78;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar17 == (code *)0x0) {
          uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar22,0);
        }
        DAT_1826cda70 = pcVar17;
      }
      pUVar18 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar16);
      isShow = true;
      goto LAB_180ac9d2d;
    }
  }
  if ((modelNode->fields).Rid == 0x2be) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180acac78;
    if ((pFVar2->fields).StroyID - 4U < 2) {
      pUVar18 = (__this->fields).condition1;
      if (pUVar18 == (UnityEngine_GameObject_o *)0x0) goto LAB_180acac78;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar17 == (code *)0x0) {
          uVar22 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar22,0);
        }
        DAT_1826cbf40 = pcVar17;
      }
      lVar16 = (*DAT_1826cbf40)(pUVar18);
      if ((lVar16 == 0) || (lVar16 = UnityEngine_Transform__Find(lVar16), lVar16 == 0))
      goto LAB_180acac78;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar17 == (code *)0x0) {
          uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar22,0);
        }
        DAT_1826cda70 = pcVar17;
      }
      pUVar18 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar16);
      Extension__SetVisable(pUVar18,false,(MethodInfo *)0x0);
      pUVar18 = (__this->fields).condition2;
      if (pUVar18 == (UnityEngine_GameObject_o *)0x0) goto LAB_180acac78;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar17 == (code *)0x0) {
          uVar22 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar22,0);
        }
        DAT_1826cbf40 = pcVar17;
      }
      lVar16 = (*DAT_1826cbf40)(pUVar18);
      if ((lVar16 == 0) || (lVar16 = UnityEngine_Transform__Find(lVar16), lVar16 == 0))
      goto LAB_180acac78;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar17 == (code *)0x0) {
          uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar22,0);
        }
        DAT_1826cda70 = pcVar17;
      }
      pUVar18 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar16);
      Extension__SetVisable(pUVar18,false,(MethodInfo *)0x0);
      pUVar18 = (__this->fields).condition3;
      if (pUVar18 == (UnityEngine_GameObject_o *)0x0) goto LAB_180acac78;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar17 == (code *)0x0) {
          uVar22 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar22,0);
        }
        DAT_1826cbf40 = pcVar17;
      }
      lVar16 = (*DAT_1826cbf40)(pUVar18);
      if ((lVar16 == 0) || (lVar16 = UnityEngine_Transform__Find(lVar16), lVar16 == 0))
      goto LAB_180acac78;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar17 == (code *)0x0) {
          uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar22,0);
        }
        DAT_1826cda70 = pcVar17;
      }
      pUVar18 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar16);
      Extension__SetVisable(pUVar18,false,(MethodInfo *)0x0);
      Extension__SetVisable((__this->fields).expObj,false,(MethodInfo *)0x0);
    }
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180acac78;
  if ((pFVar2->fields).StroyID == 4) {
    pUVar3 = (__this->fields).AddDaysValue;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar20 == (System_Object_array *)0x0) goto LAB_180acac78;
    if ((STR______26e5240 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR______26e5240,(((pSVar20->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar20->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar20->m_Items[0] = STR______26e5240;
    if (pLVar19 == (LanguageTools_o *)0x0) goto LAB_180acac78;
    pSVar21 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
    pEVar4 = (__this->fields).curMoelNode;
    if (((pEVar4 == (EvaluateModelNode_o *)0x0) ||
        (pFVar28 = (pEVar4->fields).nodedata, pFVar28 == (FrameWork_EvaluationNode_o *)0x0)) ||
       (pRVar15 = FrameWork_EvaluationNode__get_config(pFVar28,(MethodInfo *)0x0),
       pRVar15 == (RankLableConfig_o *)0x0)) goto LAB_180acac78;
    local_res8[0] = (pRVar15->fields).AddDays;
    uVar22 = FUN_18011de60(int_TypeInfo,local_res8);
    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar20 == (System_Object_array *)0x0) goto LAB_180acac78;
    if ((STR___2709380 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR___2709380,(((pSVar20->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar20->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar20->m_Items[0] = STR___2709380;
    if (pLVar19 == (LanguageTools_o *)0x0) goto LAB_180acac78;
    pSVar23 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
    uVar27 = STR__0___1__2__27006e0;
    local_68 = (FrameWork_EvaluationNode_o *)0x0;
    lStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    FUN_181695030(&local_68,pSVar21,uVar22,pSVar23);
    local_88 = local_68;
    lStack_80 = lStack_60;
    local_78 = (undefined4)local_58;
    uStack_74 = local_58._4_4_;
    uStack_70 = (undefined4)uStack_50;
    uStack_6c = uStack_50._4_4_;
    uVar22 = System_String__FormatHelper(0,uVar27,&local_88,0);
    if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180acac78;
    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,uVar22);
  }
  pUVar5 = (__this->fields).rankPic;
  pUVar6 = (modelNode->fields).im;
  if ((pUVar6 != (UnityEngine_UI_Image_o *)0x0) && (pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar5,(pUVar6->fields).m_Sprite);
    pUVar3 = (__this->fields).rankName;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
    pFVar28 = (modelNode->fields).nodedata;
    if (((pFVar28 != (FrameWork_EvaluationNode_o *)0x0) &&
        (pRVar15 = FrameWork_EvaluationNode__get_config(pFVar28,(MethodInfo *)0x0),
        pRVar15 != (RankLableConfig_o *)0x0)) &&
       (pSVar21 = (pRVar15->fields).RLName, pSVar20 != (System_Object_array *)0x0)) {
      if ((pSVar21 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar21,(((pSVar20->obj).klass)->_1).element_class), lVar16 == 0))
      {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)pSVar20->max_length == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      pSVar20->m_Items[0] = (Il2CppObject *)pSVar21;
      if ((pLVar19 != (LanguageTools_o *)0x0) &&
         (pSVar21 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0),
         pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                  (pUVar3,pSVar21,(pUVar3->klass->vtable)._75_set_text.method);
        pUVar3 = (__this->fields).rankName;
        pUVar7 = (modelNode->fields).text;
        if ((pUVar7 != (UnityEngine_UI_Text_o *)0x0) &&
           (plVar24 = (longlong *)
                      (*(pUVar7->klass->vtable)._22_get_color.methodPtr)
                                (&local_68,pUVar7,(pUVar7->klass->vtable)._22_get_color.method),
           pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
          local_88 = (FrameWork_EvaluationNode_o *)*plVar24;
          lStack_80 = plVar24[1];
          (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                    (pUVar3,&local_88,(pUVar3->klass->vtable)._23_set_color.method);
          pUVar3 = (__this->fields).tex1;
          pUVar7 = (__this->fields).rankName;
          if ((pUVar7 != (UnityEngine_UI_Text_o *)0x0) &&
             (plVar24 = (longlong *)
                        (*(pUVar7->klass->vtable)._22_get_color.methodPtr)
                                  (&local_68,pUVar7,(pUVar7->klass->vtable)._22_get_color.method),
             pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
            local_88 = (FrameWork_EvaluationNode_o *)*plVar24;
            lStack_80 = plVar24[1];
            (*(pUVar3->klass->vtable)._23_set_color.methodPtr)(pUVar3);
            pFVar28 = (modelNode->fields).nodedata;
            if ((pFVar28 != (FrameWork_EvaluationNode_o *)0x0) &&
               (pRVar15 = FrameWork_EvaluationNode__get_config(pFVar28,(MethodInfo *)0x0),
               pRVar15 != (RankLableConfig_o *)0x0)) {
              pSVar21 = (pRVar15->fields).RLDescription;
              pUVar3 = (__this->fields).tex1;
              if ((pSVar21 == (System_String_o *)0x0) || ((pSVar21->fields).m_stringLength == 0)) {
                if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180acac78;
                (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,STR__270fd88);
              }
              else {
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
                pFVar28 = (modelNode->fields).nodedata;
                if (((pFVar28 == (FrameWork_EvaluationNode_o *)0x0) ||
                    (pRVar15 = FrameWork_EvaluationNode__get_config(pFVar28,(MethodInfo *)0x0),
                    pRVar15 == (RankLableConfig_o *)0x0)) ||
                   (pSVar21 = (pRVar15->fields).RLDescription, pSVar20 == (System_Object_array *)0x0
                   )) goto LAB_180acac78;
                if ((pSVar21 != (System_String_o *)0x0) &&
                   (lVar16 = FUN_18011e180(pSVar21,(((pSVar20->obj).klass)->_1).element_class),
                   lVar16 == 0)) {
                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar22,0);
                }
                if ((int)pSVar20->max_length == 0) {
                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar22,0);
                }
                pSVar20->m_Items[0] = (Il2CppObject *)pSVar21;
                if ((pLVar19 == (LanguageTools_o *)0x0) ||
                   (pSVar21 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0),
                   pUVar3 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180acac78;
                (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,pSVar21);
              }
              pUVar3 = (__this->fields).tex2;
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
              pFVar28 = (modelNode->fields).nodedata;
              if (((pFVar28 != (FrameWork_EvaluationNode_o *)0x0) &&
                  (pRVar15 = FrameWork_EvaluationNode__get_config(pFVar28,(MethodInfo *)0x0),
                  pRVar15 != (RankLableConfig_o *)0x0)) &&
                 (pSVar21 = (pRVar15->fields).RLNote, pSVar20 != (System_Object_array *)0x0)) {
                if ((pSVar21 != (System_String_o *)0x0) &&
                   (lVar16 = FUN_18011e180(pSVar21,(((pSVar20->obj).klass)->_1).element_class),
                   lVar16 == 0)) {
                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar22,0);
                }
                if ((int)pSVar20->max_length == 0) {
                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar22,0);
                }
                pSVar20->m_Items[0] = (Il2CppObject *)pSVar21;
                if ((pLVar19 != (LanguageTools_o *)0x0) &&
                   (pSVar21 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0),
                   pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
                  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,pSVar21);
                  if ((uint)(modelNode->fields)._curnodestate < 2) {
                    pUVar18 = (__this->fields).conditionObj;
                    if (pUVar18 != (UnityEngine_GameObject_o *)0x0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar17 == (code *)0x0) {
                          uVar22 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar22,0);
                        }
                        DAT_1826ccce0 = pcVar17;
                      }
                      (*DAT_1826ccce0)(pUVar18,0);
                      pUVar18 = (__this->fields).changeMentailObj;
                      if (pUVar18 != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar17 == (code *)0x0) {
                            uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar22,0);
                          }
                          DAT_1826ccce0 = pcVar17;
                        }
                        (*DAT_1826ccce0)(pUVar18,1);
                        pUVar12 = (__this->fields).unlockBtn;
                        if (pUVar12 != (UnityEngine_UI_Button_o *)0x0) {
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                            if (pcVar17 == (code *)0x0) {
                              uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar22,0);
                            }
                            DAT_1826cda70 = pcVar17;
                          }
                          lVar16 = (*DAT_1826cda70)(pUVar12);
                          if (lVar16 != 0) {
                            if (DAT_1826ccce0 == (code *)0x0) {
                              pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                              if (pcVar17 == (code *)0x0) {
                                uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar22,0);
                              }
                              DAT_1826ccce0 = pcVar17;
                            }
                            (*DAT_1826ccce0)(lVar16,0);
                            pUVar3 = (__this->fields).mentailTxt;
                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
                            pFVar28 = (modelNode->fields).nodedata;
                            if (((pFVar28 != (FrameWork_EvaluationNode_o *)0x0) &&
                                (pRVar15 = FrameWork_EvaluationNode__get_config
                                                     (pFVar28,(MethodInfo *)0x0),
                                pRVar15 != (RankLableConfig_o *)0x0)) &&
                               (pSVar21 = (pRVar15->fields).RLMindChange,
                               pSVar20 != (System_Object_array *)0x0)) {
                              if ((pSVar21 != (System_String_o *)0x0) &&
                                 (lVar16 = FUN_18011e180(pSVar21,(((pSVar20->obj).klass)->_1).
                                                                 element_class), lVar16 == 0)) {
                                uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar22,0);
                              }
                              if ((int)pSVar20->max_length == 0) {
                                uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar22,0);
                              }
                              pSVar20->m_Items[0] = (Il2CppObject *)pSVar21;
                              if ((pLVar19 != (LanguageTools_o *)0x0) &&
                                 (pSVar21 = LanguageTools__GetLanguage
                                                      (pLVar19,pSVar20,(MethodInfo *)0x0),
                                 pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
                                (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar3,pSVar21,
                                           (pUVar3->klass->vtable)._75_set_text.method);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
                    pUVar18 = (__this->fields).conditionObj;
                    if (pUVar18 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(pUVar18,1,0);
                      pUVar18 = (__this->fields).changeMentailObj;
                      if (pUVar18 != (UnityEngine_GameObject_o *)0x0) {
                        UnityEngine_GameObject__SetActive(pUVar18,0,0);
                        pFVar28 = (modelNode->fields).nodedata;
                        pUVar18 = (__this->fields).condition1;
                        local_88 = pFVar28;
                        if (pUVar18 != (UnityEngine_GameObject_o *)0x0) {
                          UnityEngine_GameObject__SetActive(pUVar18,0,0);
                          pUVar18 = (__this->fields).condition2;
                          if (pUVar18 != (UnityEngine_GameObject_o *)0x0) {
                            UnityEngine_GameObject__SetActive(pUVar18,0,0);
                            pUVar18 = (__this->fields).condition3;
                            if (pUVar18 != (UnityEngine_GameObject_o *)0x0) {
                              UnityEngine_GameObject__SetActive(pUVar18,0,0);
                              local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
                              uVar29 = 0;
                              if (pFVar28 != (FrameWork_EvaluationNode_o *)0x0) {
                                lVar16 = 0x20;
                                while (pSVar8 = (pFVar28->fields).UnLockIDList,
                                      pSVar8 != (System_Collections_Generic_List_int__o *)0x0) {
                                  uVar1 = (pSVar8->fields)._size;
                                  if ((int)uVar1 <= (int)uVar29) {
                                    pUVar12 = (__this->fields).unlockBtn;
                                    if ((char)local_res8[0] == '\0') {
                                      if ((pUVar12 != (UnityEngine_UI_Button_o *)0x0) &&
                                         (lVar16 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar12,0), lVar16 != 0)) {
                                        UnityEngine_GameObject__SetActive(lVar16,0,0);
                                        return;
                                      }
                                    }
                                    else if ((pUVar12 != (UnityEngine_UI_Button_o *)0x0) &&
                                            (lVar16 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar12,0), lVar16 != 0)) {
                                      UnityEngine_GameObject__SetActive(lVar16,1,0);
                                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->
                                               Instance;
                                      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                                         ((pFVar9 = (pFVar2->fields).m_PlayerManager,
                                          pFVar9 != (FrameWork_PlayerManager_o *)0x0 &&
                                          (pPVar13 = (pFVar9->fields).GetPlayerDataSystem,
                                          pPVar13 != (PlayerDataSystem_o *)0x0)))) {
                                        pPVar14 = (pPVar13->fields).model;
                                        pRVar15 = FrameWork_EvaluationNode__get_config
                                                            (pFVar28,(MethodInfo *)0x0);
                                        if ((pRVar15 != (RankLableConfig_o *)0x0) &&
                                           (pPVar14 != (PlayerDataModel_o *)0x0)) {
                                          (pPVar14->fields).UnCheckRankId = (pRVar15->fields).RLid;
                                          return;
                                        }
                                      }
                                    }
                                    break;
                                  }
                                  if (uVar1 <= uVar29) {
                    /* WARNING: Subroutine does not return */
                                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                                  }
                                  fVar30 = *(float *)((longlong)((pSVar8->fields)._items)->m_Items +
                                                     lVar16 + -0x20);
                                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                                     (__this_00 = (pFVar2->fields).m_DataManager,
                                     __this_00 == (FrameWork_DataManager_o *)0x0)) break;
                                  pRVar25 = FrameWork_DataManager__GetRankTargetConfig
                                                      (__this_00,(int32_t)fVar30,(MethodInfo *)0x0);
                                  if (pRVar25 == (RankTargetConfig_o *)0x0) {
                                    local_res10[0] = fVar30;
                                    uVar22 = FUN_18011de60(int_TypeInfo,local_res10);
                                    message = (Il2CppObject *)
                                              System_String__Concat
                                                        (STR_rid___rid___26e2da8,uVar22,0);
                                    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                       ((Log_TypeInfo->_2).cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    Log__Error(message,(MethodInfo *)0x0);
                                    uVar29 = uVar29 + 1;
                                    lVar16 = lVar16 + 4;
                                  }
                                  else {
                                    pUVar18 = (__this->fields).condition1;
                                    if (uVar29 == 1) {
                                      pUVar18 = (__this->fields).condition2;
                                      (__this->fields).rid2 = (int32_t)fVar30;
                                    }
                                    else if (uVar29 == 2) {
                                      pUVar18 = (__this->fields).condition3;
                                      (__this->fields).rid3 = (int32_t)fVar30;
                                    }
                                    else if (uVar29 == 0) {
                                      (__this->fields).rid1 = (int32_t)fVar30;
                                    }
                                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance
                                    ;
                                    if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                                         (pFVar9 = (pFVar2->fields).m_PlayerManager,
                                         pFVar9 == (FrameWork_PlayerManager_o *)0x0)) ||
                                        (pFVar10 = (pFVar9->fields).GetRankLabelSystem,
                                        pFVar10 == (FrameWork_RankLabelManager_o *)0x0)) ||
                                       ((pFVar11 = (pFVar10->fields).model,
                                        pFVar11 == (FrameWork_RankLabelModel_o *)0x0 ||
                                        ((pFVar11->fields).targetDic ==
                                         (System_Collections_Generic_Dictionary_int__float__o *)0x0)
                                        ))) break;
                                    fVar30 = (float)FUN_180012400();
                                    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                       ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    fVar30 = Tools__FloatToN2(fVar30,(MethodInfo *)0x0);
                                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                    pSVar20 = (System_Object_array *)
                                              FUN_18010dcc0(object___TypeInfo,1);
                                    pSVar21 = (pRVar25->fields).RTInfo;
                                    if (pSVar20 == (System_Object_array *)0x0) break;
                                    if ((pSVar21 != (System_String_o *)0x0) &&
                                       (lVar26 = FUN_18011e180(pSVar21,(((pSVar20->obj).klass)->_1).
                                                                       element_class), lVar26 == 0))
                                    {
                                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar22,0);
                                    }
                                    if ((int)pSVar20->max_length == 0) {
                                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar22,0);
                                    }
                                    pSVar20->m_Items[0] = (Il2CppObject *)pSVar21;
                                    if ((((pLVar19 == (LanguageTools_o *)0x0) ||
                                         (pSVar21 = LanguageTools__GetLanguage
                                                              (pLVar19,pSVar20,(MethodInfo *)0x0),
                                         pUVar18 == (UnityEngine_GameObject_o *)0x0)) ||
                                        (lVar26 = UnityEngine_GameObject__get_transform(pUVar18,0),
                                        lVar26 == 0)) ||
                                       (lVar26 = UnityEngine_Transform__Find
                                                           (lVar26,STR_Text_2712788,0), lVar26 == 0)
                                       ) break;
                                    plVar24 = (longlong *)
                                              UnityEngine_Component__GetComponent<Renderer>
                                                        (lVar26,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                    ;
                                    local_res10[0] = fVar30;
                                    uVar22 = FUN_18011de60(float_TypeInfo,local_res10);
                                    local_res10[0] = (float)(pRVar25->fields).RTValue;
                                    uVar27 = FUN_18011de60(int_TypeInfo,local_res10);
                                    uVar22 = System_String__Format
                                                       (STR__0____1___2___2708d58,pSVar21,uVar22,
                                                        uVar27,0);
                                    if (plVar24 == (longlong *)0x0) break;
                                    (**(code **)(*plVar24 + 0x5e0))
                                              (plVar24,uVar22,*(undefined8 *)(*plVar24 + 0x5e8));
                                    if ((float)(pRVar25->fields).RTValue <= fVar30) {
                                      lVar26 = UnityEngine_GameObject__get_transform(pUVar18);
                                      if (((lVar26 == 0) ||
                                          (lVar26 = UnityEngine_Transform__Find
                                                              (lVar26,STR_Text_2712788,0),
                                          lVar26 == 0)) ||
                                         (plVar24 = (longlong *)
                                                    UnityEngine_Component__GetComponent<Renderer>
                                                              (lVar26,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                         , plVar24 == (longlong *)0x0)) break;
                                      local_68 = _DAT_1823674d0;
                                      lStack_60 = _UNK_1823674d8;
                                      (**(code **)(*plVar24 + 0x2a0))(plVar24,&local_68);
                                      lVar26 = UnityEngine_GameObject__get_transform(pUVar18,0);
                                      if (((lVar26 == 0) ||
                                          (lVar26 = UnityEngine_Transform__Find
                                                              (lVar26,STR_MarkingRing_Mark_272aec0),
                                          lVar26 == 0)) ||
                                         (lVar26 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (lVar26,0), lVar26 == 0)) break;
                                      uVar22 = 1;
                                    }
                                    else {
                                      local_res8[0] = local_res8[0] & 0xffffff00;
                                      lVar26 = UnityEngine_GameObject__get_transform(pUVar18);
                                      if (((lVar26 == 0) ||
                                          (lVar26 = UnityEngine_Transform__Find
                                                              (lVar26,STR_Text_2712788,0),
                                          lVar26 == 0)) ||
                                         (plVar24 = (longlong *)
                                                    UnityEngine_Component__GetComponent<Renderer>
                                                              (lVar26,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                         , plVar24 == (longlong *)0x0)) break;
                                      local_68 = _DAT_182367380;
                                      lStack_60 = _UNK_182367388;
                                      (**(code **)(*plVar24 + 0x2a0))(plVar24,&local_68);
                                      lVar26 = UnityEngine_GameObject__get_transform(pUVar18,0);
                                      if (((lVar26 == 0) ||
                                          (lVar26 = UnityEngine_Transform__Find
                                                              (lVar26,STR_MarkingRing_Mark_272aec0),
                                          lVar26 == 0)) ||
                                         (lVar26 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (lVar26,0), lVar26 == 0)) break;
                                      uVar22 = 0;
                                    }
                                    UnityEngine_GameObject__SetActive(lVar26,uVar22);
                                    Extension__SetVisable(pUVar18,true,(MethodInfo *)0x0);
                                    uVar29 = uVar29 + 1;
                                    lVar16 = lVar16 + 4;
                                    pFVar28 = local_88;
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
LAB_180acac78:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EvaluaterShowContents$$<Start>b__19_0 @ 180acaeb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluaterShowContents__<Start>b__19_0(EvaluaterShowContents_o *__this,MethodInfo *method)

{
  EvaluateModelNode_o *pEVar1;
  FrameWork_EvaluationNode_o *__this_00;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_01;
  undefined8 *puVar3;
  char cVar4;
  RankLableConfig_o *pRVar5;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar6;
  System_String_o *pSVar7;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  
  if (DAT_1826c5960 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212e8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5960 = '\x01';
  }
  pEVar1 = (__this->fields).curMoelNode;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pEVar1);
  pIVar8 = STR___________________________272ac10;
  if (cVar4 == '\0') {
    return;
  }
  pEVar1 = (__this->fields).curMoelNode;
  if (((pEVar1 != (EvaluateModelNode_o *)0x0) &&
      (__this_00 = (pEVar1->fields).nodedata, __this_00 != (FrameWork_EvaluationNode_o *)0x0)) &&
     (pRVar5 = FrameWork_EvaluationNode__get_config(__this_00,(MethodInfo *)0x0),
     pRVar5 != (RankLableConfig_o *)0x0)) {
    if ((pRVar5->fields).RLid == 0x2be) {
      pIVar8 = STR________________272b160;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((pIVar8 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(pIVar8,(((pars->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pars->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pars->m_Items[0] = pIVar8;
        if ((__this_02 != (LanguageTools_o *)0x0) &&
           (pSVar7 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar7 != (System_String_o *)0x0) &&
             (lVar6 = FUN_18011e180(pSVar7,(((objs->obj).klass)->_1).element_class), lVar6 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)objs->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar7;
          pIVar8 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar3 = Method_EvaluaterShowContents_<Start>b__19_4__;
          pIVar8[1].klass = (Il2CppClass *)*Method_EvaluaterShowContents_<Start>b__19_4__;
          pIVar8[2].monitor = puVar3;
          pIVar8[2].klass = (Il2CppClass *)__this;
          lVar6 = FUN_18011e180(pIVar8,(((objs->obj).klass)->_1).element_class);
          if (lVar6 == 0) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          objs->m_Items[1] = pIVar8;
          if (__this_01 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_01,0xc,true,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EvaluaterShowContents$$<Start>b__19_4 @ 180acb180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluaterShowContents__<Start>b__19_4(EvaluaterShowContents_o *__this,MethodInfo *method)

{
  EvaluatePanel_o *pEVar1;
  UnityEngine_GameObject_o *pUVar2;
  EvaluateModelNode_o *pEVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  FrameWork_RankLabelManager_o *__this_00;
  FrameWork_EvaluationNode_o *pFVar6;
  EvaluateLayer_o *__this_01;
  UnityEngine_UI_Toggle_o *pUVar7;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar8;
  code *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c596b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21308 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2130c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c596b = '\x01';
  }
  pEVar1 = (__this->fields).evaluatePanel;
  if ((pEVar1 != (EvaluatePanel_o *)0x0) &&
     (pUVar2 = (pEVar1->fields).selectEffect, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar9 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar9;
    }
    lVar10 = (*DAT_1826cbf40)(pUVar2);
    pEVar3 = (__this->fields).curMoelNode;
    if (pEVar3 != (EvaluateModelNode_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar9 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cdc30 = pcVar9;
      }
      uVar11 = (*DAT_1826cdc30)(pEVar3);
      if (lVar10 != 0) {
        if (DAT_1826cb658 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                        );
          if (pcVar9 == (code *)0x0) {
            uVar11 = FUN_180116240(
                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cb658 = pcVar9;
        }
        (*DAT_1826cb658)(lVar10,uVar11,1);
        pEVar1 = (__this->fields).evaluatePanel;
        if ((pEVar1 != (EvaluatePanel_o *)0x0) &&
           (pUVar2 = (pEVar1->fields).selectEffect, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar9 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cbf40 = pcVar9;
          }
          lVar10 = (*DAT_1826cbf40)(pUVar2);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar12 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
          if (lVar10 != 0) {
            local_38 = *puVar12;
            local_30 = *(undefined4 *)(puVar12 + 1);
            if (DAT_1826ca9c0 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar9 == (code *)0x0) {
                uVar11 = FUN_180116240(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826ca9c0 = pcVar9;
            }
            (*DAT_1826ca9c0)(lVar10,&local_38);
            pEVar1 = (__this->fields).evaluatePanel;
            if ((pEVar1 != (EvaluatePanel_o *)0x0) &&
               (pUVar2 = (pEVar1->fields).selectEffect, pUVar2 != (UnityEngine_GameObject_o *)0x0))
            {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar9 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826ccce0 = pcVar9;
              }
              (*DAT_1826ccce0)(pUVar2,1);
              pEVar3 = (__this->fields).curMoelNode;
              if (pEVar3 != (EvaluateModelNode_o *)0x0) {
                if (DAT_1826c5924 == '\0') {
                  local_28 = 0;
                  local_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21260 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21264 +
                                    DAT_1826bf490),&local_28);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c5924 = '\x01';
                }
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar5 = (pFVar4->fields).m_PlayerManager,
                   pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
                  __this_00 = (pFVar5->fields).GetRankLabelSystem;
                  pFVar6 = (pEVar3->fields).nodedata;
                  if ((pFVar6 != (FrameWork_EvaluationNode_o *)0x0) &&
                     (__this_00 != (FrameWork_RankLabelManager_o *)0x0)) {
                    FrameWork_RankLabelManager__SetUnLockNode
                              (__this_00,(pEVar3->fields).Layer,(pFVar6->fields)._Rid,false,
                               (MethodInfo *)0x0);
                    __this_01 = (pEVar3->fields).evaluatelayer;
                    if (__this_01 != (EvaluateLayer_o *)0x0) {
                      EvaluateLayer__RefreshLayerData(__this_01,(MethodInfo *)0x0);
                      pUVar7 = (pEVar3->fields).to;
                      if (pUVar7 != (UnityEngine_UI_Toggle_o *)0x0) {
                        UnityEngine_UI_Toggle__Set(pUVar7,1,1,0);
                        pUVar7 = (pEVar3->fields).to;
                        if ((pUVar7 != (UnityEngine_UI_Toggle_o *)0x0) &&
                           (pUVar8 = (pUVar7->fields).onValueChanged,
                           pUVar8 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                          UnityEngine_Events_UnityEvent<bool>__Invoke
                                    (pUVar8,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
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


// ==== EvaluaterShowContents$$<Start>b__19_1 @ 180acb570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluaterShowContents__<Start>b__19_1(EvaluaterShowContents_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826c5916 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5916 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR_____1_______________272ae08 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_____1_______________272ae08,
                                (((pars->obj).klass)->_1).element_class), lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR_____1_______________272ae08;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar4 != (System_String_o *)0x0) &&
           (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar4;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_EvaluaterShowContents_<Start>b__19_5__;
        pIVar5[1].klass = (Il2CppClass *)*Method_EvaluaterShowContents_<Start>b__19_5__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[1] = pIVar5;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EvaluaterShowContents$$<Start>b__19_5 @ 180acb7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluaterShowContents__<Start>b__19_5(EvaluaterShowContents_o *__this,MethodInfo *method)

{
  EvaluatePanel_o *__this_00;
  
  __this_00 = (__this->fields).evaluatePanel;
  if (__this_00 == (EvaluatePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  EvaluatePanel__RefreshNodeTarget(__this_00,(__this->fields).rid1,(MethodInfo *)0x0);
  EvaluaterShowContents__RefreshExpValue(__this,(MethodInfo *)0x0);
  return;
}


// ==== EvaluaterShowContents$$<Start>b__19_2 @ 180acb810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluaterShowContents__<Start>b__19_2(EvaluaterShowContents_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826c5953 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x212fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5953 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR_____1_______________272ae08 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_____1_______________272ae08,
                                (((pars->obj).klass)->_1).element_class), lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR_____1_______________272ae08;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar4 != (System_String_o *)0x0) &&
           (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar4;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_EvaluaterShowContents_<Start>b__19_6__;
        pIVar5[1].klass = (Il2CppClass *)*Method_EvaluaterShowContents_<Start>b__19_6__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[1] = pIVar5;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EvaluaterShowContents$$<Start>b__19_6 @ 180acba70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluaterShowContents__<Start>b__19_6(EvaluaterShowContents_o *__this,MethodInfo *method)

{
  EvaluatePanel_o *__this_00;
  
  __this_00 = (__this->fields).evaluatePanel;
  if (__this_00 == (EvaluatePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  EvaluatePanel__RefreshNodeTarget(__this_00,(__this->fields).rid2,(MethodInfo *)0x0);
  EvaluaterShowContents__RefreshExpValue(__this,(MethodInfo *)0x0);
  return;
}


// ==== EvaluaterShowContents$$<Start>b__19_3 @ 180acbab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluaterShowContents__<Start>b__19_3(EvaluaterShowContents_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826c58f0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21300 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21304 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58f0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR_____1_______________272ae08 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_____1_______________272ae08,
                                (((pars->obj).klass)->_1).element_class), lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR_____1_______________272ae08;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar4 != (System_String_o *)0x0) &&
           (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar4;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_EvaluaterShowContents_<Start>b__19_7__;
        pIVar5[1].klass = (Il2CppClass *)*Method_EvaluaterShowContents_<Start>b__19_7__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[1] = pIVar5;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EvaluaterShowContents$$<Start>b__19_7 @ 180acbd10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EvaluaterShowContents__<Start>b__19_7(EvaluaterShowContents_o *__this,MethodInfo *method)

{
  EvaluatePanel_o *__this_00;
  
  __this_00 = (__this->fields).evaluatePanel;
  if (__this_00 == (EvaluatePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  EvaluatePanel__RefreshNodeTarget(__this_00,(__this->fields).rid3,(MethodInfo *)0x0);
  EvaluaterShowContents__RefreshExpValue(__this,(MethodInfo *)0x0);
  return;
}


