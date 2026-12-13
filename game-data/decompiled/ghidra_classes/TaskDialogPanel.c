// ==== TaskDialogPanel.<ShowPanel>d__15$$MoveNext @ 180019af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskDialogPanel_<ShowPanel>d__15__MoveNext
               (TaskDialogPanel__ShowPanel_d__15_o *__this,MethodInfo *method)

{
  FUN_180806970(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== TaskDialogPanel$$HidePanel @ 1808051c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskDialogPanel__HidePanel(TaskDialogPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  System_Object_array *pSVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4862 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a268 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a26c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4862 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).isUpdate = false;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res8[0] = 0;
    pIVar4 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
    if (pSVar3 != (System_Object_array *)0x0) {
      if (pIVar4 != (Il2CppObject *)0x0) {
        lVar5 = FUN_18011e180(pIVar4,(((pSVar3->obj).klass)->_1).element_class);
        if (lVar5 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
      }
      if ((int)pSVar3->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pSVar3->m_Items[0] = pIVar4;
      if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(pFVar2,0x7d6,pSVar3,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar2 = (pFVar1->fields).m_MessageManager;
          pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          local_res8[0] = 1;
          pIVar4 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
          if (pSVar3 != (System_Object_array *)0x0) {
            if (pIVar4 != (Il2CppObject *)0x0) {
              lVar5 = FUN_18011e180(pIVar4,(((pSVar3->obj).klass)->_1).element_class);
              if (lVar5 == 0) {
                uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
            }
            if ((int)pSVar3->max_length == 0) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            pSVar3->m_Items[0] = pIVar4;
            if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage(pFVar2,0x138a,pSVar3,(MethodInfo *)0x0)
              ;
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


// ==== TaskDialogPanel$$OnInit @ 1808053c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskDialogPanel__OnInit(TaskDialogPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4815 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a270 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a274 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4815 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).closebtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).closebtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_TaskDialogPanel_<OnInit>b__12_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_TaskDialogPanel_<OnInit>b__12_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(TaskDialogPanel_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskDialogPanel$$GetUIPos @ 1808054b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o TaskDialogPanel__GetUIPos(TaskDialogPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Vector2_Fields *pUVar9;
  undefined8 uVar10;
  UnityEngine_Vector2_Fields UVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector2_Fields local_98;
  float local_90;
  UnityEngine_Vector2_Fields local_88;
  float local_80;
  UnityEngine_Vector2_Fields local_78;
  float local_70;
  UnityEngine_Vector2_Fields local_68;
  float local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4843 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a260 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a264 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4843 = '\x01';
  }
  UVar11.x = (__this->fields).GuidePos.fields.x;
  UVar11.y = (__this->fields).GuidePos.fields.y;
  fVar13 = (__this->fields).GuidePos.fields.z;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  local_98 = UVar11;
  local_90 = fVar13;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).PlayerPrefab, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar8 = (*DAT_1826cbf40)(pUVar3);
    if (lVar8 != 0) {
      local_88.x = 0.0;
      local_88.y = 0.0;
      local_80 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cade8 = pcVar7;
      }
      (*DAT_1826cade8)(lVar8,&local_88);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_68 = local_88;
      local_60 = local_80;
      local_78 = UVar11;
      local_70 = fVar13;
      fVar12 = (float)UnityEngine_Vector3__Distance(&local_68,&local_78,0);
      if (DAT_1823665e0 < fVar12) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
           || (pUVar3 = (pFVar2->fields).PlayerPrefab, pUVar3 == (UnityEngine_GameObject_o *)0x0))
        goto LAB_180805a67;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cbf40 = pcVar7;
        }
        lVar8 = (*DAT_1826cbf40)(pUVar3);
        if (lVar8 == 0) goto LAB_180805a67;
        local_88.x = 0.0;
        local_88.y = 0.0;
        local_80 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cade8 = pcVar7;
        }
        (*DAT_1826cade8)(lVar8,&local_88);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UVar11.x = local_98.x - local_88.x;
        UVar11.y = local_98.y - local_88.y;
        fVar13 = local_90 - local_80;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
           || (pUVar3 = (pFVar2->fields).PlayerPrefab, pUVar3 == (UnityEngine_GameObject_o *)0x0))
        goto LAB_180805a67;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cbf40 = pcVar7;
        }
        lVar8 = (*DAT_1826cbf40)(pUVar3);
        if (lVar8 == 0) goto LAB_180805a67;
        local_88.x = 0.0;
        local_88.y = 0.0;
        local_80 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cade8 = pcVar7;
        }
        (*DAT_1826cade8)(lVar8,&local_88);
        local_78.y = UVar11.y;
        local_78.x = UVar11.x;
        local_70 = fVar13;
        pUVar9 = (UnityEngine_Vector2_Fields *)UnityEngine_Vector3__Normalize(&local_58,&local_78,0)
        ;
        local_78 = *pUVar9;
        local_70 = pUVar9[1].x;
        UVar11.x = local_78.x * DAT_182366598 + local_88.x;
        UVar11.y = local_78.y * DAT_182366598 + local_88.y;
        fVar13 = local_70 * DAT_182366598 + local_80;
        local_98.y = UVar11.y;
        local_98.x = UVar11.x;
        local_90 = fVar13;
        local_68 = local_78;
        local_60 = local_70;
      }
      if (DAT_1826cdb48 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cdb48 = pcVar7;
      }
      uVar10 = (*DAT_1826cdb48)();
      if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_68.y = UVar11.y;
      local_68.x = UVar11.x;
      local_60 = fVar13;
      UVar11 = (UnityEngine_Vector2_Fields)
               UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar10,&local_68,0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar4 = (pFVar1->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) {
        pUVar5 = (pFVar4->fields).UICamera;
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_80 = 0.0;
        local_88 = UVar11;
        if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
          local_60 = 0.0;
          local_88.x = 0.0;
          local_88.y = 0.0;
          local_80 = 0.0;
          local_68 = UVar11;
          if (DAT_1826ce1c0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ce1c0 = pcVar7;
          }
          (*DAT_1826ce1c0)(pUVar5,&local_68,2,&local_88);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar4 = (pFVar1->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0
              )) && (pUVar6 = (pFVar4->fields).Canvas, pUVar6 != (UnityEngine_Transform_o *)0x0)) {
            local_78 = local_88;
            local_70 = 0.0;
            local_98.x = 0.0;
            local_98.y = 0.0;
            local_90 = 0.0;
            if (DAT_1826ca928 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                            );
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240(
                                      "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826ca928 = pcVar7;
            }
            (*DAT_1826ca928)(pUVar6,&local_78,&local_98);
            return (UnityEngine_Vector2_o)local_98;
          }
        }
      }
    }
  }
LAB_180805a67:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskDialogPanel$$ShowPanel @ 180805b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskDialogPanel__ShowPanel
               (TaskDialogPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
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
  TaskDialogPanel_o *local_20;
  System_Object_array *local_18;
  undefined8 local_10;
  
  if (DAT_1826c483b == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a278 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a27c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c483b = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = __this;
  local_18 = objs;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180805bfa;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180805bfa:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181ca1520(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TaskDialogPanel_<ShowPanel>d__15>__
               );
  return;
}


// ==== TaskDialogPanel$$DoText @ 180805c60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskDialogPanel__DoText(TaskDialogPanel_o *__this,System_String_o *txt,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  DG_Tweening_Tween_o *pDVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4839 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a258 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a25c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4839 = '\x01';
  }
  pDVar2 = (__this->fields).t1;
  if ((pDVar2 != (DG_Tweening_Tween_o *)0x0) && ((pDVar2->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill(pDVar2,0,0);
  }
  pDVar2 = (__this->fields).t2;
  if ((pDVar2 != (DG_Tweening_Tween_o *)0x0) && ((pDVar2->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill(pDVar2,0,0);
  }
  pUVar1 = (__this->fields).text;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,txt,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar1 = (__this->fields).text;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      local_28 = CONCAT44(_UNK_182366cd4,_DAT_182366cd0);
      uStack_20 = CONCAT44(_UNK_182366cdc,_UNK_182366cd8);
      (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                (pUVar1,&local_28,(pUVar1->klass->vtable)._23_set_color.method);
      pDVar2 = (DG_Tweening_Tween_o *)
               DG_Tweening_DOTweenModuleUI__DOFade
                         ((__this->fields).text,DAT_182365f50,DAT_182365f50,0);
      if (((pDVar2 != (DG_Tweening_Tween_o *)0x0) &&
          ((pDVar2->fields)._active_k__BackingField != false)) &&
         ((pDVar2->fields).creationLocked == false)) {
        (pDVar2->fields).autoKill = true;
      }
      (__this->fields).t1 = pDVar2;
      pUVar1 = (__this->fields).text;
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdc30 = pcVar3;
        }
        lVar4 = (*DAT_1826cdc30)(pUVar1);
        if (lVar4 != 0) {
          local_28 = (ulonglong)DAT_182366b20 << 0x20;
          uStack_20 = uStack_20 & 0xffffffff00000000;
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ca9c0 = pcVar3;
          }
          (*DAT_1826ca9c0)(lVar4,&local_28);
          pUVar1 = (__this->fields).text;
          if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cdc30 = pcVar3;
            }
            uVar5 = (*DAT_1826cdc30)(pUVar1);
            pDVar2 = (DG_Tweening_Tween_o *)
                     DG_Tweening_ShortcutExtensions__DOLocalMoveY
                               (uVar5,DAT_182366b14,DAT_182365f50,0,0);
            if (pDVar2 != (DG_Tweening_Tween_o *)0x0) {
              if ((pDVar2->fields)._active_k__BackingField == false) {
                if (pDVar2 == (DG_Tweening_Tween_o *)0x0) goto LAB_180805ec7;
              }
              else {
                (pDVar2->fields).easeType = 0x1e;
                (pDVar2->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
              }
              if (((pDVar2->fields)._active_k__BackingField != false) &&
                 ((pDVar2->fields).creationLocked == false)) {
                (pDVar2->fields).autoKill = true;
              }
            }
LAB_180805ec7:
            (__this->fields).t2 = pDVar2;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskDialogPanel$$Update @ 180805f30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskDialogPanel__Update(TaskDialogPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  UnityEngine_RectTransform_o *pUVar6;
  char cVar7;
  code *pcVar8;
  undefined8 uVar9;
  longlong lVar10;
  UnityEngine_Vector2_Fields UVar11;
  UnityEngine_Vector2_o UVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Vector2_o local_res18 [2];
  UnityEngine_Vector2_Fields local_68;
  undefined4 local_60;
  UnityEngine_Vector3_Fields local_58;
  UnityEngine_Vector2_Fields local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c483e == '\0') {
    local_48.x = 0.0;
    local_48.y = 0.0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a28c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c483e = '\x01';
  }
  pUVar1 = (__this->fields).playerObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808064e6;
  if (DAT_1826cc9b8 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
    if (pcVar8 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cc9b8 = pcVar8;
  }
  cVar7 = (*DAT_1826cc9b8)(pUVar1);
  if (cVar7 != '\0') {
    if (DAT_1826cdb48 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdb48 = pcVar8;
    }
    uVar9 = (*DAT_1826cdb48)();
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pUVar1 = (pFVar3->fields).PlayerPrefab, pUVar1 == (UnityEngine_GameObject_o *)0x0))
    goto LAB_1808064e6;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar10 = (*DAT_1826cbf40)(pUVar1);
    if (lVar10 == 0) goto LAB_1808064e6;
    local_68.x = 0.0;
    local_68.y = 0.0;
    local_60 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cade8 = pcVar8;
    }
    (*DAT_1826cade8)(lVar10,&local_68);
    if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_48 = local_68;
    local_40 = CONCAT44(local_40._4_4_,local_60);
    UVar11 = (UnityEngine_Vector2_Fields)
             UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar9,&local_48,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar4 = (pFVar2->fields).m_CameraManager, pFVar4 == (FrameWork_CameraManager_o *)0x0))
    goto LAB_1808064e6;
    pUVar5 = (pFVar4->fields).UICamera;
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_60 = 0;
    local_68 = UVar11;
    if (pUVar5 == (UnityEngine_Camera_o *)0x0) goto LAB_1808064e6;
    local_40 = local_40 & 0xffffffff00000000;
    local_68.x = 0.0;
    local_68.y = 0.0;
    local_60 = 0;
    local_48 = UVar11;
    if (DAT_1826ce1c0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240(
                             "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ce1c0 = pcVar8;
    }
    (*DAT_1826ce1c0)(pUVar5,&local_48,2);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar2->fields).m_CameraManager, pFVar4 == (FrameWork_CameraManager_o *)0x0)) ||
       (pUVar13 = (pFVar4->fields).Canvas, pUVar13 == (UnityEngine_Transform_o *)0x0))
    goto LAB_1808064e6;
    local_48 = local_68;
    local_40 = local_40 & 0xffffffff00000000;
    local_58.x = 0.0;
    local_58.y = 0.0;
    local_58.z = 0.0;
    if (DAT_1826ca928 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240(
                             "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ca928 = pcVar8;
    }
    (*DAT_1826ca928)(pUVar13,&local_48,&local_58);
    pUVar1 = (__this->fields).playerObj;
    if ((pUVar1 == (UnityEngine_GameObject_o *)0x0) ||
       (lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar1,Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
       lVar10 == 0)) goto LAB_1808064e6;
    if (DAT_1826ced28 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240(
                             "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ced28 = pcVar8;
    }
    (*DAT_1826ced28)(lVar10);
  }
  pUVar6 = (__this->fields).moveDir;
  if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar10 = (*DAT_1826cda70)(pUVar6);
    if (lVar10 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cc9b8 = pcVar8;
      }
      cVar7 = (*DAT_1826cc9b8)(lVar10);
      if (cVar7 == '\0') {
        return;
      }
      UVar11 = (UnityEngine_Vector2_Fields)TaskDialogPanel__GetUIPos(__this,(MethodInfo *)0x0);
      pUVar6 = (__this->fields).moveDir;
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      UVar12 = Tools__GetSafePos((UnityEngine_Vector2_o)UVar11,(MethodInfo *)0x0);
      if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
        local_res18[0] = UVar12;
        if (DAT_1826ced28 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar9 = FUN_180116240(
                                 "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ced28 = pcVar8;
        }
        (*DAT_1826ced28)(pUVar6,local_res18);
        pUVar6 = (__this->fields).moveDir;
        if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cdc30 = pcVar8;
          }
          lVar10 = (*DAT_1826cdc30)(pUVar6);
          pUVar6 = (__this->fields).moveDir;
          if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar8 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cdc30 = pcVar8;
            }
            pUVar13 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pUVar6);
            if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_58.z = 0.0;
            local_40 = local_40 & 0xffffffff00000000;
            local_48 = UVar11;
            pUVar14 = Tools__LookAt2D((UnityEngine_Vector3_o *)&local_58,pUVar13,
                                      (UnityEngine_Vector3_o *)&local_48,(MethodInfo *)0x0);
            if (lVar10 != 0) {
              local_48.x = (pUVar14->fields).x;
              local_48.y = (pUVar14->fields).y;
              local_40 = CONCAT44(local_40._4_4_,(pUVar14->fields).z);
              UnityEngine_Transform__set_eulerAngles(lVar10,&local_48,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_1808064e6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TaskDialogPanel$$.ctor @ 1808065f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskDialogPanel___ctor(TaskDialogPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4827 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a290 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a294 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4827 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).contenttaskidlist = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== TaskDialogPanel$$<OnInit>b__12_0 @ 1808066a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TaskDialogPanel__<OnInit>b__12_0(TaskDialogPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_string__o *pSVar3;
  FrameWork_DataManager_o *__this_01;
  FrameWork_UIManager_o *pFVar4;
  briefQuestConfig_o *pbVar5;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar6;
  undefined8 uVar7;
  uint uVar8;
  longlong lVar9;
  
  if (DAT_1826c4848 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a280 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a284 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4848 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pSVar3 = (__this->fields).contenttaskidlist;
    if (pSVar3 != (System_Collections_Generic_List_string__o *)0x0) {
      iVar1 = (pSVar3->fields)._size;
      if (iVar1 < 1) {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar4 = (pFVar2->fields).m_UIManager, pFVar4 == (FrameWork_UIManager_o *)0x0))
        goto LAB_180806947;
        FrameWork_UIManager__ExitPanel(pFVar4,0x1d,(MethodInfo *)0x0);
      }
      else {
        uVar8 = iVar1 - 1;
        if (-1 < (int)uVar8) {
          lVar9 = (longlong)(int)uVar8 * 8 + 0x20;
          do {
            pSVar3 = (__this->fields).contenttaskidlist;
            if (pSVar3 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180806947;
            if ((uint)(pSVar3->fields)._size <= uVar8) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pSVar6 = *(System_String_o **)
                      ((longlong)((pSVar3->fields)._items)->m_Items + lVar9 + -0x20);
            (__this->fields).currenttaskid = pSVar6;
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
               (__this_01 = (pFVar2->fields).m_DataManager,
               __this_01 == (FrameWork_DataManager_o *)0x0)) goto LAB_180806947;
            pbVar5 = FrameWork_DataManager__GetQuestConfig(__this_01,pSVar6,(MethodInfo *)0x0);
            if (pbVar5 != (briefQuestConfig_o *)0x0) {
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pSVar6 = (pbVar5->fields).tips;
              if (pars != (System_Object_array *)0x0) {
                if ((pSVar6 != (System_String_o *)0x0) &&
                   (lVar9 = FUN_18011e180(pSVar6,(((pars->obj).klass)->_1).element_class),
                   lVar9 == 0)) {
                  uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                if ((int)pars->max_length == 0) {
                  uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                pars->m_Items[0] = (Il2CppObject *)pSVar6;
                if (__this_02 != (LanguageTools_o *)0x0) {
                  pSVar6 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
                  TaskDialogPanel__DoText(__this,pSVar6,(MethodInfo *)0x0);
                  pSVar3 = (__this->fields).contenttaskidlist;
                  if (pSVar3 != (System_Collections_Generic_List_string__o *)0x0) {
                    System_Collections_Generic_List<SerieData>__RemoveAt
                              (pSVar3,uVar8,
                               Method_System_Collections_Generic_List<string>_RemoveAt__);
                    return;
                  }
                }
              }
              goto LAB_180806947;
            }
            pSVar3 = (__this->fields).contenttaskidlist;
            if (pSVar3 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180806947;
            System_Collections_Generic_List<SerieData>__RemoveAt(pSVar3,uVar8);
            if (uVar8 == 0) {
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar4 = (pFVar2->fields).m_UIManager, pFVar4 != (FrameWork_UIManager_o *)0x0)) {
                FrameWork_UIManager__CloseTopUI(pFVar4,0x1d,(MethodInfo *)0x0);
                return;
              }
              goto LAB_180806947;
            }
            lVar9 = lVar9 + -8;
            uVar8 = uVar8 - 1;
          } while (-1 < (int)uVar8);
        }
      }
      return;
    }
  }
LAB_180806947:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


