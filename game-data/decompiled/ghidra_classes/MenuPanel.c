// ==== MenuPanel.<<OnInit>b__14_0>d$$MoveNext @ 1800182a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel_<<OnInit>b__14_0>d__MoveNext
               (MenuPanel___OnInit_b__14_0_d_o *__this,MethodInfo *method)

{
  FUN_180751790(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== MenuPanel$$OnWillShowPanel @ 18074f3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel__OnWillShowPanel(MenuPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  Il2CppObject *pIVar4;
  intptr_t *piVar5;
  int iVar6;
  code *pcVar7;
  UnityEngine_Events_UnityAction_o *pUVar8;
  UnityEngine_GameObject_o *pUVar9;
  undefined8 uVar10;
  UnityEngine_UI_Button_o *pUVar11;
  undefined8 local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4412 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32568 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3256c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4412 = '\x01';
  }
  pUVar1 = (__this->fields).versionTxt;
  if ((FrameWork_GameManager_TypeInfo->static_fields->Instance == (FrameWork_GameManager_o *)0x0) ||
     (pUVar1 == (UnityEngine_UI_Text_o *)0x0)) {
LAB_18074f6de:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)();
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_18074f6de;
  if ((pFVar2->fields).CurLanguage == 1) {
    if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res8 = System_DateTime__get_Now(0);
    iVar6 = FUN_18149a4a0(&local_res8);
    if (((iVar6 == 0x7e6) && (iVar6 = FUN_18149a4a0(&local_res8), iVar6 == 0xb)) &&
       ((iVar6 = FUN_18149a4a0(&local_res8,3), iVar6 == 0x16 ||
        (iVar6 = FUN_18149a4a0(&local_res8), iVar6 == 0x17)))) {
      pUVar11 = (__this->fields).addwishBtn;
      if (pUVar11 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar9 = (UnityEngine_GameObject_o *)
                 UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar11,0)
        ;
        Extension__SetVisable(pUVar9,true,(MethodInfo *)0x0);
        pUVar11 = (__this->fields).addwishBtn;
        if ((pUVar11 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar3 = (pUVar11->fields).m_OnClick,
           pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
          pUVar11 = (__this->fields).addwishBtn;
          if (pUVar11 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar3 = (pUVar11->fields).m_OnClick;
            if ((((MenuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((MenuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pUVar8 = MenuPanel_<>c_TypeInfo->static_fields->__9__12_0;
            if (pUVar8 == (UnityEngine_Events_UnityAction_o *)0x0) {
              if ((((MenuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((MenuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar4 = (Il2CppObject *)MenuPanel_<>c_TypeInfo->static_fields->__9;
              pUVar8 = (UnityEngine_Events_UnityAction_o *)
                       FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar5 = Method_MenuPanel_<>c_<OnWillShowPanel>b__12_0__;
              (pUVar8->fields).super.super.method_ptr =
                   *Method_MenuPanel_<>c_<OnWillShowPanel>b__12_0__;
              (pUVar8->fields).super.super.method = (intptr_t)piVar5;
              (pUVar8->fields).super.super.m_target = pIVar4;
              MenuPanel_<>c_TypeInfo->static_fields->__9__12_0 = pUVar8;
            }
            if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar3,pUVar8,0);
              return;
            }
          }
        }
      }
      goto LAB_18074f6de;
    }
    pUVar11 = (__this->fields).addwishBtn;
    if (pUVar11 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18074f6de;
    if (DAT_1826cda70 != (code *)0x0) goto LAB_18074f694;
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
  }
  else {
    pUVar11 = (__this->fields).addwishBtn;
    if (pUVar11 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18074f6de;
    if (DAT_1826cda70 != (code *)0x0) goto LAB_18074f694;
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
  }
  DAT_1826cda70 = pcVar7;
LAB_18074f694:
  pUVar9 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar11);
  Extension__SetVisable(pUVar9,false,(MethodInfo *)0x0);
  return;
}


// ==== MenuPanel$$HidePanel @ 18074f6f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel__HidePanel(MenuPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c43ee == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32548 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43ee = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xb,(MethodInfo *)0x0);
  return;
}


// ==== MenuPanel$$OnInit @ 18074f7a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel__OnInit(MenuPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 uVar3;
  Il2CppObject *pIVar4;
  intptr_t *piVar5;
  undefined8 *puVar6;
  longlong lVar7;
  System_Action_o *pSVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  plVar10 = (longlong *)0x0;
  if (DAT_1826c4427 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32560 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32564 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4427 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).feedbackBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).feedbackBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar6 = Method_MenuPanel_<OnInit>b__14_0__;
      *(undefined8 *)(lVar7 + 0x10) = *Method_MenuPanel_<OnInit>b__14_0__;
      *(undefined8 **)(lVar7 + 0x28) = puVar6;
      *(MenuPanel_o **)(lVar7 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar7,0);
        pUVar1 = (__this->fields).feedbackBtn;
        if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
          lVar7 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar1,Method_UnityEngine_Component_GetComponent<IPointerHandler>__);
          if (lVar7 != 0) {
            *(undefined8 *)(lVar7 + 0x20) = 0;
            pUVar1 = (__this->fields).feedbackBtn;
            if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
              lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                (pUVar1,Method_UnityEngine_Component_GetComponent<IPointerHandler>__
                                );
              if (lVar7 != 0) {
                uVar3 = *(undefined8 *)(lVar7 + 0x20);
                if ((((MenuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((MenuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pSVar8 = MenuPanel_<>c_TypeInfo->static_fields->__9__14_1;
                if (pSVar8 == (System_Action_o *)0x0) {
                  if ((((MenuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((MenuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pIVar4 = (Il2CppObject *)MenuPanel_<>c_TypeInfo->static_fields->__9;
                  pSVar8 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                  piVar5 = Method_MenuPanel_<>c_<OnInit>b__14_1__;
                  (pSVar8->fields).super.super.method_ptr = *Method_MenuPanel_<>c_<OnInit>b__14_1__;
                  (pSVar8->fields).super.super.method = (intptr_t)piVar5;
                  (pSVar8->fields).super.super.m_target = pIVar4;
                  MenuPanel_<>c_TypeInfo->static_fields->__9__14_1 = pSVar8;
                }
                plVar9 = (longlong *)System_Delegate__Combine(uVar3,pSVar8,0);
                if (plVar9 != (longlong *)0x0) {
                  if ((System_Action_c *)*plVar9 == System_Action_TypeInfo) {
                    plVar10 = plVar9;
                  }
                  if (plVar10 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bf90(plVar9);
                  }
                }
                *(longlong **)(lVar7 + 0x20) = plVar10;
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


// ==== MenuPanel$$ShowPanel @ 18074f9c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel__ShowPanel(MenuPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  OffestBg_o *pOVar3;
  FrameWork_SaveManager_o *__this_00;
  FrameWork_AudioManager_o *pFVar4;
  FrameWork_UIManager_o *__this_01;
  UnityEngine_Animator_o *pUVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerConf_o *pPVar7;
  System_Boolean_array *pSVar8;
  UnityEngine_UI_Button_o *pUVar9;
  Il2CppObject *pIVar10;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  intptr_t *piVar15;
  undefined8 *puVar16;
  int iVar17;
  longlong lVar18;
  code *pcVar19;
  undefined8 uVar20;
  DG_Tweening_Tweener_o *pDVar21;
  DG_Tweening_TweenCallback_o *pDVar22;
  longlong lVar23;
  longlong *plVar24;
  longlong lVar25;
  System_Action_o *pSVar26;
  UnityEngine_Events_UnityAction_o *pUVar27;
  UnityEngine_Transform_o *pUVar28;
  longlong *plVar29;
  longlong *plVar30;
  int iVar31;
  float fVar32;
  undefined8 local_res8;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  plVar30 = (longlong *)0x0;
  if (DAT_1826c4440 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32574 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4440 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pDVar21 = (__this->fields).tw;
  if ((pDVar21 != (DG_Tweening_Tweener_o *)0x0) &&
     ((pDVar21->fields).super._active_k__BackingField != false)) {
    DG_Tweening_TweenExtensions__Kill(pDVar21,0);
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 == (FrameWork_CameraManager_o *)0x0)) ||
      (pUVar28 = (pFVar2->fields).Canvas, pUVar28 == (UnityEngine_Transform_o *)0x0)) ||
     (lVar18 = UnityEngine_Component__GetComponent<Renderer>
                         (pUVar28,Method_UnityEngine_Component_GetComponent<RectTransform>__),
     lVar18 == 0)) goto LAB_1807509b6;
  local_res8 = 0;
  if (DAT_1826ceea8 == (code *)0x0) {
    pcVar19 = (code *)FUN_180117fa0(
                                   "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                   );
    if (pcVar19 == (code *)0x0) {
      uVar20 = FUN_180116240(
                            "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826ceea8 = pcVar19;
  }
  (*DAT_1826ceea8)(lVar18,&local_res8);
  fVar32 = DAT_182366860 - local_res8._4_4_ * DAT_182365e44;
  pOVar3 = (__this->fields).Offest;
  if (pOVar3 == (OffestBg_o *)0x0) goto LAB_1807509b6;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar19 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cdc30 = pcVar19;
  }
  lVar18 = (*DAT_1826cdc30)(pOVar3);
  if (lVar18 == 0) goto LAB_1807509b6;
  local_58 = (ulonglong)((uint)fVar32 ^ DAT_182367740) << 0x20;
  uStack_50 = uStack_50 & 0xffffffff00000000;
  if (DAT_1826ca9c0 == (code *)0x0) {
    pcVar19 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar19 == (code *)0x0) {
      uVar20 = FUN_180116240(
                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826ca9c0 = pcVar19;
  }
  (*DAT_1826ca9c0)(lVar18,&local_58);
  pOVar3 = (__this->fields).Offest;
  if (pOVar3 == (OffestBg_o *)0x0) goto LAB_1807509b6;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar19 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cdc30 = pcVar19;
  }
  uVar20 = (*DAT_1826cdc30)(pOVar3);
  uVar14 = DAT_182366168;
  pDVar21 = (DG_Tweening_Tweener_o *)
            DG_Tweening_ShortcutExtensions__DOLocalMoveY(uVar20,fVar32,DAT_182366168,0,0);
  if ((pDVar21 == (DG_Tweening_Tweener_o *)0x0) ||
     ((pDVar21->fields).super._active_k__BackingField == false)) {
    if (pDVar21 != (DG_Tweening_Tweener_o *)0x0) goto LAB_18074fc36;
  }
  else {
    (pDVar21->fields).super.easeType = 3;
    (pDVar21->fields).super.customEase = (DG_Tweening_EaseFunction_o *)0x0;
LAB_18074fc36:
    if (((pDVar21->fields).super._active_k__BackingField != false) &&
       ((pDVar21->fields).super.creationLocked == false)) {
      (pDVar21->fields).super.autoKill = true;
    }
  }
  pDVar22 = (DG_Tweening_TweenCallback_o *)FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
  piVar15 = Method_MenuPanel_<ShowPanel>b__16_0__;
  (pDVar22->fields).super.super.method_ptr = *Method_MenuPanel_<ShowPanel>b__16_0__;
  (pDVar22->fields).super.super.method = (intptr_t)piVar15;
  (pDVar22->fields).super.super.m_target = (Il2CppObject *)__this;
  if ((pDVar21 != (DG_Tweening_Tweener_o *)0x0) &&
     ((pDVar21->fields).super._active_k__BackingField != false)) {
    (pDVar21->fields).super.onComplete = pDVar22;
  }
  (__this->fields).tw = pDVar21;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_SaveManager, __this_00 != (FrameWork_SaveManager_o *)0x0)) {
    FrameWork_SaveManager__ReadGameBase(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar1->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound(pFVar4,STR_UI_Title_272a980,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar4 = (pFVar1->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0)) {
        FrameWork_AudioManager__PlayMusic(pFVar4,STR_UI_Story_272abf8,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__UnloadPanel(__this_01,0x10,(MethodInfo *)0x0);
          pUVar5 = (__this->fields).at;
          if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar19 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar19 == (code *)0x0) {
                uVar20 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826cdea0 = pcVar19;
            }
            (*DAT_1826cdea0)(pUVar5,1);
            pOVar3 = (__this->fields).Offest;
            if (pOVar3 != (OffestBg_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar19 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                               );
                if (pcVar19 == (code *)0x0) {
                  uVar20 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar20,0);
                }
                DAT_1826cdea0 = pcVar19;
              }
              (*DAT_1826cdea0)(pOVar3,0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar6 = (pFVar1->fields).m_PlayerManager,
                 pFVar6 != (FrameWork_PlayerManager_o *)0x0)) {
                (__this->fields).Conf = (pFVar6->fields).PlayerConf;
                uVar13 = DAT_182365f50;
                iVar31 = 0;
                pUVar28 = (__this->fields).buttonParent;
                if (pUVar28 != (UnityEngine_Transform_o *)0x0) {
                  while( true ) {
                    if (DAT_1826ca918 == (code *)0x0) {
                      pcVar19 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                      if (pcVar19 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826ca918 = pcVar19;
                    }
                    iVar17 = (*DAT_1826ca918)(pUVar28);
                    if (iVar17 <= iVar31) break;
                    lVar18 = FUN_18011e230(MenuPanel_<>c__DisplayClass16_0_TypeInfo);
                    pUVar28 = (__this->fields).buttonParent;
                    if (pUVar28 == (UnityEngine_Transform_o *)0x0) goto LAB_1807509b6;
                    if (DAT_1826cac48 == (code *)0x0) {
                      pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                      if (pcVar19 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cac48 = pcVar19;
                    }
                    lVar23 = (*DAT_1826cac48)(pUVar28,iVar31);
                    if (((lVar18 == 0) || (*(longlong *)(lVar18 + 0x10) = lVar23, lVar23 == 0)) ||
                       (lVar23 = UnityEngine_Component__GetComponent<Renderer>
                                           (lVar23,
                                            Method_UnityEngine_Component_GetComponent<Button>__),
                       lVar23 == 0)) goto LAB_1807509b6;
                    if (DAT_1826cdea0 == (code *)0x0) {
                      pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                      if (pcVar19 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                        ;
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cdea0 = pcVar19;
                    }
                    (*DAT_1826cdea0)(lVar23,0);
                    if ((*(longlong *)(lVar18 + 0x10) == 0) ||
                       (lVar23 = UnityEngine_Component__GetComponent<Renderer>
                                           (*(longlong *)(lVar18 + 0x10),
                                            Method_UnityEngine_Component_GetComponent<Animator>__),
                       lVar23 == 0)) goto LAB_1807509b6;
                    if (DAT_1826cdea0 == (code *)0x0) {
                      pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                      if (pcVar19 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                        ;
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cdea0 = pcVar19;
                    }
                    (*DAT_1826cdea0)(lVar23,0);
                    lVar23 = *(longlong *)(lVar18 + 0x10);
                    if (lVar23 == 0) goto LAB_1807509b6;
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar19 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cdc30 = pcVar19;
                    }
                    lVar23 = (*DAT_1826cdc30)(lVar23);
                    if (((lVar23 == 0) ||
                        (lVar23 = UnityEngine_Transform__Find(lVar23,STR_text_272a730,0),
                        lVar23 == 0)) ||
                       (plVar24 = (longlong *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (lVar23,
                                             Method_UnityEngine_Component_GetComponent<Text>__),
                       plVar24 == (longlong *)0x0)) goto LAB_1807509b6;
                    local_58 = CONCAT44(_UNK_182366cb4,_DAT_182366cb0);
                    uStack_50 = CONCAT44(_UNK_182366cbc,_UNK_182366cb8);
                    (**(code **)(*plVar24 + 0x2a0))
                              (plVar24,&local_58,*(undefined8 *)(*plVar24 + 0x2a8));
                    if (*(longlong *)(lVar18 + 0x10) == 0) goto LAB_1807509b6;
                    lVar23 = UnityEngine_Object__get_name(*(longlong *)(lVar18 + 0x10),0);
                    if (lVar23 == STR_Button_continue_272a7e0) {
LAB_1807500bc:
                      pPVar7 = (__this->fields).Conf;
                      if (pPVar7 == (PlayerConf_o *)0x0) goto LAB_1807509b6;
                      pSVar8 = (pPVar7->fields).isOneDaySave;
                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                         (pSVar8 == (System_Boolean_array *)0x0)) goto LAB_1807509b6;
                      iVar17 = (pFVar1->fields).StroyID;
                      if ((uint)pSVar8->max_length <= iVar17 - 1U) {
                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      if (pSVar8->m_Items[(longlong)iVar17 + -1] != false) goto LAB_18075010e;
                      if (((*(longlong *)(lVar18 + 0x10) == 0) ||
                          (lVar18 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                              (*(longlong *)(lVar18 + 0x10),0), lVar18 == 0)) ||
                         (lVar18 = UnityEngine_Transform__Find(lVar18,STR_text_272a730,0),
                         lVar18 == 0)) goto LAB_1807509b6;
                      uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                         (lVar18,Method_UnityEngine_Component_GetComponent<Text>__);
                      local_58 = CONCAT44(_UNK_182366e24,_DAT_182366e20);
                      uStack_50 = CONCAT44(_UNK_182366e2c,_UNK_182366e28);
                      uVar20 = DG_Tweening_DOTweenModuleUI__DOColor(uVar20,&local_58,uVar13,0);
                      DG_Tweening_TweenSettingsExtensions__SetDelay<object>(uVar20,uVar14);
                    }
                    else {
                      if (((lVar23 != 0) && (STR_Button_continue_272a7e0 != 0)) &&
                         (iVar17 = *(int *)(lVar23 + 0x10),
                         iVar17 == *(int *)(STR_Button_continue_272a7e0 + 0x10))) {
                        plVar24 = (longlong *)(lVar23 + 0x14);
                        plVar29 = (longlong *)(STR_Button_continue_272a7e0 + 0x14);
                        for (; 0xb < iVar17; iVar17 = iVar17 + -0xc) {
                          if (((*plVar24 != *plVar29) || (plVar24[1] != plVar29[1])) ||
                             (plVar24[2] != plVar29[2])) {
                            bVar12 = false;
                            goto LAB_1807500b8;
                          }
                          plVar24 = plVar24 + 3;
                          plVar29 = plVar29 + 3;
                        }
                        if (0 < iVar17) {
                          lVar23 = (longlong)plVar29 - (longlong)plVar24;
                          do {
                            if ((int)*plVar24 != *(int *)((longlong)plVar24 + lVar23)) break;
                            plVar24 = (longlong *)((longlong)plVar24 + 4);
                            iVar17 = iVar17 + -2;
                          } while (0 < iVar17);
                        }
                        bVar12 = iVar17 < 1;
LAB_1807500b8:
                        if (bVar12) goto LAB_1807500bc;
                      }
LAB_18075010e:
                      if (((*(longlong *)(lVar18 + 0x10) == 0) ||
                          (lVar23 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                              (*(longlong *)(lVar18 + 0x10),0), lVar23 == 0)) ||
                         (lVar23 = UnityEngine_Transform__Find(lVar23,STR_text_272a730,0),
                         lVar23 == 0)) goto LAB_1807509b6;
                      uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                         (lVar23,Method_UnityEngine_Component_GetComponent<Text>__);
                      local_58 = CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
                      uStack_50 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
                      uVar20 = DG_Tweening_DOTweenModuleUI__DOColor(uVar20,&local_58,uVar13,0);
                      lVar23 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                                         (uVar20,uVar14,
                                          Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                                         );
                      if (((lVar23 == 0) || (*(char *)(lVar23 + 0xe8) == '\0')) ||
                         (*(char *)(lVar23 + 0x100) != '\0')) {
                        if (lVar23 == 0) goto LAB_1807509b6;
                      }
                      else {
                        *(undefined1 *)(lVar23 + 0x9c) = 1;
                      }
                      uVar20 = *(undefined8 *)(lVar23 + 0x80);
                      lVar25 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
                      puVar16 = Method_MenuPanel_<>c__DisplayClass16_0_<ShowPanel>b__5__;
                      *(undefined8 *)(lVar25 + 0x10) =
                           *Method_MenuPanel_<>c__DisplayClass16_0_<ShowPanel>b__5__;
                      *(undefined8 **)(lVar25 + 0x28) = puVar16;
                      *(longlong *)(lVar25 + 0x20) = lVar18;
                      plVar29 = (longlong *)System_Delegate__Combine(uVar20,lVar25);
                      plVar24 = (longlong *)0x0;
                      if (plVar29 != (longlong *)0x0) {
                        if ((DG_Tweening_TweenCallback_c *)*plVar29 ==
                            DG_Tweening_TweenCallback_TypeInfo) {
                          plVar24 = plVar29;
                        }
                        if (plVar24 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bf90();
                        }
                      }
                      *(longlong **)(lVar23 + 0x80) = plVar24;
                    }
                    iVar31 = iVar31 + 1;
                    pUVar28 = (__this->fields).buttonParent;
                    if (pUVar28 == (UnityEngine_Transform_o *)0x0) goto LAB_1807509b6;
                  }
                  pUVar9 = (__this->fields).newgameBtn;
                  if ((pUVar9 != (UnityEngine_UI_Button_o *)0x0) &&
                     (lVar18 = UnityEngine_Component__GetComponent<Renderer>
                                         (pUVar9,
                                          Method_UnityEngine_Component_GetComponent<IPointerHandler>__
                                         ), lVar18 != 0)) {
                    *(undefined8 *)(lVar18 + 0x20) = 0;
                    pUVar9 = (__this->fields).newgameBtn;
                    if ((pUVar9 != (UnityEngine_UI_Button_o *)0x0) &&
                       (lVar18 = UnityEngine_Component__GetComponent<Renderer>
                                           (pUVar9,
                                            Method_UnityEngine_Component_GetComponent<IPointerHandler>__
                                           ), lVar18 != 0)) {
                      uVar20 = *(undefined8 *)(lVar18 + 0x20);
                      if ((((MenuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((MenuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pSVar26 = MenuPanel_<>c_TypeInfo->static_fields->__9__16_6;
                      if (pSVar26 == (System_Action_o *)0x0) {
                        if ((((MenuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((MenuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pIVar10 = (Il2CppObject *)MenuPanel_<>c_TypeInfo->static_fields->__9;
                        pSVar26 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                        piVar15 = Method_MenuPanel_<>c_<ShowPanel>b__16_6__;
                        (pSVar26->fields).super.super.method_ptr =
                             *Method_MenuPanel_<>c_<ShowPanel>b__16_6__;
                        (pSVar26->fields).super.super.method = (intptr_t)piVar15;
                        (pSVar26->fields).super.super.m_target = pIVar10;
                        MenuPanel_<>c_TypeInfo->static_fields->__9__16_6 = pSVar26;
                      }
                      plVar29 = (longlong *)System_Delegate__Combine(uVar20,pSVar26,0);
                      plVar24 = (longlong *)0x0;
                      if (plVar29 != (longlong *)0x0) {
                        if ((System_Action_c *)*plVar29 == System_Action_TypeInfo) {
                          plVar24 = plVar29;
                        }
                        if (plVar24 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bf90();
                        }
                      }
                      *(longlong **)(lVar18 + 0x20) = plVar24;
                      pUVar9 = (__this->fields).setBtn;
                      if ((pUVar9 != (UnityEngine_UI_Button_o *)0x0) &&
                         (lVar18 = UnityEngine_Component__GetComponent<Renderer>
                                             (pUVar9,
                                              Method_UnityEngine_Component_GetComponent<IPointerHandler>__
                                             ), lVar18 != 0)) {
                        *(undefined8 *)(lVar18 + 0x20) = 0;
                        pUVar9 = (__this->fields).setBtn;
                        if ((pUVar9 != (UnityEngine_UI_Button_o *)0x0) &&
                           (lVar18 = UnityEngine_Component__GetComponent<Renderer>
                                               (pUVar9,
                                                Method_UnityEngine_Component_GetComponent<IPointerHandler>__
                                               ), lVar18 != 0)) {
                          uVar20 = *(undefined8 *)(lVar18 + 0x20);
                          if ((((MenuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((MenuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pSVar26 = MenuPanel_<>c_TypeInfo->static_fields->__9__16_7;
                          if (pSVar26 == (System_Action_o *)0x0) {
                            if ((((MenuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((MenuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            pIVar10 = (Il2CppObject *)MenuPanel_<>c_TypeInfo->static_fields->__9;
                            pSVar26 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                            piVar15 = Method_MenuPanel_<>c_<ShowPanel>b__16_7__;
                            (pSVar26->fields).super.super.method_ptr =
                                 *Method_MenuPanel_<>c_<ShowPanel>b__16_7__;
                            (pSVar26->fields).super.super.method = (intptr_t)piVar15;
                            (pSVar26->fields).super.super.m_target = pIVar10;
                            MenuPanel_<>c_TypeInfo->static_fields->__9__16_7 = pSVar26;
                          }
                          plVar29 = (longlong *)System_Delegate__Combine(uVar20,pSVar26,0);
                          plVar24 = (longlong *)0x0;
                          if (plVar29 != (longlong *)0x0) {
                            if ((System_Action_c *)*plVar29 == System_Action_TypeInfo) {
                              plVar24 = plVar29;
                            }
                            if (plVar24 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                              FUN_18015bf90();
                            }
                          }
                          *(longlong **)(lVar18 + 0x20) = plVar24;
                          pUVar9 = (__this->fields).ProductionstaffBtn;
                          if ((pUVar9 != (UnityEngine_UI_Button_o *)0x0) &&
                             (lVar18 = UnityEngine_Component__GetComponent<Renderer>
                                                 (pUVar9,
                                                  Method_UnityEngine_Component_GetComponent<IPointerHandler>__
                                                 ), lVar18 != 0)) {
                            *(undefined8 *)(lVar18 + 0x20) = 0;
                            pUVar9 = (__this->fields).ProductionstaffBtn;
                            if ((pUVar9 != (UnityEngine_UI_Button_o *)0x0) &&
                               (lVar18 = UnityEngine_Component__GetComponent<Renderer>
                                                   (pUVar9,
                                                  Method_UnityEngine_Component_GetComponent<IPointerHandler>__
                                                  ), lVar18 != 0)) {
                              uVar20 = *(undefined8 *)(lVar18 + 0x20);
                              if ((((MenuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((MenuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              pSVar26 = MenuPanel_<>c_TypeInfo->static_fields->__9__16_8;
                              if (pSVar26 == (System_Action_o *)0x0) {
                                if ((((MenuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((MenuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pIVar10 = (Il2CppObject *)MenuPanel_<>c_TypeInfo->static_fields->__9
                                ;
                                pSVar26 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                                piVar15 = Method_MenuPanel_<>c_<ShowPanel>b__16_8__;
                                (pSVar26->fields).super.super.method_ptr =
                                     *Method_MenuPanel_<>c_<ShowPanel>b__16_8__;
                                (pSVar26->fields).super.super.method = (intptr_t)piVar15;
                                (pSVar26->fields).super.super.m_target = pIVar10;
                                MenuPanel_<>c_TypeInfo->static_fields->__9__16_8 = pSVar26;
                              }
                              plVar29 = (longlong *)System_Delegate__Combine(uVar20,pSVar26,0);
                              plVar24 = (longlong *)0x0;
                              if (plVar29 != (longlong *)0x0) {
                                if ((System_Action_c *)*plVar29 == System_Action_TypeInfo) {
                                  plVar24 = plVar29;
                                }
                                if (plVar24 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bf90();
                                }
                              }
                              *(longlong **)(lVar18 + 0x20) = plVar24;
                              pUVar9 = (__this->fields).quitBtn;
                              if ((pUVar9 != (UnityEngine_UI_Button_o *)0x0) &&
                                 (lVar18 = UnityEngine_Component__GetComponent<Renderer>
                                                     (pUVar9,
                                                  Method_UnityEngine_Component_GetComponent<IPointerHandler>__
                                                  ), lVar18 != 0)) {
                                *(undefined8 *)(lVar18 + 0x20) = 0;
                                pUVar9 = (__this->fields).quitBtn;
                                if ((pUVar9 != (UnityEngine_UI_Button_o *)0x0) &&
                                   (lVar18 = UnityEngine_Component__GetComponent<Renderer>
                                                       (pUVar9,
                                                  Method_UnityEngine_Component_GetComponent<IPointerHandler>__
                                                  ), lVar18 != 0)) {
                                  uVar20 = *(undefined8 *)(lVar18 + 0x20);
                                  if ((((MenuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((MenuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050();
                                  }
                                  pSVar26 = MenuPanel_<>c_TypeInfo->static_fields->__9__16_9;
                                  if (pSVar26 == (System_Action_o *)0x0) {
                                    if ((((MenuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                       ((MenuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    pIVar10 = (Il2CppObject *)
                                              MenuPanel_<>c_TypeInfo->static_fields->__9;
                                    pSVar26 = (System_Action_o *)
                                              FUN_18011e230(System_Action_TypeInfo);
                                    piVar15 = Method_MenuPanel_<>c_<ShowPanel>b__16_9__;
                                    (pSVar26->fields).super.super.method_ptr =
                                         *Method_MenuPanel_<>c_<ShowPanel>b__16_9__;
                                    (pSVar26->fields).super.super.method = (intptr_t)piVar15;
                                    (pSVar26->fields).super.super.m_target = pIVar10;
                                    MenuPanel_<>c_TypeInfo->static_fields->__9__16_9 = pSVar26;
                                  }
                                  plVar24 = (longlong *)System_Delegate__Combine(uVar20,pSVar26,0);
                                  if (plVar24 != (longlong *)0x0) {
                                    if ((System_Action_c *)*plVar24 == System_Action_TypeInfo) {
                                      plVar30 = plVar24;
                                    }
                                    if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bf90(plVar24);
                                    }
                                  }
                                  *(longlong **)(lVar18 + 0x20) = plVar30;
                                  pUVar9 = (__this->fields).ProductionstaffBtn;
                                  if ((pUVar9 != (UnityEngine_UI_Button_o *)0x0) &&
                                     (pUVar11 = (pUVar9->fields).m_OnClick,
                                     pUVar11 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                  {
                                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar11,0)
                                    ;
                                    pUVar9 = (__this->fields).ProductionstaffBtn;
                                    if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
                                      pUVar11 = (pUVar9->fields).m_OnClick;
                                      lVar18 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo
                                                            );
                                      puVar16 = Method_MenuPanel_<ShowPanel>b__16_1__;
                                      *(undefined8 *)(lVar18 + 0x10) =
                                           *Method_MenuPanel_<ShowPanel>b__16_1__;
                                      *(undefined8 **)(lVar18 + 0x28) = puVar16;
                                      *(MenuPanel_o **)(lVar18 + 0x20) = __this;
                                      if (pUVar11 !=
                                          (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                        UnityEngine_Events_UnityEvent__AddListener(pUVar11,lVar18,0)
                                        ;
                                        pUVar9 = (__this->fields).newgameBtn;
                                        if ((pUVar9 != (UnityEngine_UI_Button_o *)0x0) &&
                                           (pUVar11 = (pUVar9->fields).m_OnClick,
                                           pUVar11 !=
                                           (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                          UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                    (pUVar11,0);
                                          pUVar9 = (__this->fields).newgameBtn;
                                          if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
                                            pUVar11 = (pUVar9->fields).m_OnClick;
                                            lVar18 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            puVar16 = Method_MenuPanel_<ShowPanel>b__16_2__;
                                            *(undefined8 *)(lVar18 + 0x10) =
                                                 *Method_MenuPanel_<ShowPanel>b__16_2__;
                                            *(undefined8 **)(lVar18 + 0x28) = puVar16;
                                            *(MenuPanel_o **)(lVar18 + 0x20) = __this;
                                            if (pUVar11 !=
                                                (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                              UnityEngine_Events_UnityEvent__AddListener
                                                        (pUVar11,lVar18,0);
                                              pUVar9 = (__this->fields).setBtn;
                                              if ((pUVar9 != (UnityEngine_UI_Button_o *)0x0) &&
                                                 (pUVar11 = (pUVar9->fields).m_OnClick,
                                                 pUVar11 !=
                                                 (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                              {
                                                UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                          (pUVar11,0);
                                                pUVar9 = (__this->fields).setBtn;
                                                if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
                                                  pUVar11 = (pUVar9->fields).m_OnClick;
                                                  if ((((MenuPanel_<>c_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((MenuPanel_<>c_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pUVar27 = MenuPanel_<>c_TypeInfo->static_fields->
                                                            __9__16_3;
                                                  if (pUVar27 ==
                                                      (UnityEngine_Events_UnityAction_o *)0x0) {
                                                    if ((((MenuPanel_<>c_TypeInfo->_2).bitflags2 & 2
                                                         ) != 0) &&
                                                       ((MenuPanel_<>c_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pIVar10 = (Il2CppObject *)
                                                              MenuPanel_<>c_TypeInfo->static_fields
                                                              ->__9;
                                                    pUVar27 = (UnityEngine_Events_UnityAction_o *)
                                                              FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar15 = 
                                                  Method_MenuPanel_<>c_<ShowPanel>b__16_3__;
                                                  (pUVar27->fields).super.super.method_ptr =
                                                       *Method_MenuPanel_<>c_<ShowPanel>b__16_3__;
                                                  (pUVar27->fields).super.super.method =
                                                       (intptr_t)piVar15;
                                                  (pUVar27->fields).super.super.m_target = pIVar10;
                                                  MenuPanel_<>c_TypeInfo->static_fields->__9__16_3 =
                                                       pUVar27;
                                                  }
                                                  if (pUVar11 !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar11,pUVar27,0);
                                                    pUVar9 = (__this->fields).quitBtn;
                                                    if ((pUVar9 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar11 = (pUVar9->fields).m_OnClick,
                                                          pUVar11 !=
                                                          (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar11,0);
                                                  pUVar9 = (__this->fields).quitBtn;
                                                  if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar11 = (pUVar9->fields).m_OnClick;
                                                    if ((((MenuPanel_<>c_TypeInfo->_2).bitflags2 & 2
                                                         ) != 0) &&
                                                       ((MenuPanel_<>c_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pUVar27 = MenuPanel_<>c_TypeInfo->static_fields
                                                              ->__9__16_4;
                                                    if (pUVar27 ==
                                                        (UnityEngine_Events_UnityAction_o *)0x0) {
                                                      if ((((MenuPanel_<>c_TypeInfo->_2).bitflags2 &
                                                           2) != 0) &&
                                                         ((MenuPanel_<>c_TypeInfo->_2).
                                                          cctor_finished == 0)) {
                                                        FUN_180125050();
                                                      }
                                                      pIVar10 = (Il2CppObject *)
                                                                MenuPanel_<>c_TypeInfo->
                                                                static_fields->__9;
                                                      pUVar27 = (UnityEngine_Events_UnityAction_o *)
                                                                FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar15 = 
                                                  Method_MenuPanel_<>c_<ShowPanel>b__16_4__;
                                                  (pUVar27->fields).super.super.method_ptr =
                                                       *Method_MenuPanel_<>c_<ShowPanel>b__16_4__;
                                                  (pUVar27->fields).super.super.method =
                                                       (intptr_t)piVar15;
                                                  (pUVar27->fields).super.super.m_target = pIVar10;
                                                  MenuPanel_<>c_TypeInfo->static_fields->__9__16_4 =
                                                       pUVar27;
                                                  }
                                                  if (pUVar11 !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar11,pUVar27,0);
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
LAB_1807509b6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MenuPanel$$InclusionFailure @ 180750af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel__InclusionFailure(MenuPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  
  if (DAT_1826c43f8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32550 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32554 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43f8 = '\x01';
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
      if ((STR________________272a4c0 != (Il2CppObject *)0x0) &&
         (lVar2 = FUN_18011e180(STR________________272a4c0,(((pars->obj).klass)->_1).element_class),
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
      pars->m_Items[0] = STR________________272a4c0;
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
          FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MenuPanel$$NewGame @ 180750cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel__NewGame(MenuPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c43e6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32558 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3255c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43e6 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0xd,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MenuPanel$$<OnInit>b__14_0 @ 180750d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel__<OnInit>b__14_0(MenuPanel_o *__this,MethodInfo *method)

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
  MenuPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c43f4 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32578 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3257c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43f4 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180750e4b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180750e4b:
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
  FUN_180c234a0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<MenuPanel_<<OnInit>b__14_0>d>__
               );
  return;
}


// ==== MenuPanel$$<ShowPanel>b__16_0 @ 180750eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel__<ShowPanel>b__16_0(MenuPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  OffestBg_o *pOVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).at;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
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
    pOVar2 = (__this->fields).Offest;
    if (pOVar2 != (OffestBg_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x000180750f30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826cdea0)(pOVar2,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MenuPanel$$<ShowPanel>b__16_1 @ 180750f70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel__<ShowPanel>b__16_1(MenuPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar2;
  FrameWork_UIManager_o *__this_01;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  System_Object_array *objs;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4420 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32580 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32584 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4420 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).ProductionstaffBtn;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(pUVar2);
      if (lVar4 != 0) {
        local_28 = 0x3f3333333f333333;
        uStack_20 = CONCAT44(uStack_20._4_4_,DAT_182365f50);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cae70 = pcVar3;
        }
        (*DAT_1826cae70)(lVar4,&local_28);
        pUVar2 = (__this->fields).ProductionstaffBtn;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdc30 = pcVar3;
          }
          lVar4 = (*DAT_1826cdc30)(pUVar2);
          if (lVar4 != 0) {
            lVar4 = UnityEngine_Transform__Find(lVar4,STR_text_272a730,0);
            if (lVar4 != 0) {
              plVar5 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
              if (plVar5 != (longlong *)0x0) {
                local_28 = CONCAT44(_UNK_1823676b4,_DAT_1823676b0);
                uStack_20 = CONCAT44(_UNK_1823676bc,_UNK_1823676b8);
                (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_28,*(undefined8 *)(*plVar5 + 0x2a8));
                pUVar2 = (__this->fields).ProductionstaffBtn;
                if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar3 == (code *)0x0) {
                      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cdc30 = pcVar3;
                  }
                  lVar4 = (*DAT_1826cdc30)(pUVar2);
                  if (lVar4 != 0) {
                    lVar4 = UnityEngine_Transform__Find(lVar4,STR_text_en_272a750,0);
                    if (lVar4 != 0) {
                      plVar5 = (longlong *)
                               UnityEngine_Component__GetComponent<Renderer>
                                         (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
                      if (plVar5 != (longlong *)0x0) {
                        local_28 = CONCAT44(_UNK_182366cc4,_DAT_182366cc0);
                        uStack_20 = CONCAT44(_UNK_182366ccc,_UNK_182366cc8);
                        (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_28);
                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                          __this_01 = (pFVar1->fields).m_UIManager;
                          objs = (System_Object_array *)
                                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                           (Method_System_Array_Empty<object>__);
                          if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                            FrameWork_UIManager__ShowPanel
                                      (__this_01,0x75,false,objs,(MethodInfo *)0x0);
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


// ==== MenuPanel$$<ShowPanel>b__16_2 @ 1807512a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel__<ShowPanel>b__16_2(MenuPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar2;
  FrameWork_UIManager_o *pFVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  System_Object_array *pSVar7;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c445c == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32588 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3258c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c445c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    if ((pFVar1->fields).isSteamInit == false) {
      pFVar3 = (pFVar1->fields).m_UIManager;
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR______error_s________272ac08 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(STR______error_s________272ac08,
                                  (((pars->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pars->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pars->m_Items[0] = STR______error_s________272ac08;
        if ((__this_01 != (LanguageTools_o *)0x0) &&
           (pSVar8 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
           pSVar7 != (System_Object_array *)0x0)) {
          if ((pSVar8 != (System_String_o *)0x0) &&
             (lVar5 = FUN_18011e180(pSVar8,(((pSVar7->obj).klass)->_1).element_class), lVar5 == 0))
          {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pSVar7->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar7->m_Items[0] = (Il2CppObject *)pSVar8;
          if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(pFVar3,0xc,false,pSVar7,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    else {
      __this_00 = (pFVar1->fields).m_AudioManager;
      if (__this_00 != (FrameWork_AudioManager_o *)0x0) {
        FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).newgameBtn;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          lVar5 = (*DAT_1826cdc30)(pUVar2);
          if (lVar5 != 0) {
            local_28 = 0x3f3333333f333333;
            uStack_20 = CONCAT44(uStack_20._4_4_,DAT_182365f50);
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar9 = FUN_180116240(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cae70 = pcVar4;
            }
            (*DAT_1826cae70)(lVar5,&local_28);
            pUVar2 = (__this->fields).newgameBtn;
            if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar4 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar4;
              }
              lVar5 = (*DAT_1826cdc30)(pUVar2);
              if (((lVar5 != 0) &&
                  (lVar5 = UnityEngine_Transform__Find(lVar5,STR_text_272a730,0), lVar5 != 0)) &&
                 (plVar6 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar5,Method_UnityEngine_Component_GetComponent<Text>__),
                 plVar6 != (longlong *)0x0)) {
                local_28 = CONCAT44(_UNK_1823676b4,_DAT_1823676b0);
                uStack_20 = CONCAT44(_UNK_1823676bc,_UNK_1823676b8);
                (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_28,*(undefined8 *)(*plVar6 + 0x2a8));
                pUVar2 = (__this->fields).newgameBtn;
                if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar4 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cdc30 = pcVar4;
                  }
                  lVar5 = (*DAT_1826cdc30)(pUVar2);
                  if (((lVar5 != 0) &&
                      (lVar5 = UnityEngine_Transform__Find(lVar5,STR_text_en_272a750,0), lVar5 != 0)
                      ) && (plVar6 = (longlong *)
                                     UnityEngine_Component__GetComponent<Renderer>
                                               (lVar5,
                                                Method_UnityEngine_Component_GetComponent<Text>__),
                           plVar6 != (longlong *)0x0)) {
                    local_28 = CONCAT44(_UNK_182366cc4,_DAT_182366cc0);
                    uStack_20 = CONCAT44(_UNK_182366ccc,_UNK_182366cc8);
                    (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_28);
                    if (DAT_1826c43e6 == '\0') {
                      local_28 = 0;
                      uStack_20 = 0;
                      local_18 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32558 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3255c +
                                     DAT_1826bf490));
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c43e6 = '\x01';
                    }
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                      pFVar3 = (pFVar1->fields).m_UIManager;
                      pSVar7 = (System_Object_array *)
                               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                         (Method_System_Array_Empty<object>__);
                      if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
                        FrameWork_UIManager__ShowPanel(pFVar3,0xd,false,pSVar7,(MethodInfo *)0x0);
                        SmallGameControl__Init((MethodInfo *)0x0);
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


// ==== MenuPanel.<>c$$.cctor @ 180751b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel_<>c___cctor(MethodInfo *method)

{
  MenuPanel___c_o *pMVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43f5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53750 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53754 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43f5 = '\x01';
  }
  pMVar1 = (MenuPanel___c_o *)FUN_18011e230(MenuPanel_<>c_TypeInfo);
  MenuPanel_<>c_TypeInfo->static_fields->__9 = pMVar1;
  return;
}


// ==== MenuPanel.<>c$$<OnWillShowPanel>b__12_0 @ 180751bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel_<>c__<OnWillShowPanel>b__12_0(MenuPanel___c_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4448 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ed0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ed4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4448 = '\x01';
  }
  uVar2 = STR_https___www_douyu_com_channel__chann_272a530;
  if (DAT_1826ce030 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Application::OpenURL(System.String)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Application::OpenURL(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ce030 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x000180751c81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ce030)(uVar2);
  return;
}


// ==== MenuPanel.<>c$$<OnInit>b__14_1 @ 180751ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel_<>c__<OnInit>b__14_1(MenuPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c43f7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43f7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
  return;
}


// ==== MenuPanel.<>c$$<ShowPanel>b__16_6 @ 180751d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel_<>c__<ShowPanel>b__16_6(MenuPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c43ec == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43ec = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
  return;
}


// ==== MenuPanel.<>c$$<ShowPanel>b__16_7 @ 180751de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel_<>c__<ShowPanel>b__16_7(MenuPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c4442 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4442 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
  return;
}


// ==== MenuPanel.<>c$$<ShowPanel>b__16_8 @ 180751e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel_<>c__<ShowPanel>b__16_8(MenuPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c443b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c443b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
  return;
}


// ==== MenuPanel.<>c$$<ShowPanel>b__16_9 @ 180751f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel_<>c__<ShowPanel>b__16_9(MenuPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c4469 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4469 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
  return;
}


// ==== MenuPanel.<>c$$<ShowPanel>b__16_3 @ 180751fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel_<>c__<ShowPanel>b__16_3(MenuPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  
  if (DAT_1826c4461 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x510a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4461 = '\x01';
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
        FrameWork_UIManager__ShowPanel(__this_01,0x14,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MenuPanel.<>c$$<ShowPanel>b__16_4 @ 1807520b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel_<>c__<ShowPanel>b__16_4(MenuPanel___c_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (DAT_1826cd990 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Application::Quit(System.Int32)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Application::Quit(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cd990 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001807520de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cd990)(0);
  return;
}


// ==== MenuPanel.<>c__DisplayClass16_0$$<ShowPanel>b__5 @ 180752100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MenuPanel_<>c__DisplayClass16_0__<ShowPanel>b__5
               (MenuPanel___c__DisplayClass16_0_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4445 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4445 = '\x01';
  }
  pUVar1 = (__this->fields).b;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<Button>__);
    if (lVar2 != 0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
      (*DAT_1826cdea0)(lVar2,1);
      pUVar1 = (__this->fields).b;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        lVar2 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
        if (lVar2 != 0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cdea0 = pcVar3;
          }
                    /* WARNING: Could not recover jumptable at 0x000180752206. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826cdea0)(lVar2,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


