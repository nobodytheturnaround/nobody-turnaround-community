// ==== SingGameUIPanel$$HidePanel @ 180744d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__HidePanel(SingGameUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c43c3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f40 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43c3 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x9c,(MethodInfo *)0x0);
  return;
}


// ==== SingGameUIPanel$$get_GetStartCountdownSecond @ 180744e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SingGameUIPanel__get_GetStartCountdownSecond(SingGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int32_t iVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).StartCountdown;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ca918 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x000180744e5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*DAT_1826ca918)(pUVar1);
  return iVar2;
}


// ==== SingGameUIPanel$$ShowPinPu @ 180744e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__ShowPinPu
               (SingGameUIPanel_o *__this,System_Single_array *spec,MethodInfo *method)

{
  uint uVar1;
  System_Int32_array *pSVar2;
  SingGameManager_o *pSVar3;
  SingAudioRecording_o *pSVar4;
  UnityEngine_RectTransform_o *pUVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  int iVar9;
  longlong lVar10;
  code *pcVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  UnityEngine_RectTransform_array *pUVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  undefined8 local_res8;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  uVar15 = 0;
  if (DAT_1826c4369 == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fc4 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4369 = '\x01';
  }
  lVar10 = FUN_18010dcc0(float___TypeInfo,0x14);
  fVar7 = DAT_182366888;
  fVar6 = DAT_182365e44;
  uVar13 = 0;
  pUVar16 = (__this->fields).rects;
  if (pUVar16 != (UnityEngine_RectTransform_array *)0x0) {
    fVar19 = DAT_182366964;
    while ((int)uVar13 < (int)pUVar16->max_length) {
      pSVar2 = (__this->fields).Indexs;
      if (pSVar2 == (System_Int32_array *)0x0) goto LAB_18074522b;
      if ((uint)pSVar2->max_length <= uVar13) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar3 = (__this->fields).gameManager;
      if ((pSVar3 == (SingGameManager_o *)0x0) ||
         (pSVar4 = (pSVar3->fields).RecordingCtrl, pSVar4 == (SingAudioRecording_o *)0x0))
      goto LAB_18074522b;
      iVar9 = (pSVar4->fields).MinFrep;
      if ((iVar9 < 0xbb81) && (47999 < (pSVar4->fields).MaxFrep)) {
        iVar9 = 48000;
      }
      if (spec == (System_Single_array *)0x0) goto LAB_18074522b;
      uVar1 = (uint)spec->max_length;
      uVar14 = (uint)((float)pSVar2->m_Items[(int)uVar13] /
                     (((float)iVar9 * fVar6) / (float)(int)uVar1));
      if (uVar1 <= uVar14) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if (lVar10 == 0) goto LAB_18074522b;
      if (*(uint *)(lVar10 + 0x18) <= uVar13) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      fVar17 = spec->m_Items[(int)uVar14] * fVar7;
      *(float *)(lVar10 + 0x20 + (longlong)(int)uVar13 * 4) = fVar17;
      if (*(uint *)(lVar10 + 0x18) <= uVar13) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if (fVar19 < fVar17) {
        fVar19 = fVar17;
      }
      uVar13 = uVar13 + 1;
      pUVar16 = (__this->fields).rects;
      if (pUVar16 == (UnityEngine_RectTransform_array *)0x0) goto LAB_18074522b;
    }
    if (pUVar16 != (UnityEngine_RectTransform_array *)0x0) goto LAB_180745070;
  }
  goto LAB_18074522b;
  while( true ) {
    if ((uint)pUVar16->max_length <= uVar15) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pUVar5 = pUVar16->m_Items[(int)uVar15];
    if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) break;
    local_res8 = 0;
    if (DAT_1826ceea8 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                     );
      if (pcVar11 == (code *)0x0) {
        uVar12 = FUN_180116240(
                              "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ceea8 = pcVar11;
    }
    (*DAT_1826ceea8)(pUVar5,&local_res8);
    if (DAT_1826ce550 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
      if (pcVar11 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ce550 = pcVar11;
    }
    iVar9 = (*DAT_1826ce550)();
    if (iVar9 != 0) {
      UnityEngine_Application__get_platform(0);
    }
    pUVar16 = (__this->fields).rects;
    if (pUVar16 == (UnityEngine_RectTransform_array *)0x0) break;
    if ((uint)pUVar16->max_length <= uVar15) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pUVar5 = pUVar16->m_Items[(int)uVar15];
    if (lVar10 == 0) break;
    if (*(uint *)(lVar10 + 0x18) <= uVar15) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar8 = (undefined4)local_res8;
    uVar18 = UnityEngine_Mathf__Lerp();
    if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) break;
    UnityEngine_RectTransform__set_sizeDelta(pUVar5,CONCAT44(uVar18,uVar8),0);
    uVar15 = uVar15 + 1;
    pUVar16 = (__this->fields).rects;
    if (pUVar16 == (UnityEngine_RectTransform_array *)0x0) break;
LAB_180745070:
    if ((int)pUVar16->max_length <= (int)uVar15) {
      return;
    }
    if (pUVar16 == (UnityEngine_RectTransform_array *)0x0) break;
  }
LAB_18074522b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$SetZDPanel @ 1807452c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__SetZDPanel(SingGameUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).ZDPanel;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()",
                                     CONCAT71(in_register_00000011,isShow));
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x00018074533f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,isShow);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$OnClickLeftButton @ 180745380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__OnClickLeftButton(SingGameUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_RectTransform_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 local_res8;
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
  
  if (DAT_1826c4334 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f64 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4334 = '\x01';
  }
  piVar1 = &(__this->fields).songListCount;
  *piVar1 = *piVar1 + -1;
  SingGameUIPanel__RefreshLeftRightBtn(__this,(MethodInfo *)0x0);
  pUVar2 = (__this->fields).SongListContent;
  if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res8 = 0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240(
                           "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cec70 = pcVar3;
  }
  (*DAT_1826cec70)(pUVar2,&local_res8);
  fVar6 = (__this->fields).paddingWidtd + (__this->fields).paddingSpacing + (float)local_res8;
  local_res8 = CONCAT44(local_res8._4_4_,fVar6);
  uVar4 = FUN_18011de60(float_TypeInfo,&local_res8);
  uVar5 = STR_OnClickLeftButton__0__272e7c0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_181694ea0(&local_58,uVar4);
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  uVar5 = System_String__FormatHelper(0,uVar5,&local_38,0);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(uVar5,0);
  DG_Tweening_DOTweenModuleUI__DOAnchorPosX
            ((__this->fields).SongListContent,fVar6,DAT_182365d78,0,0);
  return;
}


// ==== SingGameUIPanel$$OnClickRightButton @ 180745550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__OnClickRightButton(SingGameUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_RectTransform_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 local_res8;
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
  
  if (DAT_1826c42ff == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f6c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42ff = '\x01';
  }
  pUVar2 = (__this->fields).SongListContent;
  if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res8 = 0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240(
                           "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cec70 = pcVar3;
  }
  (*DAT_1826cec70)(pUVar2);
  fVar6 = (float)local_res8 - ((__this->fields).paddingWidtd + (__this->fields).paddingSpacing);
  piVar1 = &(__this->fields).songListCount;
  *piVar1 = *piVar1 + 1;
  SingGameUIPanel__RefreshLeftRightBtn(__this,(MethodInfo *)0x0);
  local_res8 = CONCAT44(local_res8._4_4_,fVar6);
  uVar4 = FUN_18011de60(float_TypeInfo,&local_res8);
  uVar5 = STR_OnClickRightButton__0__272f100;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_181694ea0(&local_58,uVar4);
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  uVar5 = System_String__FormatHelper(0,uVar5,&local_38,0);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(uVar5,0);
  DG_Tweening_DOTweenModuleUI__DOAnchorPosX
            ((__this->fields).SongListContent,fVar6,DAT_182365d78,0,0);
  return;
}


// ==== SingGameUIPanel$$ShowNoticePanel @ 180745730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__ShowNoticePanel
               (SingGameUIPanel_o *__this,System_String_o *_word,
               UnityEngine_Events_UnityAction_o *rightAction,
               UnityEngine_Events_UnityAction_o *backAction,System_String_o *rightWord,
               System_String_o *backWord,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  bool bVar4;
  intptr_t *piVar5;
  UnityEngine_Events_UnityAction_o *pUVar6;
  code *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  uint16_t *puVar11;
  int iVar12;
  uint16_t *puVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c431d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c431d = '\x01';
  }
  pUVar1 = (__this->fields).NoticeText;
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180745bc8;
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,_word,(pUVar1->klass->vtable)._75_set_text.method);
  if (rightAction == (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar6 = (UnityEngine_Events_UnityAction_o *)0x0;
  }
  else {
    pUVar6 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar5 = Method_UnityEngine_Events_UnityAction_Invoke__;
    (pUVar6->fields).super.super.method_ptr = *Method_UnityEngine_Events_UnityAction_Invoke__;
    (pUVar6->fields).super.super.method = (intptr_t)piVar5;
    (pUVar6->fields).super.super.m_target = (Il2CppObject *)rightAction;
  }
  (__this->fields).RightBtnAction = pUVar6;
  if (backAction == (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar6 = (UnityEngine_Events_UnityAction_o *)0x0;
  }
  else {
    pUVar6 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar5 = Method_UnityEngine_Events_UnityAction_Invoke__;
    (pUVar6->fields).super.super.method_ptr = *Method_UnityEngine_Events_UnityAction_Invoke__;
    (pUVar6->fields).super.super.method = (intptr_t)piVar5;
    (pUVar6->fields).super.super.m_target = (Il2CppObject *)backAction;
  }
  (__this->fields).BackBtnAction = pUVar6;
  pUVar2 = (__this->fields).NoticeRightBtn;
  if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180745bc8;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cdc30 = pcVar7;
  }
  lVar8 = (*DAT_1826cdc30)(pUVar2);
  if (lVar8 == 0) goto LAB_180745bc8;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cac48 = pcVar7;
  }
  lVar8 = (*DAT_1826cac48)(lVar8,0);
  if (lVar8 == 0) goto LAB_180745bc8;
  plVar9 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
  if (rightWord != STR__270fd88) {
    if (((rightWord != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
       (iVar12 = (rightWord->fields).m_stringLength, iVar12 == (STR__270fd88->fields).m_stringLength
       )) {
      puVar11 = &(rightWord->fields).m_firstChar;
      puVar13 = &(STR__270fd88->fields).m_firstChar;
      for (; 0xb < iVar12; iVar12 = iVar12 + -0xc) {
        if (((*(longlong *)puVar11 != *(longlong *)puVar13) ||
            (*(longlong *)(puVar11 + 4) != *(longlong *)(puVar13 + 4))) ||
           (*(longlong *)(puVar11 + 8) != *(longlong *)(puVar13 + 8))) {
          bVar4 = false;
          goto LAB_180745968;
        }
        puVar11 = puVar11 + 0xc;
        puVar13 = puVar13 + 0xc;
      }
      if (0 < iVar12) {
        lVar8 = (longlong)puVar13 - (longlong)puVar11;
        do {
          if (*(int *)puVar11 != *(int *)(lVar8 + (longlong)puVar11)) break;
          puVar11 = puVar11 + 2;
          iVar12 = iVar12 + -2;
        } while (0 < iVar12);
      }
      bVar4 = iVar12 < 1;
LAB_180745968:
      if (bVar4) goto LAB_18074598b;
    }
    if (plVar9 == (longlong *)0x0) goto LAB_180745bc8;
    (**(code **)(*plVar9 + 0x5e0))(plVar9,rightWord,*(undefined8 *)(*plVar9 + 0x5e8));
  }
LAB_18074598b:
  pUVar2 = (__this->fields).NoticeBackBtn;
  if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180745bc8;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cdc30 = pcVar7;
  }
  lVar8 = (*DAT_1826cdc30)(pUVar2);
  if (lVar8 == 0) goto LAB_180745bc8;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cac48 = pcVar7;
  }
  lVar8 = (*DAT_1826cac48)(lVar8,0);
  if (lVar8 == 0) goto LAB_180745bc8;
  plVar9 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
  if (backWord != STR__270fd88) {
    if (((backWord != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
       (iVar12 = (backWord->fields).m_stringLength, iVar12 == (STR__270fd88->fields).m_stringLength)
       ) {
      puVar11 = &(backWord->fields).m_firstChar;
      puVar13 = &(STR__270fd88->fields).m_firstChar;
      for (; 0xb < iVar12; iVar12 = iVar12 + -0xc) {
        if (((*(longlong *)puVar11 != *(longlong *)puVar13) ||
            (*(longlong *)(puVar11 + 4) != *(longlong *)(puVar13 + 4))) ||
           (*(longlong *)(puVar11 + 8) != *(longlong *)(puVar13 + 8))) {
          bVar4 = false;
          goto LAB_180745ab8;
        }
        puVar11 = puVar11 + 0xc;
        puVar13 = puVar13 + 0xc;
      }
      if (0 < iVar12) {
        lVar8 = (longlong)puVar13 - (longlong)puVar11;
        do {
          if (*(int *)puVar11 != *(int *)(lVar8 + (longlong)puVar11)) break;
          puVar11 = puVar11 + 2;
          iVar12 = iVar12 + -2;
        } while (0 < iVar12);
      }
      bVar4 = iVar12 < 1;
LAB_180745ab8:
      if (bVar4) goto LAB_180745adb;
    }
    if (plVar9 == (longlong *)0x0) goto LAB_180745bc8;
    (**(code **)(*plVar9 + 0x5e0))(plVar9,backWord,*(undefined8 *)(*plVar9 + 0x5e8));
  }
LAB_180745adb:
  pUVar3 = (__this->fields).NoticePanel;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    lVar8 = (*DAT_1826cda70)(pUVar3);
    if (lVar8 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
      (*DAT_1826ccce0)(lVar8,1);
      pUVar3 = (__this->fields).NoticePanel;
      if ((pUVar3 != (UnityEngine_Transform_o *)0x0) &&
         (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar3,Method_UnityEngine_Component_GetComponent<Animator>__),
         lVar8 != 0)) {
        UnityEngine_Animator__Play(lVar8,STR__270fd88,0,0);
        return;
      }
    }
  }
LAB_180745bc8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$OnNoticeRightBtn @ 180745d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__OnNoticeRightBtn(SingGameUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  
  ShakeDiceGameUIPanel__HideOpenTrans((ShakeDiceGameUIPanel_o *)__this,(MethodInfo *)0x0);
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).RightBtnAction;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
    return;
  }
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== SingGameUIPanel$$OnNoticeBackBtn @ 180745d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__OnNoticeBackBtn(SingGameUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  
  ShakeDiceGameUIPanel__HideOpenTrans((ShakeDiceGameUIPanel_o *)__this,(MethodInfo *)0x0);
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).BackBtnAction;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
    return;
  }
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== SingGameUIPanel$$LoadingSing @ 180745d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__LoadingSing(SingGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_Animator_o *pUVar4;
  Il2CppClass *pIVar5;
  Il2CppClass *pIVar6;
  void *pvVar7;
  UnityEngine_UI_Image_o *pUVar8;
  Il2CppObject *pIVar9;
  char cVar10;
  code *pcVar11;
  longlong lVar12;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar13;
  undefined8 uVar14;
  UnityEngine_UI_Text_array *pUVar15;
  System_String_o *pSVar16;
  uint uVar17;
  Il2CppObject *pIVar18;
  
  if (DAT_1826c4336 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4336 = '\x01';
  }
  pUVar1 = (__this->fields).KTVScreenTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    lVar12 = (*DAT_1826cda70)(pUVar1);
    if (lVar12 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar11 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826ccce0 = pcVar11;
      }
      (*DAT_1826ccce0)(lVar12,0);
      pUVar1 = (__this->fields).SingLrcTrans;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar11 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cda70 = pcVar11;
        }
        lVar12 = (*DAT_1826cda70)(pUVar1);
        if (lVar12 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar11 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826ccce0 = pcVar11;
          }
          (*DAT_1826ccce0)(lVar12,1);
          uVar17 = 0;
          pUVar15 = (__this->fields).Lycs;
          if (pUVar15 != (UnityEngine_UI_Text_array *)0x0) {
            do {
              if ((int)pUVar15->max_length <= (int)uVar17) {
                pUVar1 = (__this->fields).ScoreTrans;
                if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar11 == (code *)0x0) {
                      uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar14,0);
                    }
                    DAT_1826cda70 = pcVar11;
                  }
                  lVar12 = (*DAT_1826cda70)(pUVar1);
                  if (lVar12 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar11 == (code *)0x0) {
                        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar14,0);
                      }
                      DAT_1826ccce0 = pcVar11;
                    }
                    (*DAT_1826ccce0)(lVar12,0);
                    pUVar1 = (__this->fields).StartCountdown;
                    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar11 == (code *)0x0) {
                          uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar14,0);
                        }
                        DAT_1826cda70 = pcVar11;
                      }
                      lVar12 = (*DAT_1826cda70)(pUVar1);
                      if (lVar12 != 0) {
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
                        pUVar3 = (__this->fields).songExitBtn;
                        if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                            if (pcVar11 == (code *)0x0) {
                              uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar14,0);
                            }
                            DAT_1826cda70 = pcVar11;
                          }
                          lVar12 = (*DAT_1826cda70)(pUVar3);
                          if (lVar12 != 0) {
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
                            pUVar4 = (__this->fields).SingStartAnimator;
                            if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
                              if (DAT_1826cdea0 == (code *)0x0) {
                                pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                                if (pcVar11 == (code *)0x0) {
                                  uVar14 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar14,0);
                                }
                                DAT_1826cdea0 = pcVar11;
                              }
                              (*DAT_1826cdea0)(pUVar4,0);
                              pUVar2 = (__this->fields).countdownText;
                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                              pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                              pIVar9 = STR_____272e7f8;
                              if (pars != (System_Object_array *)0x0) {
                                if (STR_____272e7f8 != (Il2CppObject *)0x0) {
                                  pIVar5 = (((pars->obj).klass)->_1).element_class;
                                  pIVar6 = STR_____272e7f8->klass;
                                  cVar10 = FUN_180110520(pIVar5,pIVar6);
                                  if (cVar10 == '\0') {
                                    if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_1807463ca:
                                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar14,0);
                                    }
                                    if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                                         (cVar10 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits
                                                            + 2), cVar10 != '\x13')) &&
                                        (cVar10 != '\x1e')) ||
                                       (((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0
                                         || (*(longlong *)((longlong)pvVar7 + 0x28) == 0)) ||
                                        (lVar12 = FUN_180137c50(pIVar9), lVar12 == 0)))) {
                                      pIVar18 = (Il2CppObject *)0x0;
                                      if (pIVar5 == DAT_1826be1d8) {
                                        pIVar18 = pIVar9;
                                      }
                                      if (pIVar18 == (Il2CppObject *)0x0) goto LAB_1807463ca;
                                    }
                                  }
                                }
                                if ((int)pars->max_length == 0) {
                                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar14,0);
                                }
                                pars->m_Items[0] = STR_____272e7f8;
                                if (__this_00 != (LanguageTools_o *)0x0) {
                                  pSVar13 = LanguageTools__GetLanguage
                                                      (__this_00,pars,(MethodInfo *)0x0);
                                  pSVar16 = STR__270fd88;
                                  if (pSVar13 != (System_String_o *)0x0) {
                                    pSVar16 = pSVar13;
                                  }
                                  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                                    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar2,pSVar16,
                                               (pUVar2->klass->vtable)._75_set_text.method);
                                    pUVar8 = (__this->fields).countdownImg;
                                    if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
                                      UnityEngine_UI_Image__set_fillAmount(pUVar8,DAT_182365d78,0);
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
                break;
              }
              if (pUVar15 == (UnityEngine_UI_Text_array *)0x0) break;
              if ((uint)pUVar15->max_length <= uVar17) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              pUVar2 = pUVar15->m_Items[(int)uVar17];
              if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) break;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar11 == (code *)0x0) {
                  uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826cda70 = pcVar11;
              }
              lVar12 = (*DAT_1826cda70)(pUVar2);
              if (lVar12 == 0) break;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar11 == (code *)0x0) {
                  uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826ccce0 = pcVar11;
              }
              (*DAT_1826ccce0)(lVar12,0);
              uVar17 = uVar17 + 1;
              pUVar15 = (__this->fields).Lycs;
            } while (pUVar15 != (UnityEngine_UI_Text_array *)0x0);
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$LoadingPlayAim @ 1807463e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__LoadingPlayAim(SingGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c430b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c430b = '\x01';
  }
  pUVar1 = (__this->fields).SingStartAnimator;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdea0 = pcVar2;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pUVar1 = (__this->fields).SingStartAnimator;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,STR__270fd88,0,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$SingLoadingOver @ 1807464e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__SingLoadingOver(SingGameUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Animator_o *pUVar2;
  SingGameManager_o *pSVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_UI_Button_o *pUVar5;
  FrameWork_TimerCallback_o *__this_00;
  code *pcVar6;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  Il2CppObject *pIVar10;
  UnityEngine_UI_Text_array *pUVar11;
  System_String_o *pSVar12;
  uint uVar13;
  UnityEngine_UI_Text_o *pUVar14;
  
  uVar13 = 0;
  if (DAT_1826c4319 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fdc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4319 = '\x01';
  }
  pUVar2 = (__this->fields).SingStartAnimator;
  if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_180746a18;
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar6 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cdea0 = pcVar6;
  }
  (*DAT_1826cdea0)(pUVar2,0);
  pSVar3 = (__this->fields).gameManager;
  if (pSVar3 == (SingGameManager_o *)0x0) goto LAB_180746a18;
  (pSVar3->fields).IsEsc = false;
  iVar1 = (__this->fields).State;
  if (iVar1 == 0) {
    pUVar14 = (__this->fields).countdownText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_180746a18;
    if ((STR_____272f2c8 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(STR_____272f2c8,(((pars->obj).klass)->_1).element_class), lVar7 == 0))
    {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pIVar10 = STR_____272f2c8;
    if ((int)pars->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
LAB_1807466bb:
    pars->m_Items[0] = pIVar10;
    if (__this_01 == (LanguageTools_o *)0x0) goto LAB_180746a18;
    pSVar8 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
    pSVar12 = STR__270fd88;
    if (pSVar8 != (System_String_o *)0x0) {
      pSVar12 = pSVar8;
    }
    if (pUVar14 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180746a18;
    (*(pUVar14->klass->vtable)._75_set_text.methodPtr)(pUVar14,pSVar12);
  }
  else if (iVar1 == 1) {
    pUVar14 = (__this->fields).countdownText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_180746a18;
    if ((STR_____272eba0 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(STR_____272eba0,(((pars->obj).klass)->_1).element_class), lVar7 == 0))
    {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pIVar10 = STR_____272eba0;
    if ((int)pars->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    goto LAB_1807466bb;
  }
  pUVar14 = (__this->fields).countdownText;
  if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(pUVar14);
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
      (*DAT_1826ccce0)(lVar7,1);
      pUVar11 = (__this->fields).Lycs;
      if (pUVar11 != (UnityEngine_UI_Text_array *)0x0) {
        do {
          if ((int)pUVar11->max_length <= (int)uVar13) {
            pUVar4 = (__this->fields).ScoreTrans;
            if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar6;
              }
              lVar7 = (*DAT_1826cda70)(pUVar4);
              if (lVar7 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826ccce0 = pcVar6;
                }
                (*DAT_1826ccce0)(lVar7,1);
                pUVar4 = (__this->fields).StartCountdown;
                if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar6 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cda70 = pcVar6;
                  }
                  lVar7 = (*DAT_1826cda70)(pUVar4);
                  if (lVar7 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar6 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826ccce0 = pcVar6;
                    }
                    (*DAT_1826ccce0)(lVar7,1);
                    pUVar5 = (__this->fields).songExitBtn;
                    if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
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
                          pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar6 == (code *)0x0) {
                            uVar9 = FUN_180116240(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826ccce0 = pcVar6;
                        }
                        (*DAT_1826ccce0)(lVar7);
                        if ((__this->fields).DelayPlay == false) {
                          (__this->fields).isUpdate = true;
                          __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
                          if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
                            FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
                          }
                        }
                        else {
                          SingGameUIPanel__PlayDotCountdown(__this,true,(MethodInfo *)0x0);
                        }
                        return;
                      }
                    }
                  }
                }
              }
            }
            break;
          }
          if (pUVar11 == (UnityEngine_UI_Text_array *)0x0) break;
          if ((uint)pUVar11->max_length <= uVar13) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pUVar14 = pUVar11->m_Items[(int)uVar13];
          if (pUVar14 == (UnityEngine_UI_Text_o *)0x0) break;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar6 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cda70 = pcVar6;
          }
          lVar7 = (*DAT_1826cda70)(pUVar14);
          if (lVar7 == 0) break;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar6 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826ccce0 = pcVar6;
          }
          (*DAT_1826ccce0)(lVar7,1);
          uVar13 = uVar13 + 1;
          pUVar11 = (__this->fields).Lycs;
        } while (pUVar11 != (UnityEngine_UI_Text_array *)0x0);
      }
    }
  }
LAB_180746a18:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$PlaySing @ 180746b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__PlaySing(SingGameUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  
  (__this->fields).isUpdate = true;
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
    return;
  }
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== SingGameUIPanel$$ShowStartCountdown @ 180746b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__ShowStartCountdown
               (SingGameUIPanel_o *__this,SmallGame_SingDataTime_o *endTime,
               UnityEngine_Events_UnityAction_o *_action,MethodInfo *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int32_t iVar4;
  int32_t iVar5;
  UnityEngine_Transform_o *pUVar6;
  SmallGameAnimatorEvent_o *pSVar7;
  intptr_t *piVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  UnityEngine_Events_UnityAction_o *pUVar12;
  System_Action_o *pSVar13;
  undefined8 uVar14;
  bool bVar15;
  float fVar16;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4302 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fd4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4302 = '\x01';
  }
  iVar2 = (endTime->fields).Minute;
  iVar3 = (endTime->fields).Secound;
  iVar10 = (endTime->fields).Millisecond;
  pUVar6 = (__this->fields).StartCountdown;
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ca918 = pcVar11;
    }
    iVar9 = (*DAT_1826ca918)(pUVar6);
    if (iVar9 * 1000 < (iVar2 * 0x3c + iVar3) * 1000 + iVar10) {
      bVar15 = false;
      fVar16 = 0.0;
    }
    else {
      pUVar6 = (__this->fields).StartCountdown;
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_180746d8d;
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar11 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826ca918 = pcVar11;
      }
      bVar15 = true;
      iVar10 = (*DAT_1826ca918)(pUVar6);
      fVar16 = (float)(((iVar10 - iVar3) + iVar2 * -0x3c) * 1000 - (endTime->fields).Millisecond) /
               DAT_18236683c;
    }
    (__this->fields).playMusicTime = fVar16;
    (__this->fields).DelayPlay = bVar15;
    uVar1 = (endTime->fields).Secound;
    iVar4 = (endTime->fields).Millisecond;
    iVar5 = (endTime->fields).Minute;
    local_38 = CONCAT44(uVar1,iVar5);
    (__this->fields)._________.fields.Minute = iVar5;
    (__this->fields)._________.fields.Secound = uVar1;
    (__this->fields)._________.fields.Millisecond = iVar4;
    if (_action != (UnityEngine_Events_UnityAction_o *)0x0) {
      pUVar12 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar8 = Method_UnityEngine_Events_UnityAction_Invoke__;
      (pUVar12->fields).super.super.method_ptr = *Method_UnityEngine_Events_UnityAction_Invoke__;
      (pUVar12->fields).super.super.method = (intptr_t)piVar8;
      (pUVar12->fields).super.super.m_target = (Il2CppObject *)_action;
      (__this->fields).action = pUVar12;
    }
    pSVar7 = (__this->fields).SingStartAimEvent;
    pSVar13 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar8 = Method_SingGameUIPanel_SingLoadingOver__;
    (pSVar13->fields).super.super.method_ptr = *Method_SingGameUIPanel_SingLoadingOver__;
    (pSVar13->fields).super.super.method = (intptr_t)piVar8;
    (pSVar13->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pSVar7 != (SmallGameAnimatorEvent_o *)0x0) {
      (pSVar7->fields).AnimatorEnd = pSVar13;
      return;
    }
  }
LAB_180746d8d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$ResetLrc @ 180746db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__ResetLrc
               (SingGameUIPanel_o *__this,System_String_array *words,MethodInfo *method)

{
  SongLrc_o *__this_00;
  
  __this_00 = (__this->fields).LrcCtrl;
  if (__this_00 == (SongLrc_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SongLrc__ResetUI(__this_00,words,(MethodInfo *)0x0);
  return;
}


// ==== SingGameUIPanel$$RefreshLeftRightBtn @ 180746dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__RefreshLeftRightBtn(SingGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  int iVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).LeftBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable(pUVar1,0 < (__this->fields).songListCount,0);
    pUVar2 = (__this->fields).SongListTrans;
    pUVar1 = (__this->fields).RightBtn;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ca918 = pcVar4;
      }
      iVar3 = (*DAT_1826ca918)(pUVar2);
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        UnityEngine_UI_Selectable__set_interactable
                  (pUVar1,5 < iVar3 - (__this->fields).songListCount,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$ResetUI @ 180746e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__ResetUI
               (SingGameUIPanel_o *__this,System_Collections_Generic_List_int__o *singsID,
               SingGameManager_o *sgm,MethodInfo *method)

{
  SongLrc_o *__this_00;
  SingLrc_o *__this_01;
  UnityEngine_AudioSource_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_RectTransform_array *pUVar3;
  Il2CppClass *pIVar4;
  UnityEngine_RectTransform_c *pUVar5;
  void *pvVar6;
  UnityEngine_UI_Button_o *pUVar7;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar8;
  UnityEngine_Animator_o *pUVar9;
  System_Collections_Generic_List_SingGameUIPanel_SongPic__o *pSVar10;
  undefined8 *puVar11;
  char cVar12;
  bool isRe;
  int iVar13;
  code *pcVar14;
  longlong lVar15;
  UnityEngine_RectTransform_o *pUVar16;
  UnityEngine_RectTransform_o *pUVar17;
  undefined8 uVar18;
  uint uVar19;
  
  if (DAT_1826c432a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f90 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c432a = '\x01';
  }
  __this_00 = (__this->fields).LrcCtrl;
  if (__this_00 != (SongLrc_o *)0x0) {
    SongLrc__EnglishInit(__this_00,(MethodInfo *)0x0);
    __this_01 = (__this->fields).singUI;
    if (__this_01 != (SingLrc_o *)0x0) {
      if (DAT_1826c436a == '\0') {
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44018 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4401c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c436a = '\x01';
      }
      (__this_01->fields).singID = -1;
      (__this_01->fields).gameManager = sgm;
      SingLrc__ShowWord(__this_01,STR__270fd88,(MethodInfo *)0x0);
      (__this_01->fields).IsLoading = false;
      pUVar1 = (__this_01->fields).ycAudioSource;
      if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826d4270 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_mute(System.Boolean)");
          if (pcVar14 == (code *)0x0) {
            uVar18 = FUN_180116240("UnityEngine.AudioSource::set_mute(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar18,0);
          }
          DAT_1826d4270 = pcVar14;
        }
        (*DAT_1826d4270)(pUVar1);
        uVar19 = 0;
        while (pUVar2 = (__this->fields).PinPuTrans, pUVar2 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar14 == (code *)0x0) {
              uVar18 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar18,0);
            }
            DAT_1826ca918 = pcVar14;
          }
          iVar13 = (*DAT_1826ca918)(pUVar2);
          if (iVar13 <= (int)uVar19) {
            ShakeDiceGameUIPanel__HideOpenTrans((ShakeDiceGameUIPanel_o *)__this,(MethodInfo *)0x0);
            (__this->fields).State = -1;
            SingGameUIPanel__SetSongPic(__this,singsID,(MethodInfo *)0x0);
            pUVar7 = (__this->fields).OriginalBtn;
            if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
               (pUVar8 = (pUVar7->fields).m_OnClick,
               pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
              pUVar7 = (__this->fields).OriginalBtn;
              if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar8 = (pUVar7->fields).m_OnClick;
                lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar11 = Method_SingGameUIPanel_OnClickOriginal__;
                *(undefined8 *)(lVar15 + 0x10) = *Method_SingGameUIPanel_OnClickOriginal__;
                *(undefined8 **)(lVar15 + 0x28) = puVar11;
                *(SingGameUIPanel_o **)(lVar15 + 0x20) = __this;
                if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar15,0);
                  pUVar7 = (__this->fields).PlaySongBtn;
                  if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
                     (pUVar8 = (pUVar7->fields).m_OnClick,
                     pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
                    pUVar7 = (__this->fields).PlaySongBtn;
                    if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar8 = (pUVar7->fields).m_OnClick;
                      lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar11 = Method_SingGameUIPanel_OnPlaySong__;
                      *(undefined8 *)(lVar15 + 0x10) = *Method_SingGameUIPanel_OnPlaySong__;
                      *(undefined8 **)(lVar15 + 0x28) = puVar11;
                      *(SingGameUIPanel_o **)(lVar15 + 0x20) = __this;
                      if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar15,0);
                        pUVar7 = (__this->fields).PlayAgeinBtn;
                        if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
                           (pUVar8 = (pUVar7->fields).m_OnClick,
                           pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
                          pUVar7 = (__this->fields).PlayAgeinBtn;
                          if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                            pUVar8 = (pUVar7->fields).m_OnClick;
                            lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar11 = Method_SingGameUIPanel_OnPlayAgein__;
                            *(undefined8 *)(lVar15 + 0x10) = *Method_SingGameUIPanel_OnPlayAgein__;
                            *(undefined8 **)(lVar15 + 0x28) = puVar11;
                            *(SingGameUIPanel_o **)(lVar15 + 0x20) = __this;
                            if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar15,0);
                              pUVar7 = (__this->fields).LeftBtn;
                              if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
                                 (pUVar8 = (pUVar7->fields).m_OnClick,
                                 pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
                                pUVar7 = (__this->fields).LeftBtn;
                                if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                  pUVar8 = (pUVar7->fields).m_OnClick;
                                  lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                  puVar11 = Method_SingGameUIPanel_OnClickLeftButton__;
                                  *(undefined8 *)(lVar15 + 0x10) =
                                       *Method_SingGameUIPanel_OnClickLeftButton__;
                                  *(undefined8 **)(lVar15 + 0x28) = puVar11;
                                  *(SingGameUIPanel_o **)(lVar15 + 0x20) = __this;
                                  if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                    UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar15,0);
                                    pUVar7 = (__this->fields).RightBtn;
                                    if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
                                       (pUVar8 = (pUVar7->fields).m_OnClick,
                                       pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                    {
                                      UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                (pUVar8,0);
                                      pUVar7 = (__this->fields).RightBtn;
                                      if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                        pUVar8 = (pUVar7->fields).m_OnClick;
                                        lVar15 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                        puVar11 = Method_SingGameUIPanel_OnClickRightButton__;
                                        *(undefined8 *)(lVar15 + 0x10) =
                                             *Method_SingGameUIPanel_OnClickRightButton__;
                                        *(undefined8 **)(lVar15 + 0x28) = puVar11;
                                        *(SingGameUIPanel_o **)(lVar15 + 0x20) = __this;
                                        if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                          UnityEngine_Events_UnityEvent__AddListener
                                                    (pUVar8,lVar15,0);
                                          if ((__this->fields).SongListTrans !=
                                              (UnityEngine_Transform_o *)0x0) {
                                            pUVar16 = (UnityEngine_RectTransform_o *)
                                                      UnityEngine_Component__GetComponent<Renderer>
                                                                ();
                                            (__this->fields).SongListContent = pUVar16;
                                            (__this->fields).songListCount = 0;
                                            SingGameUIPanel__RefreshLeftRightBtn
                                                      (__this,(MethodInfo *)0x0);
                                            pUVar7 = (__this->fields).NoticeRightBtn;
                                            if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
                                               (pUVar8 = (pUVar7->fields).m_OnClick,
                                               pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o
                                                          *)0x0)) {
                                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                        (pUVar8,0);
                                              pUVar7 = (__this->fields).NoticeRightBtn;
                                              if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                                pUVar8 = (pUVar7->fields).m_OnClick;
                                                lVar15 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                puVar11 = Method_SingGameUIPanel_OnNoticeRightBtn__;
                                                *(undefined8 *)(lVar15 + 0x10) =
                                                     *Method_SingGameUIPanel_OnNoticeRightBtn__;
                                                *(undefined8 **)(lVar15 + 0x28) = puVar11;
                                                *(SingGameUIPanel_o **)(lVar15 + 0x20) = __this;
                                                if (pUVar8 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                {
                                                  UnityEngine_Events_UnityEvent__AddListener
                                                            (pUVar8,lVar15,0);
                                                  pUVar7 = (__this->fields).NoticeBackBtn;
                                                  if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
                                                     (pUVar8 = (pUVar7->fields).m_OnClick,
                                                     pUVar8 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar8,0);
                                                  pUVar7 = (__this->fields).NoticeBackBtn;
                                                  if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar8 = (pUVar7->fields).m_OnClick;
                                                    lVar15 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar11 = Method_SingGameUIPanel_OnNoticeBackBtn__
                                                  ;
                                                  *(undefined8 *)(lVar15 + 0x10) =
                                                       *Method_SingGameUIPanel_OnNoticeBackBtn__;
                                                  *(undefined8 **)(lVar15 + 0x28) = puVar11;
                                                  *(SingGameUIPanel_o **)(lVar15 + 0x20) = __this;
                                                  if (pUVar8 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar8);
                                                    (__this->fields).gameManager = sgm;
                                                    if (sgm != (SingGameManager_o *)0x0) {
                                                      isRe = SingGameManager__AllowAudio
                                                                       (sgm,0,(MethodInfo *)0x0);
                                                      SingGameUIPanel__SerPlayAgeinBtn
                                                                (__this,isRe,(MethodInfo *)0x0);
                                                      pUVar2 = (__this->fields).SettlementTrans;
                                                      if (pUVar2 != (UnityEngine_Transform_o *)0x0)
                                                      {
                                                        if (DAT_1826cda70 == (code *)0x0) {
                                                          pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar14 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826cda70 = pcVar14;
                                                  }
                                                  lVar15 = (*DAT_1826cda70)(pUVar2);
                                                  if (lVar15 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar14 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar14;
                                                  }
                                                  (*DAT_1826ccce0)(lVar15);
                                                  pUVar2 = (__this->fields).SingLrcTrans;
                                                  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar14 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826cda70 = pcVar14;
                                                  }
                                                  lVar15 = (*DAT_1826cda70)(pUVar2);
                                                  if (lVar15 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar14 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar14;
                                                  }
                                                  (*DAT_1826ccce0)(lVar15);
                                                  pUVar9 = (__this->fields).SingDotAnimator;
                                                  if (pUVar9 != (UnityEngine_Animator_o *)0x0) {
                                                    if (DAT_1826cdea0 == (code *)0x0) {
                                                      pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                                                  if (pcVar14 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826cdea0 = pcVar14;
                                                  }
                                                  (*DAT_1826cdea0)(pUVar9);
                                                  pSVar10 = (__this->fields).songPics;
                                                  if (pSVar10 !=
                                                      (
                                                  System_Collections_Generic_List_SingGameUIPanel_SongPic__o
                                                  *)0x0) {
                                                    if ((pSVar10->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
                                                                                                            
                                                  System_ThrowHelper__ThrowArgumentOutOfRangeException
                                                            (0);
                                                  }
                                                  (__this->fields).nowPic =
                                                       ((pSVar10->fields)._items)->m_Items[0];
                                                  SingGameUIPanel__SetScore
                                                            (__this,0.0,(MethodInfo *)0x0);
                                                  SingGameUIPanel__OnClick
                                                            (__this,0,(MethodInfo *)0x0);
                                                  pUVar2 = (__this->fields).OriginalTrueTrans;
                                                  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar14 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826cda70 = pcVar14;
                                                  }
                                                  lVar15 = (*DAT_1826cda70)(pUVar2);
                                                  if (lVar15 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar14 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar14;
                                                  }
                                                  (*DAT_1826ccce0)(lVar15,0);
                                                  (__this->fields).isOriginalTrue = false;
                                                  (__this->fields).isUpdate = false;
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
            break;
          }
          pUVar3 = (__this->fields).rects;
          pUVar2 = (__this->fields).PinPuTrans;
          if (pUVar2 == (UnityEngine_Transform_o *)0x0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar14 == (code *)0x0) {
              uVar18 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar18,0);
            }
            DAT_1826cac48 = pcVar14;
          }
          lVar15 = (*DAT_1826cac48)(pUVar2,uVar19);
          if (lVar15 == 0) break;
          pUVar16 = (UnityEngine_RectTransform_o *)
                    UnityEngine_Component__GetComponent<Renderer>(lVar15);
          if (pUVar3 == (UnityEngine_RectTransform_array *)0x0) break;
          if (pUVar16 != (UnityEngine_RectTransform_o *)0x0) {
            pIVar4 = (((pUVar3->obj).klass)->_1).element_class;
            pUVar5 = pUVar16->klass;
            cVar12 = FUN_180110520(pIVar4);
            if (cVar12 == '\0') {
              if (((pUVar5->_2).bitflags2 & 8) == 0) goto LAB_18074775a;
              if ((((((pIVar4->_2).flags & 0x20) != 0) ||
                   (cVar12 = *(char *)((longlong)&(pIVar4->_1).byval_arg.bits + 2), cVar12 == '\x13'
                   )) || (cVar12 == '\x1e')) &&
                 ((pvVar6 = (pIVar4->_1).interopData, pvVar6 != (void *)0x0 &&
                  (*(longlong *)((longlong)pvVar6 + 0x28) != 0)))) {
                lVar15 = FUN_180137c50(pUVar16);
                if (lVar15 != 0) goto LAB_180747115;
              }
              pUVar17 = (UnityEngine_RectTransform_o *)0x0;
              if (pIVar4 == DAT_1826be1d8) {
                pUVar17 = pUVar16;
              }
              if (pUVar17 == (UnityEngine_RectTransform_o *)0x0) {
LAB_18074775a:
                uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
            }
          }
LAB_180747115:
          if ((uint)pUVar3->max_length <= uVar19) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pUVar3->m_Items[(int)uVar19] = pUVar16;
          uVar19 = uVar19 + 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$OnPlaySong @ 180747820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__OnPlaySong(SingGameUIPanel_o *__this,MethodInfo *method)

{
  SingGameManager_o *pSVar1;
  SingGameUIPanel_SongPic_o *pSVar2;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  code *pcVar5;
  longlong lVar6;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  System_String_o *_word;
  UnityEngine_Events_UnityAction_o *rightAction;
  UnityEngine_Events_UnityAction_o *backAction;
  System_String_o *rightWord;
  System_String_o *backWord;
  undefined8 uVar9;
  
  if (DAT_1826c43d1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f78 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43d1 = '\x01';
  }
  pSVar1 = (__this->fields).gameManager;
  if ((pSVar1 != (SingGameManager_o *)0x0) &&
     ((pSVar1->fields).RecordingCtrl != (SingAudioRecording_o *)0x0)) {
    if (DAT_1826d3f68 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Microphone::get_devices()");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Microphone::get_devices()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d3f68 = pcVar5;
    }
    lVar6 = (*DAT_1826d3f68)();
    if (lVar6 != 0) {
      if (*(int *)(lVar6 + 0x18) == 0) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar8 != (System_Object_array *)0x0) {
          if ((STR____________272e0e0 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR____________272e0e0,(((pSVar8->obj).klass)->_1).element_class
                                   ), lVar6 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pSVar8->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar8->m_Items[0] = STR____________272e0e0;
          if (pLVar7 != (LanguageTools_o *)0x0) {
            _word = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
            if ((((SingGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((SingGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(SingGameUIPanel_<>c_TypeInfo);
            }
            rightAction = SingGameUIPanel_<>c_TypeInfo->static_fields->__9__95_0;
            if (rightAction == (UnityEngine_Events_UnityAction_o *)0x0) {
              if ((((SingGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((SingGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(SingGameUIPanel_<>c_TypeInfo);
              }
              pIVar3 = (Il2CppObject *)SingGameUIPanel_<>c_TypeInfo->static_fields->__9;
              rightAction = (UnityEngine_Events_UnityAction_o *)
                            FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar4 = Method_SingGameUIPanel_<>c_<OnPlaySong>b__95_0__;
              (rightAction->fields).super.super.method_ptr =
                   *Method_SingGameUIPanel_<>c_<OnPlaySong>b__95_0__;
              (rightAction->fields).super.super.method = (intptr_t)piVar4;
              (rightAction->fields).super.super.m_target = pIVar3;
              SingGameUIPanel_<>c_TypeInfo->static_fields->__9__95_0 = rightAction;
            }
            backAction = (UnityEngine_Events_UnityAction_o *)
                         FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar4 = Method_SingGameUIPanel_<OnPlaySong>b__95_1__;
            (backAction->fields).super.super.method_ptr =
                 *Method_SingGameUIPanel_<OnPlaySong>b__95_1__;
            (backAction->fields).super.super.method = (intptr_t)piVar4;
            (backAction->fields).super.super.m_target = (Il2CppObject *)__this;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar8 != (System_Object_array *)0x0) {
              if ((STR____2732fc8 != (Il2CppObject *)0x0) &&
                 (lVar6 = FUN_18011e180(STR____2732fc8,(((pSVar8->obj).klass)->_1).element_class),
                 lVar6 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((int)pSVar8->max_length == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pSVar8->m_Items[0] = STR____2732fc8;
              if (pLVar7 != (LanguageTools_o *)0x0) {
                rightWord = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
                pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar8 != (System_Object_array *)0x0) {
                  if ((STR____272e1a0 != (Il2CppObject *)0x0) &&
                     (lVar6 = FUN_18011e180(STR____272e1a0,(((pSVar8->obj).klass)->_1).element_class
                                           ), lVar6 == 0)) {
                    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  if ((int)pSVar8->max_length == 0) {
                    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  pSVar8->m_Items[0] = STR____272e1a0;
                  if (pLVar7 != (LanguageTools_o *)0x0) {
                    backWord = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
                    SingGameUIPanel__ShowNoticePanel
                              (__this,_word,rightAction,backAction,rightWord,backWord,
                               (MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
      else {
        (__this->fields).State = 0;
        SingGameUIPanel__ResetSing(__this,(MethodInfo *)0x0);
        pSVar1 = (__this->fields).gameManager;
        pSVar2 = (__this->fields).nowPic;
        if ((pSVar2 != (SingGameUIPanel_SongPic_o *)0x0) && (pSVar1 != (SingGameManager_o *)0x0)) {
          SingGameManager__StartSingASong
                    (pSVar1,(pSVar2->fields).SongID,false,(__this->fields).isOriginalTrue,
                     (MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$OnPlayAgein @ 180747c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__OnPlayAgein(SingGameUIPanel_o *__this,MethodInfo *method)

{
  SingGameUIPanel_SongPic_o *pSVar1;
  SingGameManager_o *__this_00;
  
  (__this->fields).State = 1;
  SingGameUIPanel__ResetSing(__this,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).nowPic;
  if ((pSVar1 == (SingGameUIPanel_SongPic_o *)0x0) ||
     (__this_00 = (__this->fields).gameManager, __this_00 == (SingGameManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SingGameManager__StartSingASong(__this_00,(pSVar1->fields).SongID,true,false,(MethodInfo *)0x0);
  return;
}


// ==== SingGameUIPanel$$ResetSing @ 180747cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__ResetSing(SingGameUIPanel_o *__this,MethodInfo *method)

{
  SingLrc_o *__this_00;
  UnityEngine_AudioSource_o *pUVar1;
  SingGameUIPanel_SongPic_o *pSVar2;
  UnityEngine_Animator_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_UI_Text_o *pUVar5;
  Il2CppClass *pIVar6;
  Il2CppClass *pIVar7;
  void *pvVar8;
  UnityEngine_UI_Image_o *pUVar9;
  Il2CppObject *pIVar10;
  char cVar11;
  int iVar12;
  code *pcVar13;
  longlong lVar14;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar15;
  undefined8 uVar16;
  int iVar17;
  Il2CppObject *pIVar18;
  ulonglong local_res8;
  
  if (DAT_1826c43b1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43b1 = '\x01';
  }
  __this_00 = (__this->fields).singUI;
  if (__this_00 != (SingLrc_o *)0x0) {
    if (DAT_1826c43a0 == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44020 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44024 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c43a0 = '\x01';
    }
    (__this_00->fields).singID = -1;
    SingLrc__ShowWord(__this_00,STR__270fd88,(MethodInfo *)0x0);
    (__this_00->fields).IsLoading = false;
    pUVar1 = (__this_00->fields).ycAudioSource;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4270 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_mute(System.Boolean)");
        if (pcVar13 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.AudioSource::set_mute(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826d4270 = pcVar13;
      }
      (*DAT_1826d4270)(pUVar1,1);
      pSVar2 = (__this->fields).nowPic;
      if (pSVar2 != (SingGameUIPanel_SongPic_o *)0x0) {
        SingGameUIPanel__CheckAll(__this,(pSVar2->fields).SongID,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).SingDotAnimator;
        if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar13 == (code *)0x0) {
              uVar16 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826cdea0 = pcVar13;
          }
          (*DAT_1826cdea0)(pUVar3,0);
          pUVar3 = (__this->fields).SingDotAnimator;
          if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar13 == (code *)0x0) {
                uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826cda70 = pcVar13;
            }
            lVar14 = (*DAT_1826cda70)(pUVar3);
            if (lVar14 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar13 == (code *)0x0) {
                  uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar16,0);
                }
                DAT_1826ccce0 = pcVar13;
              }
              (*DAT_1826ccce0)(lVar14,1);
              iVar17 = 0;
              while (pUVar3 = (__this->fields).SingDotAnimator,
                    pUVar3 != (UnityEngine_Animator_o *)0x0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar13 == (code *)0x0) {
                    uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826cdc30 = pcVar13;
                }
                lVar14 = (*DAT_1826cdc30)(pUVar3);
                if (lVar14 == 0) break;
                if (DAT_1826ca918 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                  if (pcVar13 == (code *)0x0) {
                    uVar16 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826ca918 = pcVar13;
                }
                iVar12 = (*DAT_1826ca918)(lVar14);
                if (iVar12 <= iVar17) {
                  pUVar4 = (__this->fields).CountdownTrans;
                  if ((pUVar4 != (UnityEngine_Transform_o *)0x0) &&
                     (lVar14 = UnityEngine_Component__GetComponent<Renderer>
                                         (pUVar4,
                                          Method_UnityEngine_Component_GetComponent<RectTransform>__
                                         ), lVar14 != 0)) {
                    local_res8 = 0;
                    if (DAT_1826cec70 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                      if (pcVar13 == (code *)0x0) {
                        uVar16 = FUN_180116240(
                                              "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar16,0);
                      }
                      DAT_1826cec70 = pcVar13;
                    }
                    (*DAT_1826cec70)(lVar14,&local_res8);
                    pUVar4 = (__this->fields).CountdownTrans;
                    if ((pUVar4 != (UnityEngine_Transform_o *)0x0) &&
                       (lVar14 = UnityEngine_Component__GetComponent<Renderer>
                                           (pUVar4,
                                            Method_UnityEngine_Component_GetComponent<RectTransform>__
                                           ), lVar14 != 0)) {
                      local_res8 = local_res8 & 0xffffffff00000000;
                      if (DAT_1826ced28 == (code *)0x0) {
                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                        if (pcVar13 == (code *)0x0) {
                          uVar16 = FUN_180116240(
                                                "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar16,0);
                        }
                        DAT_1826ced28 = pcVar13;
                      }
                      (*DAT_1826ced28)(lVar14,&local_res8);
                      pUVar5 = (__this->fields).countdownText;
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      pIVar10 = STR_____272e7f8;
                      if (pars != (System_Object_array *)0x0) {
                        if (STR_____272e7f8 != (Il2CppObject *)0x0) {
                          pIVar6 = (((pars->obj).klass)->_1).element_class;
                          pIVar7 = STR_____272e7f8->klass;
                          cVar11 = FUN_180110520(pIVar6,pIVar7);
                          if (cVar11 == '\0') {
                            if (((pIVar7->_2).bitflags2 & 8) == 0) {
LAB_180748384:
                              uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar16,0);
                            }
                            if (((((((pIVar6->_2).flags & 0x20) == 0) &&
                                  (cVar11 = *(char *)((longlong)&(pIVar6->_1).byval_arg.bits + 2),
                                  cVar11 != '\x13')) && (cVar11 != '\x1e')) ||
                                ((pvVar8 = (pIVar6->_1).interopData, pvVar8 == (void *)0x0 ||
                                 (*(longlong *)((longlong)pvVar8 + 0x28) == 0)))) ||
                               (lVar14 = FUN_180137c50(pIVar10), lVar14 == 0)) {
                              pIVar18 = (Il2CppObject *)0x0;
                              if (pIVar6 == DAT_1826be1d8) {
                                pIVar18 = pIVar10;
                              }
                              if (pIVar18 == (Il2CppObject *)0x0) goto LAB_180748384;
                            }
                          }
                        }
                        if ((int)pars->max_length == 0) {
                          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar16,0);
                        }
                        pars->m_Items[0] = STR_____272e7f8;
                        if ((__this_01 != (LanguageTools_o *)0x0) &&
                           (pSVar15 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
                           pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
                          (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar5,pSVar15,(pUVar5->klass->vtable)._75_set_text.method);
                          pUVar9 = (__this->fields).countdownImg;
                          if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
                            UnityEngine_UI_Image__set_fillAmount(pUVar9,0,0);
                            return;
                          }
                        }
                      }
                    }
                  }
                  break;
                }
                pUVar3 = (__this->fields).SingDotAnimator;
                if (pUVar3 == (UnityEngine_Animator_o *)0x0) break;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar13 == (code *)0x0) {
                    uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826cdc30 = pcVar13;
                }
                lVar14 = (*DAT_1826cdc30)(pUVar3);
                if (lVar14 == 0) break;
                if (DAT_1826cac48 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                  if (pcVar13 == (code *)0x0) {
                    uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826cac48 = pcVar13;
                }
                lVar14 = (*DAT_1826cac48)(lVar14,iVar17);
                if (lVar14 == 0) break;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar13 == (code *)0x0) {
                    uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826cda70 = pcVar13;
                }
                lVar14 = (*DAT_1826cda70)(lVar14);
                if (lVar14 == 0) break;
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar13 == (code *)0x0) {
                    uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826ccce0 = pcVar13;
                }
                (*DAT_1826ccce0)(lVar14);
                iVar17 = iVar17 + 1;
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


// ==== SingGameUIPanel$$OnClickOriginal @ 1807483a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__OnClickOriginal(SingGameUIPanel_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar2 = (__this->fields).OriginalTrueTrans;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar2);
    bVar1 = (__this->fields).isOriginalTrue;
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4,bVar1 == false);
      (__this->fields).isOriginalTrue = (__this->fields).isOriginalTrue == false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$ResetClickOriginal @ 180748480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__ResetClickOriginal(SingGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).OriginalTrueTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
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
      (__this->fields).isOriginalTrue = false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$SetSongPic @ 180748540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__SetSongPic
               (SingGameUIPanel_o *__this,System_Collections_Generic_List_int__o *singsID,
               MethodInfo *method)

{
  uint uVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Sprite_array *pUVar4;
  longlong *plVar5;
  System_String_array *pSVar6;
  System_Collections_Generic_List_SingGameUIPanel_SongPic__o *pSVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar11;
  System_String_o *pSVar12;
  SingPicCom_o *__this_01;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  undefined4 local_res8 [2];
  System_Collections_Generic_List_int__o *local_res10;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_res10 = singsID;
  if (DAT_1826c4316 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fac + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4316 = '\x01';
  }
  pSVar7 = (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)
           FUN_18011e230(System_Collections_Generic_List<SingGameUIPanel_SongPic>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar7,Method_System_Collections_Generic_List<SingGameUIPanel_SongPic>__ctor__);
  (__this->fields).songPics = pSVar7;
  uVar13 = 0;
  if (singsID != (System_Collections_Generic_List_int__o *)0x0) {
    lVar14 = 0x20;
    lVar15 = 0x20;
    while( true ) {
      if ((singsID->fields)._size <= (int)uVar13) {
        return;
      }
      pSVar7 = (__this->fields).songPics;
      uVar8 = FUN_18011e230(SingGameUIPanel_SongPic_TypeInfo);
      if (pSVar7 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar7,uVar8,Method_System_Collections_Generic_List<SingGameUIPanel_SongPic>_Add__)
      ;
      pUVar2 = (__this->fields).songPicObj;
      pUVar3 = (__this->fields).SongListTrans;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar9 = UnityEngine_Object__Instantiate<object>(pUVar2,pUVar3);
      pSVar7 = (__this->fields).songPics;
      if (pSVar7 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar7->fields)._size <= uVar13) {
LAB_180748d45:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar11 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar15 + -0x20);
      if (lVar11 == 0) break;
      *(longlong *)(lVar11 + 0x18) = lVar9;
      pSVar7 = (__this->fields).songPics;
      if (pSVar7 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar7->fields)._size <= uVar13) goto LAB_180748d45;
      lVar11 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar15 + -0x20);
      if (lVar9 == 0) break;
      lVar10 = UnityEngine_GameObject__get_transform(lVar9,0);
      if (lVar10 == 0) break;
      lVar10 = UnityEngine_Transform__GetChild(lVar10,0);
      if (lVar10 == 0) break;
      uVar8 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar10,Method_UnityEngine_Component_GetComponent<Image>__);
      if (lVar11 == 0) break;
      *(undefined8 *)(lVar11 + 0x20) = uVar8;
      pSVar7 = (__this->fields).songPics;
      if (pSVar7 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar7->fields)._size <= uVar13) goto LAB_180748d45;
      lVar11 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar15 + -0x20);
      lVar10 = UnityEngine_GameObject__get_transform(lVar9,0);
      if (lVar10 == 0) break;
      lVar10 = UnityEngine_Transform__GetChild(lVar10,1);
      if (lVar10 == 0) break;
      uVar8 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
      if (lVar11 == 0) break;
      *(undefined8 *)(lVar11 + 0x28) = uVar8;
      pSVar7 = (__this->fields).songPics;
      if (pSVar7 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar7->fields)._size <= uVar13) goto LAB_180748d45;
      lVar11 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar15 + -0x20);
      lVar10 = UnityEngine_GameObject__get_transform(lVar9,0);
      if (lVar10 == 0) break;
      lVar10 = UnityEngine_Transform__GetChild(lVar10,2);
      if (lVar10 == 0) break;
      uVar8 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
      if (lVar11 == 0) break;
      *(undefined8 *)(lVar11 + 0x30) = uVar8;
      pSVar7 = (__this->fields).songPics;
      if (pSVar7 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar7->fields)._size <= uVar13) goto LAB_180748d45;
      lVar11 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar15 + -0x20);
      lVar10 = UnityEngine_GameObject__get_transform(lVar9,0);
      if (lVar10 == 0) break;
      lVar10 = UnityEngine_Transform__GetChild(lVar10,3);
      if (lVar10 == 0) break;
      uVar8 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
      if (lVar11 == 0) break;
      *(undefined8 *)(lVar11 + 0x38) = uVar8;
      pSVar7 = (__this->fields).songPics;
      if (pSVar7 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar7->fields)._size <= uVar13) goto LAB_180748d45;
      lVar11 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar15 + -0x20);
      lVar10 = UnityEngine_GameObject__get_transform(lVar9,0);
      if (lVar10 == 0) break;
      lVar10 = UnityEngine_Transform__GetChild(lVar10,4);
      if (lVar10 == 0) break;
      uVar8 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar10,Method_UnityEngine_Component_GetComponent<Image>__);
      if (lVar11 == 0) break;
      *(undefined8 *)(lVar11 + 0x40) = uVar8;
      pSVar7 = (__this->fields).songPics;
      if (pSVar7 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar7->fields)._size <= uVar13) goto LAB_180748d45;
      lVar11 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar15 + -0x20);
      lVar10 = UnityEngine_GameObject__get_transform(lVar9,0);
      if (lVar10 == 0) break;
      lVar10 = UnityEngine_Transform__GetChild(lVar10,5);
      if (lVar10 == 0) break;
      uVar8 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar10,Method_UnityEngine_Component_GetComponent<Image>__);
      if (lVar11 == 0) break;
      *(undefined8 *)(lVar11 + 0x48) = uVar8;
      pSVar7 = (__this->fields).songPics;
      if (pSVar7 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if (((uint)(pSVar7->fields)._size <= uVar13) ||
         (lVar11 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar15 + -0x20),
         (uint)(singsID->fields)._size <= uVar13)) goto LAB_180748d45;
      if (lVar11 == 0) break;
      *(undefined4 *)(lVar11 + 0x10) =
           *(undefined4 *)((longlong)((singsID->fields)._items)->m_Items + lVar14 + -0x20);
      pSVar7 = (__this->fields).songPics;
      if (pSVar7 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar7->fields)._size <= uVar13) goto LAB_180748d45;
      lVar11 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar15 + -0x20);
      if (lVar11 == 0) break;
      lVar11 = *(longlong *)(lVar11 + 0x20);
      pUVar4 = (__this->fields).SongTitle;
      if ((uint)(singsID->fields)._size <= uVar13) goto LAB_180748d45;
      if (pUVar4 == (UnityEngine_Sprite_array *)0x0) break;
      uVar1 = *(uint *)((longlong)((singsID->fields)._items)->m_Items + lVar14 + -0x20);
      if ((uint)pUVar4->max_length <= uVar1) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (lVar11 == 0) break;
      UnityEngine_UI_Image__set_sprite(lVar11,pUVar4->m_Items[(int)uVar1]);
      pSVar7 = (__this->fields).songPics;
      if (pSVar7 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar7->fields)._size <= uVar13) goto LAB_180748d45;
      lVar11 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar15 + -0x20);
      if (lVar11 == 0) break;
      plVar5 = *(longlong **)(lVar11 + 0x28);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar6 = (__this->fields).SongNames;
      if ((uint)(local_res10->fields)._size <= uVar13) goto LAB_180748d45;
      if (pSVar6 == (System_String_array *)0x0) break;
      uVar1 = *(uint *)((longlong)((local_res10->fields)._items)->m_Items + lVar14 + -0x20);
      if ((uint)pSVar6->max_length <= uVar1) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pSVar12 = pSVar6->m_Items[(int)uVar1];
      if (pars == (System_Object_array *)0x0) break;
      if (pSVar12 != (System_String_o *)0x0) {
        lVar11 = FUN_18011e180(pSVar12,(((pars->obj).klass)->_1).element_class);
        if (lVar11 == 0) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
      }
      if ((int)pars->max_length == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pars->m_Items[0] = (Il2CppObject *)pSVar12;
      if (__this_00 == (LanguageTools_o *)0x0) break;
      pSVar12 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      if (plVar5 == (longlong *)0x0) break;
      (**(code **)(*plVar5 + 0x5e0))(plVar5,pSVar12,*(undefined8 *)(*plVar5 + 0x5e8));
      pSVar7 = (__this->fields).songPics;
      if (pSVar7 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar7->fields)._size <= uVar13) goto LAB_180748d45;
      lVar11 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar15 + -0x20);
      if ((lVar11 == 0) || (lVar11 = *(longlong *)(lVar11 + 0x40), lVar11 == 0)) break;
      lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar11,0);
      if (lVar11 == 0) break;
      UnityEngine_GameObject__SetActive(lVar11,0,0);
      pSVar7 = (__this->fields).songPics;
      if (pSVar7 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar7->fields)._size <= uVar13) goto LAB_180748d45;
      lVar11 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar15 + -0x20);
      if ((lVar11 == 0) || (lVar11 = *(longlong *)(lVar11 + 0x48), lVar11 == 0)) break;
      lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar11,0);
      if (lVar11 == 0) break;
      UnityEngine_GameObject__SetActive(lVar11,0,0);
      pSVar7 = (__this->fields).songPics;
      if (pSVar7 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar7->fields)._size <= uVar13) goto LAB_180748d45;
      lVar11 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar15 + -0x20);
      if (lVar11 == 0) break;
      plVar5 = *(longlong **)(lVar11 + 0x38);
      local_res8[0] = 0;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar8 = System_String__Format(STR__0_F1__272edb0,uVar8,0);
      if (plVar5 == (longlong *)0x0) break;
      (**(code **)(*plVar5 + 0x5e0))(plVar5,uVar8);
      pSVar7 = (__this->fields).songPics;
      if (pSVar7 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar7->fields)._size <= uVar13) goto LAB_180748d45;
      lVar11 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar15 + -0x20);
      if (lVar11 == 0) break;
      *(undefined1 *)(lVar11 + 0x50) = 0;
      pSVar7 = (__this->fields).songPics;
      if (pSVar7 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar7->fields)._size <= uVar13) goto LAB_180748d45;
      lVar11 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar15 + -0x20);
      if (lVar11 == 0) break;
      *(undefined1 *)(lVar11 + 0x51) = 0;
      pSVar7 = (__this->fields).songPics;
      if (pSVar7 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar7->fields)._size <= uVar13) goto LAB_180748d45;
      lVar11 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar15 + -0x20);
      if (lVar11 == 0) break;
      *(undefined1 *)(lVar11 + 0x52) = 0;
      __this_01 = (SingPicCom_o *)
                  UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar9,Method_UnityEngine_GameObject_GetComponent<SingPicCom>__);
      singsID = local_res10;
      if (__this_01 == (SingPicCom_o *)0x0) break;
      (__this_01->fields).Index = uVar13;
      if ((uint)(local_res10->fields)._size <= uVar13) goto LAB_180748d45;
      (__this_01->fields).SongID =
           *(int32_t *)((longlong)((local_res10->fields)._items)->m_Items + lVar14 + -0x20);
      SingPicCom__Init(__this_01,__this,(MethodInfo *)0x0);
      uVar13 = uVar13 + 1;
      lVar15 = lVar15 + 8;
      lVar14 = lVar14 + 4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$OnClick @ 180748d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__OnClick(SingGameUIPanel_o *__this,int32_t cnt,MethodInfo *method)

{
  int32_t singID;
  SingLrc_o *pSVar1;
  UnityEngine_Sprite_array *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  System_String_array *pSVar4;
  SingGameUIPanel_SongPic_o *pSVar5;
  Il2CppClass *pIVar6;
  Il2CppClass *pIVar7;
  void *pvVar8;
  SingGameManager_o *__this_00;
  Il2CppObject *pIVar9;
  char cVar10;
  code *pcVar11;
  longlong lVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  System_String_o *pSVar15;
  Il2CppObject *pIVar16;
  System_String_o *pSVar17;
  System_String_o *pSVar18;
  SingASongData_o *pSVar19;
  longlong *plVar20;
  undefined8 uVar21;
  UnityEngine_Sprite_o *pUVar22;
  uint uVar23;
  System_Collections_Generic_List_SingGameUIPanel_SongPic__o *pSVar24;
  longlong lVar25;
  bool bVar26;
  float local_res10 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  System_Object_array *local_40;
  
  if (DAT_1826c4362 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f74 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4362 = '\x01';
  }
  pSVar24 = (__this->fields).songPics;
  if (pSVar24 != (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) {
    if ((uint)(pSVar24->fields)._size <= (uint)cnt) {
LAB_1807497b5:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    (__this->fields).nowPic = ((pSVar24->fields)._items)->m_Items[cnt];
    uVar23 = 0;
    lVar25 = 0x20;
    while ((int)uVar23 < (pSVar24->fields)._size) {
      if (pSVar24 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0)
      goto LAB_1807497af;
      if ((uint)(pSVar24->fields)._size <= uVar23) goto LAB_1807497b5;
      lVar12 = *(longlong *)((longlong)((pSVar24->fields)._items)->m_Items + lVar25 + -0x20);
      if ((lVar12 == 0) || (lVar12 = *(longlong *)(lVar12 + 0x40), lVar12 == 0)) goto LAB_1807497af;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar11 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826cda70 = pcVar11;
      }
      lVar12 = (*DAT_1826cda70)(lVar12);
      if (lVar12 == 0) goto LAB_1807497af;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar11 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826ccce0 = pcVar11;
      }
      bVar26 = uVar23 == cnt;
      (*DAT_1826ccce0)(lVar12,bVar26);
      pSVar24 = (__this->fields).songPics;
      if (pSVar24 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0)
      goto LAB_1807497af;
      if ((uint)(pSVar24->fields)._size <= uVar23) goto LAB_1807497b5;
      lVar12 = *(longlong *)((longlong)((pSVar24->fields)._items)->m_Items + lVar25 + -0x20);
      if ((lVar12 == 0) || (lVar12 = *(longlong *)(lVar12 + 0x48), lVar12 == 0)) goto LAB_1807497af;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar11 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826cda70 = pcVar11;
      }
      lVar12 = (*DAT_1826cda70)(lVar12);
      if (lVar12 == 0) goto LAB_1807497af;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar11 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826ccce0 = pcVar11;
      }
      (*DAT_1826ccce0)(lVar12,bVar26);
      pSVar24 = (__this->fields).songPics;
      if (pSVar24 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0)
      goto LAB_1807497af;
      if ((uint)(pSVar24->fields)._size <= uVar23) goto LAB_1807497b5;
      lVar12 = *(longlong *)((longlong)((pSVar24->fields)._items)->m_Items + lVar25 + -0x20);
      if (lVar12 == 0) goto LAB_1807497af;
      *(bool *)(lVar12 + 0x50) = bVar26;
      pSVar1 = (__this->fields).singUI;
      if ((pSVar1 == (SingLrc_o *)0x0) ||
         (pSVar24 = (__this->fields).songPics,
         pSVar24 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0))
      goto LAB_1807497af;
      if ((uint)(pSVar24->fields)._size <= uVar23) goto LAB_1807497b5;
      lVar12 = *(longlong *)((longlong)((pSVar24->fields)._items)->m_Items + lVar25 + -0x20);
      if (lVar12 == 0) goto LAB_1807497af;
      if (((pSVar1->fields).singID == *(int *)(lVar12 + 0x10)) &&
         ((pSVar1->fields).IsLoading != false)) {
        lVar12 = *(longlong *)(lVar12 + 0x48);
        pUVar2 = (__this->fields).playAndStop;
        if (pUVar2 == (UnityEngine_Sprite_array *)0x0) goto LAB_1807497af;
        if ((uint)pUVar2->max_length < 2) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if (lVar12 == 0) goto LAB_1807497af;
        pUVar22 = pUVar2->m_Items[1];
      }
      else {
        lVar12 = *(longlong *)(lVar12 + 0x48);
        pUVar2 = (__this->fields).playAndStop;
        if (pUVar2 == (UnityEngine_Sprite_array *)0x0) goto LAB_1807497af;
        if ((int)pUVar2->max_length == 0) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if (lVar12 == 0) goto LAB_1807497af;
        pUVar22 = pUVar2->m_Items[0];
      }
      UnityEngine_UI_Image__set_sprite(lVar12,pUVar22,0);
      uVar23 = uVar23 + 1;
      lVar25 = lVar25 + 8;
      pSVar24 = (__this->fields).songPics;
      if (pSVar24 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0)
      goto LAB_1807497af;
    }
    pUVar3 = (__this->fields).NameText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar4 = (__this->fields).SongNames;
    pSVar5 = (__this->fields).nowPic;
    if (pSVar5 != (SingGameUIPanel_SongPic_o *)0x0) {
      uVar23 = (pSVar5->fields).SongID;
      if (pSVar4 != (System_String_array *)0x0) {
        if ((uint)pSVar4->max_length <= uVar23) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pSVar15 = pSVar4->m_Items[(int)uVar23];
        if (pSVar14 != (System_Object_array *)0x0) {
          if (pSVar15 != (System_String_o *)0x0) {
            pIVar6 = (((pSVar14->obj).klass)->_1).element_class;
            pIVar7 = (Il2CppClass *)pSVar15->klass;
            cVar10 = FUN_180110520(pIVar6,pIVar7);
            if (cVar10 == '\0') {
              if (((pIVar7->_2).bitflags2 & 8) == 0) {
LAB_180749849:
                uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar21,0);
              }
              if (((((((pIVar6->_2).flags & 0x20) == 0) &&
                    (cVar10 = *(char *)((longlong)&(pIVar6->_1).byval_arg.bits + 2),
                    cVar10 != '\x13')) && (cVar10 != '\x1e')) ||
                  ((pvVar8 = (pIVar6->_1).interopData, pvVar8 == (void *)0x0 ||
                   (*(longlong *)((longlong)pvVar8 + 0x28) == 0)))) ||
                 (lVar25 = FUN_180137c50(pSVar15), lVar25 == 0)) {
                pSVar18 = (System_String_o *)0x0;
                if (pIVar6 == DAT_1826be1d8) {
                  pSVar18 = pSVar15;
                }
                if (pSVar18 == (System_String_o *)0x0) goto LAB_180749849;
              }
            }
          }
          if ((int)pSVar14->max_length == 0) {
            uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar21,0);
          }
          pSVar14->m_Items[0] = (Il2CppObject *)pSVar15;
          if ((pLVar13 != (LanguageTools_o *)0x0) &&
             (pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
             pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,pSVar15);
            pUVar3 = (__this->fields).OriginalText;
            pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pIVar9 = STR____272ef90;
            if (pSVar14 != (System_Object_array *)0x0) {
              if (STR____272ef90 != (Il2CppObject *)0x0) {
                pIVar6 = (((pSVar14->obj).klass)->_1).element_class;
                pIVar7 = STR____272ef90->klass;
                cVar10 = FUN_180110520(pIVar6,pIVar7);
                if (cVar10 == '\0') {
                  if (((pIVar7->_2).bitflags2 & 8) == 0) {
LAB_180749869:
                    uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar21,0);
                  }
                  if ((((((pIVar6->_2).flags & 0x20) == 0) &&
                       (cVar10 = *(char *)((longlong)&(pIVar6->_1).byval_arg.bits + 2),
                       cVar10 != '\x13')) && (cVar10 != '\x1e')) ||
                     (((pvVar8 = (pIVar6->_1).interopData, pvVar8 == (void *)0x0 ||
                       (*(longlong *)((longlong)pvVar8 + 0x28) == 0)) ||
                      (lVar25 = FUN_180137c50(pIVar9), lVar25 == 0)))) {
                    pIVar16 = (Il2CppObject *)0x0;
                    if (pIVar6 == DAT_1826be1d8) {
                      pIVar16 = pIVar9;
                    }
                    if (pIVar16 == (Il2CppObject *)0x0) goto LAB_180749869;
                  }
                }
              }
              if ((int)pSVar14->max_length == 0) {
                uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar21,0);
              }
              pSVar14->m_Items[0] = STR____272ef90;
              if (pLVar13 != (LanguageTools_o *)0x0) {
                pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
                pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                pSVar4 = (__this->fields).Originals;
                pSVar5 = (__this->fields).nowPic;
                if (pSVar5 != (SingGameUIPanel_SongPic_o *)0x0) {
                  uVar23 = (pSVar5->fields).SongID;
                  if (pSVar4 != (System_String_array *)0x0) {
                    if ((uint)pSVar4->max_length <= uVar23) {
                      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar21,0);
                    }
                    pSVar18 = pSVar4->m_Items[(int)uVar23];
                    if (pSVar14 != (System_Object_array *)0x0) {
                      if (pSVar18 != (System_String_o *)0x0) {
                        pIVar6 = (((pSVar14->obj).klass)->_1).element_class;
                        pIVar7 = (Il2CppClass *)pSVar18->klass;
                        cVar10 = FUN_180110520(pIVar6,pIVar7);
                        if (cVar10 == '\0') {
                          if (((pIVar7->_2).bitflags2 & 8) == 0) {
LAB_180749899:
                            uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar21,0);
                          }
                          if ((((((pIVar6->_2).flags & 0x20) == 0) &&
                               (cVar10 = *(char *)((longlong)&(pIVar6->_1).byval_arg.bits + 2),
                               cVar10 != '\x13')) && (cVar10 != '\x1e')) ||
                             (((pvVar8 = (pIVar6->_1).interopData, pvVar8 == (void *)0x0 ||
                               (*(longlong *)((longlong)pvVar8 + 0x28) == 0)) ||
                              (lVar25 = FUN_180137c50(pSVar18), lVar25 == 0)))) {
                            pSVar17 = (System_String_o *)0x0;
                            if (pIVar6 == DAT_1826be1d8) {
                              pSVar17 = pSVar18;
                            }
                            if (pSVar17 == (System_String_o *)0x0) goto LAB_180749899;
                          }
                        }
                      }
                      if ((int)pSVar14->max_length == 0) {
                        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar21,0);
                      }
                      pSVar14->m_Items[0] = (Il2CppObject *)pSVar18;
                      if (pLVar13 != (LanguageTools_o *)0x0) {
                        pSVar18 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
                        uVar21 = System_String__Concat(pSVar15,STR___26dba48,pSVar18,0);
                        if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar3,uVar21,(pUVar3->klass->vtable)._75_set_text.method);
                          pUVar3 = (__this->fields).MaxScoreText;
                          pSVar5 = (__this->fields).nowPic;
                          if (pSVar5 != (SingGameUIPanel_SongPic_o *)0x0) {
                            singID = (pSVar5->fields).SongID;
                            if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            pSVar19 = SingDataStorage__GetSingASongData(singID,(MethodInfo *)0x0);
                            if (pSVar19 != (SingASongData_o *)0x0) {
                              local_res10[0] = (pSVar19->fields).MaxScore;
                              uVar21 = FUN_18011de60(float_TypeInfo,local_res10);
                              lVar25 = STR__0_F1__272edb0;
                              if (DAT_1826cd70c == '\0') {
                                local_58 = 0;
                                local_50 = 0;
                                local_48 = 0;
                                FUN_18011c660(*(undefined4 *)
                                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 +
                                               DAT_1826bf490),
                                              *(undefined4 *)
                                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c +
                                               DAT_1826bf490),&local_58);
                                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                DAT_1826cd70c = '\x01';
                              }
                              if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050(System_ParamsArray_TypeInfo);
                              }
                              pSVar14 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
                              if (DAT_1826c7ae1 == '\0') {
                                local_58 = 0;
                                local_50 = 0;
                                local_48 = 0;
                                FUN_18011c660(*(undefined4 *)
                                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48448 +
                                               DAT_1826bf490),
                                              *(undefined4 *)
                                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4844c +
                                               DAT_1826bf490),&local_58);
                                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                DAT_1826c7ae1 = '\x01';
                              }
                              if (lVar25 == 0) {
                                uVar21 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
                                System_ArgumentNullException___ctor(uVar21,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar21,Method_System_String_FormatHelper__);
                              }
                              if ((pSVar14 != (System_Object_array *)0x0) &&
                                 (lVar12 = System_Text_StringBuilderCache__Acquire
                                                     (*(int *)(lVar25 + 0x10) +
                                                      (int)pSVar14->max_length * 8,0), lVar12 != 0))
                              {
                                local_50 = 0;
                                local_48 = 0;
                                local_58 = uVar21;
                                local_40 = pSVar14;
                                plVar20 = (longlong *)
                                          System_Text_StringBuilder__AppendFormatHelper
                                                    (lVar12,0,lVar25,&local_58,0);
                                if (plVar20 != (longlong *)0x0) {
                                  uVar21 = (**(code **)(*plVar20 + 0x160))
                                                     (plVar20,*(undefined8 *)(*plVar20 + 0x168));
                                  System_Text_StringBuilderCache__Release(plVar20,0);
                                  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                                    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar3,uVar21,
                                               (pUVar3->klass->vtable)._75_set_text.method);
                                    pUVar3 = (__this->fields).LastScoreText;
                                    pSVar5 = (__this->fields).nowPic;
                                    if ((pSVar5 != (SingGameUIPanel_SongPic_o *)0x0) &&
                                       (pSVar19 = SingDataStorage__GetSingASongData
                                                            ((pSVar5->fields).SongID,
                                                             (MethodInfo *)0x0),
                                       pSVar19 != (SingASongData_o *)0x0)) {
                                      local_res10[0] = (pSVar19->fields).LastScore;
                                      uVar21 = FUN_18011de60(float_TypeInfo,local_res10);
                                      lVar25 = STR__0_F1__272edb0;
                                      if (DAT_1826cd70c == '\0') {
                                        local_58 = 0;
                                        local_50 = 0;
                                        local_48 = 0;
                                        FUN_18011c660(*(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x38138 + DAT_1826bf490),
                                                      *(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x3813c + DAT_1826bf490),&local_58);
                                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                        DAT_1826cd70c = '\x01';
                                      }
                                      if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0)
                                         && ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0))
                                      {
                                        FUN_180125050(System_ParamsArray_TypeInfo);
                                      }
                                      pSVar14 = System_ParamsArray_TypeInfo->static_fields->
                                                oneArgArray;
                                      if (DAT_1826c7ae1 == '\0') {
                                        local_58 = 0;
                                        local_50 = 0;
                                        local_48 = 0;
                                        FUN_18011c660(*(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x48448 + DAT_1826bf490),
                                                      *(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x4844c + DAT_1826bf490),&local_58);
                                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                        DAT_1826c7ae1 = '\x01';
                                      }
                                      if (lVar25 == 0) {
                                        uVar21 = thunk_FUN_18011e230(
                                                  System_ArgumentNullException_TypeInfo);
                                        System_ArgumentNullException___ctor
                                                  (uVar21,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar21,Method_System_String_FormatHelper__);
                                      }
                                      if ((pSVar14 != (System_Object_array *)0x0) &&
                                         (lVar12 = System_Text_StringBuilderCache__Acquire
                                                             (*(int *)(lVar25 + 0x10) +
                                                              (int)pSVar14->max_length * 8,0),
                                         lVar12 != 0)) {
                                        local_50 = 0;
                                        local_48 = 0;
                                        local_58 = uVar21;
                                        local_40 = pSVar14;
                                        plVar20 = (longlong *)
                                                  System_Text_StringBuilder__AppendFormatHelper
                                                            (lVar12,0,lVar25,&local_58,0);
                                        if (plVar20 != (longlong *)0x0) {
                                          uVar21 = (**(code **)(*plVar20 + 0x160))
                                                             (plVar20,*(undefined8 *)
                                                                       (*plVar20 + 0x168));
                                          System_Text_StringBuilderCache__Release(plVar20,0);
                                          if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                                            (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                                      (pUVar3,uVar21);
                                            __this_00 = (__this->fields).gameManager;
                                            pSVar5 = (__this->fields).nowPic;
                                            if ((pSVar5 != (SingGameUIPanel_SongPic_o *)0x0) &&
                                               (__this_00 != (SingGameManager_o *)0x0)) {
                                              bVar26 = SingGameManager__AllowAudio
                                                                 (__this_00,(pSVar5->fields).SongID,
                                                                  (MethodInfo *)0x0);
                                              SingGameUIPanel__SerPlayAgeinBtn
                                                        (__this,bVar26,(MethodInfo *)0x0);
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
LAB_1807497af:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$CheckAll @ 1807498f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__CheckAll(SingGameUIPanel_o *__this,int32_t cnt,MethodInfo *method)

{
  UnityEngine_Sprite_array *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  System_Collections_Generic_List_SingGameUIPanel_SongPic__o *pSVar5;
  uint uVar6;
  longlong lVar7;
  bool bVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar6 = 0;
  if (DAT_1826c4313 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f34 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4313 = '\x01';
  }
  pSVar5 = (__this->fields).songPics;
  if (pSVar5 != (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) {
    lVar7 = 0x20;
    while( true ) {
      if ((pSVar5->fields)._size <= (int)uVar6) {
        return;
      }
      if (pSVar5 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar5->fields)._size <= uVar6) {
LAB_180749bd3:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
      if ((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x40), lVar3 == 0)) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      lVar3 = (*DAT_1826cda70)(lVar3);
      if (lVar3 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      bVar8 = uVar6 == cnt;
      (*DAT_1826ccce0)(lVar3,bVar8);
      pSVar5 = (__this->fields).songPics;
      if (pSVar5 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar5->fields)._size <= uVar6) goto LAB_180749bd3;
      lVar3 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
      if ((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x48), lVar3 == 0)) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      lVar3 = (*DAT_1826cda70)(lVar3);
      if (lVar3 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3,bVar8);
      pSVar5 = (__this->fields).songPics;
      if (pSVar5 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar5->fields)._size <= uVar6) goto LAB_180749bd3;
      lVar3 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
      if (lVar3 == 0) break;
      *(bool *)(lVar3 + 0x50) = bVar8;
      pSVar5 = (__this->fields).songPics;
      if (pSVar5 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar5->fields)._size <= uVar6) goto LAB_180749bd3;
      lVar3 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
      if (lVar3 == 0) break;
      *(undefined1 *)(lVar3 + 0x51) = 0;
      pSVar5 = (__this->fields).songPics;
      if (pSVar5 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar5->fields)._size <= uVar6) goto LAB_180749bd3;
      lVar3 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
      if (lVar3 == 0) break;
      *(undefined1 *)(lVar3 + 0x52) = 0;
      pSVar5 = (__this->fields).songPics;
      if (pSVar5 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
      if ((uint)(pSVar5->fields)._size <= uVar6) goto LAB_180749bd3;
      lVar3 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
      if (lVar3 == 0) break;
      lVar3 = *(longlong *)(lVar3 + 0x48);
      pUVar1 = (__this->fields).playAndStop;
      if (pUVar1 == (UnityEngine_Sprite_array *)0x0) break;
      if ((int)pUVar1->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if (lVar3 == 0) break;
      UnityEngine_UI_Image__set_sprite(lVar3,pUVar1->m_Items[0],0);
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 8;
      pSVar5 = (__this->fields).songPics;
      if (pSVar5 == (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$CheckStop @ 180749c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__CheckStop(SingGameUIPanel_o *__this,int32_t cnt,MethodInfo *method)

{
  System_Collections_Generic_List_SingGameUIPanel_SongPic__o *pSVar1;
  SingGameUIPanel_SongPic_o *pSVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Sprite_array *pUVar4;
  SingLrc_o *__this_00;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4351 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4351 = '\x01';
  }
  pSVar1 = (__this->fields).songPics;
  if (pSVar1 != (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= (uint)cnt) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pSVar2 = ((pSVar1->fields)._items)->m_Items[cnt];
    if (pSVar2 != (SingGameUIPanel_SongPic_o *)0x0) {
      (pSVar2->fields).IsPlay = false;
      pUVar3 = (pSVar2->fields).ClickPlayIco;
      pUVar4 = (__this->fields).playAndStop;
      if (pUVar4 != (UnityEngine_Sprite_array *)0x0) {
        if ((int)pUVar4->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite(pUVar3,pUVar4->m_Items[0],0);
          __this_00 = (__this->fields).singUI;
          if (__this_00 != (SingLrc_o *)0x0) {
            SingLrc__OnStop(__this_00,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$OnCheck @ 180749d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__OnCheck(SingGameUIPanel_o *__this,int32_t cnt,MethodInfo *method)

{
  bool bVar1;
  System_Collections_Generic_List_SingGameUIPanel_SongPic__o *pSVar2;
  SingGameUIPanel_SongPic_o *pSVar3;
  SingLrc_o *pSVar4;
  UnityEngine_Sprite_array *pUVar5;
  UnityEngine_UI_Image_o *pUVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c431c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c431c = '\x01';
  }
  pSVar2 = (__this->fields).songPics;
  if (pSVar2 != (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) {
    if ((uint)(pSVar2->fields)._size <= (uint)cnt) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pSVar3 = ((pSVar2->fields)._items)->m_Items[cnt];
    if (pSVar3 != (SingGameUIPanel_SongPic_o *)0x0) {
      if ((pSVar3->fields).IsCheck == false) {
        return;
      }
      bVar1 = (pSVar3->fields).IsPlay;
      (pSVar3->fields).IsPlay = bVar1 == false;
      pSVar4 = (__this->fields).singUI;
      if (pSVar4 != (SingLrc_o *)0x0) {
        pUVar5 = (__this->fields).playAndStop;
        pUVar6 = (pSVar3->fields).ClickPlayIco;
        if ((pSVar4->fields).singID == (pSVar3->fields).SongID) {
          if (bVar1 == false) {
            if (pUVar5 != (UnityEngine_Sprite_array *)0x0) {
              if ((uint)pUVar5->max_length < 2) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
                UnityEngine_UI_Image__set_sprite(pUVar6,pUVar5->m_Items[1],0);
                pSVar4 = (__this->fields).singUI;
                if (pSVar4 != (SingLrc_o *)0x0) {
                  SingLrc__OnContinue(pSVar4,(MethodInfo *)0x0);
                  (pSVar3->fields).IsFirst = true;
                  return;
                }
              }
            }
          }
          else if (pUVar5 != (UnityEngine_Sprite_array *)0x0) {
            if ((int)pUVar5->max_length == 0) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_UI_Image__set_sprite(pUVar6,pUVar5->m_Items[0],0);
              pSVar4 = (__this->fields).singUI;
              if (pSVar4 != (SingLrc_o *)0x0) {
                SingLrc__OnStop(pSVar4,(MethodInfo *)0x0);
                (pSVar3->fields).IsFirst = true;
                return;
              }
            }
          }
        }
        else if (pUVar5 != (UnityEngine_Sprite_array *)0x0) {
          if ((uint)pUVar5->max_length < 2) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_sprite(pUVar6,pUVar5->m_Items[1]);
            pSVar4 = (__this->fields).singUI;
            if (pSVar4 != (SingLrc_o *)0x0) {
              SingLrc__PlaySing(pSVar4,(pSVar3->fields).SongID,(MethodInfo *)0x0);
              (pSVar3->fields).IsFirst = true;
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


// ==== SingGameUIPanel$$SerPlayAgeinBtn @ 180749f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__SerPlayAgeinBtn(SingGameUIPanel_o *__this,bool isRe,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43c2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43c2 = '\x01';
  }
  pUVar1 = (__this->fields).PlayAgeinBtn;
  if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Selectable__set_interactable(pUVar1,isRe,0);
  if (isRe) {
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(STR________272e398,0);
  }
  return;
}


// ==== SingGameUIPanel$$SetScore @ 18074a000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__SetScore(SingGameUIPanel_o *__this,float number,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float local_res10 [6];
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
  
  if (DAT_1826c4343 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fa4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4343 = '\x01';
  }
  pUVar1 = (__this->fields).ScoreText;
  local_res10[0] = number;
  uVar2 = FUN_18011de60(float_TypeInfo,local_res10);
  uVar3 = STR__0_F1__272edb0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_181694ea0(&local_58,uVar2);
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  uVar3 = System_String__FormatHelper(0,uVar3,&local_38,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x00018074a100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar3,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== SingGameUIPanel$$ShowSettlement @ 18074a110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__ShowSettlement
               (SingGameUIPanel_o *__this,bool isNew,float maxScore,float lastScore,
               MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_Sprite_array *pUVar5;
  SingGameUIPanel_SongPic_o *pSVar6;
  System_String_array *pSVar7;
  UnityEngine_UI_Button_o *pUVar8;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar9;
  undefined8 *puVar10;
  int iVar11;
  code *pcVar12;
  longlong lVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  undefined8 uVar16;
  Il2CppObject *pIVar17;
  System_String_o *pSVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float fVar21;
  float local_res8 [2];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if (DAT_1826c4365 == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fcc + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4365 = '\x01';
  }
  pUVar2 = (__this->fields).KTVScreenTrans;
  if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18074abac;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar12 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cda70 = pcVar12;
  }
  lVar13 = (*DAT_1826cda70)(pUVar2);
  if (lVar13 == 0) goto LAB_18074abac;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar12 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826ccce0 = pcVar12;
  }
  (*DAT_1826ccce0)(lVar13,1);
  pUVar2 = (__this->fields).SingLrcTrans;
  if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18074abac;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar12 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cda70 = pcVar12;
  }
  lVar13 = (*DAT_1826cda70)(pUVar2);
  if (lVar13 == 0) goto LAB_18074abac;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar12 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826ccce0 = pcVar12;
  }
  (*DAT_1826ccce0)(lVar13,0);
  pUVar2 = (__this->fields).SongTrans;
  if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18074abac;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar12 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cda70 = pcVar12;
  }
  lVar13 = (*DAT_1826cda70)(pUVar2);
  if (lVar13 == 0) goto LAB_18074abac;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar12 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826ccce0 = pcVar12;
  }
  (*DAT_1826ccce0)(lVar13,0);
  pUVar2 = (__this->fields).SettlementTrans;
  if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18074abac;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar12 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cda70 = pcVar12;
  }
  lVar13 = (*DAT_1826cda70)(pUVar2);
  if (lVar13 == 0) goto LAB_18074abac;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar12 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826ccce0 = pcVar12;
  }
  (*DAT_1826ccce0)(lVar13,1);
  uVar19 = STR__270fd88;
  if (lastScore <= DAT_182366684) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_18074abac;
    if ((STR_____________________272efe8 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(STR_____________________272efe8,
                               (((pSVar15->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pIVar17 = STR_____________________272efe8;
    if ((int)pSVar15->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
LAB_18074a573:
    pSVar15->m_Items[0] = pIVar17;
  }
  else {
    if (lastScore <= DAT_1823666c4) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_18074abac;
      if ((STR_____________________272eeb8 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR_____________________272eeb8,
                                 (((pSVar15->obj).klass)->_1).element_class), lVar13 == 0)) {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      pIVar17 = STR_____________________272eeb8;
      if ((int)pSVar15->max_length == 0) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      goto LAB_18074a573;
    }
    fVar21 = DAT_1823666f8 - (DAT_182366740 / lastScore) * (DAT_182366740 / lastScore);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_18074abac;
    if ((STR_____________________0______272e140 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(STR_____________________0______272e140,
                               (((pSVar15->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar15->m_Items[0] = STR_____________________0______272e140;
    uVar20 = STR_F1_2722f90;
    uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar17 = (Il2CppObject *)System_Number__FormatSingle(fVar21,uVar20,uVar16,0);
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar17,(((pSVar15->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((uint)pSVar15->max_length < 2) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar15->m_Items[1] = pIVar17;
  }
  if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18074abac;
  pSVar18 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
  uVar19 = System_String__Concat(uVar19,pSVar18,0);
  pUVar3 = (__this->fields).SettlementWordText;
  if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18074abac;
  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,uVar19);
  pUVar4 = (__this->fields).SettSongImg;
  pUVar5 = (__this->fields).SongTitle;
  pSVar6 = (__this->fields).nowPic;
  if ((pSVar6 == (SingGameUIPanel_SongPic_o *)0x0) || (pUVar5 == (UnityEngine_Sprite_array *)0x0))
  goto LAB_18074abac;
  uVar1 = (pSVar6->fields).SongID;
  if ((uint)pUVar5->max_length <= uVar1) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18074abac;
  UnityEngine_UI_Image__set_sprite(pUVar4,pUVar5->m_Items[(int)uVar1]);
  pUVar3 = (__this->fields).SettSongNameText;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pSVar7 = (__this->fields).SongNames;
  pSVar6 = (__this->fields).nowPic;
  if ((pSVar6 == (SingGameUIPanel_SongPic_o *)0x0) || (pSVar7 == (System_String_array *)0x0))
  goto LAB_18074abac;
  uVar1 = (pSVar6->fields).SongID;
  if ((uint)pSVar7->max_length <= uVar1) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar18 = pSVar7->m_Items[(int)uVar1];
  if (pSVar15 == (System_Object_array *)0x0) goto LAB_18074abac;
  if ((pSVar18 != (System_String_o *)0x0) &&
     (lVar13 = FUN_18011e180(pSVar18,(((pSVar15->obj).klass)->_1).element_class), lVar13 == 0)) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((int)pSVar15->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar15->m_Items[0] = (Il2CppObject *)pSVar18;
  if ((pLVar14 == (LanguageTools_o *)0x0) ||
     (pSVar18 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
     pUVar3 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18074abac;
  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,pSVar18);
  pUVar3 = (__this->fields).SettOriginalText;
  pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar15 == (System_Object_array *)0x0) goto LAB_18074abac;
  if ((STR____272ef90 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(STR____272ef90,(((pSVar15->obj).klass)->_1).element_class), lVar13 == 0
     )) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((int)pSVar15->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar15->m_Items[0] = STR____272ef90;
  if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18074abac;
  pSVar18 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
  pSVar7 = (__this->fields).Originals;
  pSVar6 = (__this->fields).nowPic;
  if ((pSVar6 == (SingGameUIPanel_SongPic_o *)0x0) || (pSVar7 == (System_String_array *)0x0))
  goto LAB_18074abac;
  uVar1 = (pSVar6->fields).SongID;
  if ((uint)pSVar7->max_length <= uVar1) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  uVar19 = System_String__Concat(pSVar18,STR___26dba48,pSVar7->m_Items[(int)uVar1],0);
  if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18074abac;
  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
            (pUVar3,uVar19,(pUVar3->klass->vtable)._75_set_text.method);
  pUVar3 = (__this->fields).SettNowScoreText;
  local_res8[0] = lastScore;
  uVar20 = FUN_18011de60(float_TypeInfo,local_res8);
  uVar19 = STR__0_F1__272edb0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  FUN_181694ea0(&local_98,uVar20);
  local_78 = (undefined4)local_98;
  uStack_74 = local_98._4_4_;
  uStack_70 = (undefined4)uStack_90;
  uStack_6c = uStack_90._4_4_;
  local_68 = (undefined4)local_88;
  uStack_64 = local_88._4_4_;
  uStack_60 = (undefined4)uStack_80;
  uStack_5c = uStack_80._4_4_;
  uVar19 = System_String__FormatHelper(0,uVar19,&local_78,0);
  if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18074abac;
  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
            (pUVar3,uVar19,(pUVar3->klass->vtable)._75_set_text.method);
  pUVar3 = (__this->fields).SettMaxScoreText;
  local_res8[0] = maxScore;
  uVar20 = FUN_18011de60(float_TypeInfo,local_res8);
  uVar19 = STR__0_F1__272edb0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  FUN_181694ea0(&local_98,uVar20);
  local_78 = (undefined4)local_98;
  uStack_74 = local_98._4_4_;
  uStack_70 = (undefined4)uStack_90;
  uStack_6c = uStack_90._4_4_;
  local_68 = (undefined4)local_88;
  uStack_64 = local_88._4_4_;
  uStack_60 = (undefined4)uStack_80;
  uStack_5c = uStack_80._4_4_;
  uVar19 = System_String__FormatHelper(0,uVar19,&local_78,0);
  if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18074abac;
  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
            (pUVar3,uVar19,(pUVar3->klass->vtable)._75_set_text.method);
  pUVar2 = (__this->fields).SettNewTrans;
  if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18074abac;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar12 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cda70 = pcVar12;
  }
  lVar13 = (*DAT_1826cda70)(pUVar2);
  if (lVar13 == 0) goto LAB_18074abac;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar12 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826ccce0 = pcVar12;
  }
  (*DAT_1826ccce0)(lVar13,isNew);
  if (DAT_1826ce550 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
    if (pcVar12 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826ce550 = pcVar12;
  }
  iVar11 = (*DAT_1826ce550)();
  if (iVar11 == 0) {
LAB_18074a9f4:
    pUVar8 = (__this->fields).SettReplayBtn;
    if (pUVar8 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18074abac;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    lVar13 = (*DAT_1826cda70)(pUVar8);
    if (lVar13 == 0) goto LAB_18074abac;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar12 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826ccce0 = pcVar12;
    }
    (*DAT_1826ccce0)(lVar13,0);
  }
  else {
    if (DAT_1826ce550 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
      if (pcVar12 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826ce550 = pcVar12;
    }
    iVar11 = (*DAT_1826ce550)();
    if (iVar11 == 1) goto LAB_18074a9f4;
    pUVar8 = (__this->fields).SettReplayBtn;
    if (pUVar8 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18074abac;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    lVar13 = (*DAT_1826cda70)(pUVar8);
    if (lVar13 == 0) goto LAB_18074abac;
    UnityEngine_GameObject__SetActive(lVar13,1,0);
  }
  pUVar8 = (__this->fields).SettReplayBtn;
  if ((pUVar8 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar9 = (pUVar8->fields).m_OnClick,
     pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar9,0);
    pUVar8 = (__this->fields).SettReplayBtn;
    if (pUVar8 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar9 = (pUVar8->fields).m_OnClick;
      lVar13 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar10 = Method_SingGameUIPanel_OnPlayAgein__;
      *(undefined8 *)(lVar13 + 0x10) = *Method_SingGameUIPanel_OnPlayAgein__;
      *(undefined8 **)(lVar13 + 0x28) = puVar10;
      *(SingGameUIPanel_o **)(lVar13 + 0x20) = __this;
      if (pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar9,lVar13,0);
        pUVar8 = (__this->fields).SettBackBtn;
        if ((pUVar8 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar9 = (pUVar8->fields).m_OnClick,
           pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar9,0);
          pUVar8 = (__this->fields).SettBackBtn;
          if (pUVar8 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar9 = (pUVar8->fields).m_OnClick;
            lVar13 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar10 = Method_SingGameUIPanel_ShowKTVScreenSongPanel__;
            *(undefined8 *)(lVar13 + 0x10) = *Method_SingGameUIPanel_ShowKTVScreenSongPanel__;
            *(undefined8 **)(lVar13 + 0x28) = puVar10;
            *(SingGameUIPanel_o **)(lVar13 + 0x20) = __this;
            if (pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar9,lVar13,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_18074abac:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$ShowKTVScreenSongPanel @ 18074ade0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__ShowKTVScreenSongPanel(SingGameUIPanel_o *__this,MethodInfo *method)

{
  int32_t singID;
  UnityEngine_Transform_o *pUVar1;
  SingGameManager_o *__this_00;
  SingGameUIPanel_SongPic_o *pSVar2;
  UnityEngine_UI_Text_o *pUVar3;
  bool isRe;
  code *pcVar4;
  longlong lVar5;
  SingASongData_o *pSVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c4370 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fb4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4370 = '\x01';
  }
  (__this->fields).State = -1;
  pUVar1 = (__this->fields).SettlementTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,0);
      pUVar1 = (__this->fields).SongTrans;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar1);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar5,1);
          __this_00 = (__this->fields).gameManager;
          pSVar2 = (__this->fields).nowPic;
          if ((pSVar2 != (SingGameUIPanel_SongPic_o *)0x0) &&
             (__this_00 != (SingGameManager_o *)0x0)) {
            isRe = SingGameManager__AllowAudio(__this_00,(pSVar2->fields).SongID,(MethodInfo *)0x0);
            SingGameUIPanel__SerPlayAgeinBtn(__this,isRe,(MethodInfo *)0x0);
            pUVar3 = (__this->fields).MaxScoreText;
            pSVar2 = (__this->fields).nowPic;
            if (pSVar2 != (SingGameUIPanel_SongPic_o *)0x0) {
              singID = (pSVar2->fields).SongID;
              if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pSVar6 = SingDataStorage__GetSingASongData(singID,(MethodInfo *)0x0);
              if (pSVar6 != (SingASongData_o *)0x0) {
                local_res8[0] = (pSVar6->fields).MaxScore;
                uVar7 = FUN_18011de60(float_TypeInfo,local_res8);
                uVar8 = STR__0_F1__272edb0;
                local_48 = 0;
                uStack_40 = 0;
                local_38 = 0;
                uStack_30 = 0;
                FUN_181694ea0(&local_48,uVar7);
                local_28 = (undefined4)local_48;
                uStack_24 = local_48._4_4_;
                uStack_20 = (undefined4)uStack_40;
                uStack_1c = uStack_40._4_4_;
                local_18 = (undefined4)local_38;
                uStack_14 = local_38._4_4_;
                uStack_10 = (undefined4)uStack_30;
                uStack_c = uStack_30._4_4_;
                uVar8 = System_String__FormatHelper(0,uVar8,&local_28,0);
                if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                            (pUVar3,uVar8,(pUVar3->klass->vtable)._75_set_text.method);
                  pUVar3 = (__this->fields).LastScoreText;
                  pSVar2 = (__this->fields).nowPic;
                  if (pSVar2 != (SingGameUIPanel_SongPic_o *)0x0) {
                    pSVar6 = SingDataStorage__GetSingASongData
                                       ((pSVar2->fields).SongID,(MethodInfo *)0x0);
                    if (pSVar6 != (SingASongData_o *)0x0) {
                      local_res8[0] = (pSVar6->fields).LastScore;
                      uVar7 = FUN_18011de60(float_TypeInfo,local_res8);
                      uVar8 = STR__0_F1__272edb0;
                      local_48 = 0;
                      uStack_40 = 0;
                      local_38 = 0;
                      uStack_30 = 0;
                      FUN_181694ea0(&local_48,uVar7);
                      local_28 = (undefined4)local_48;
                      uStack_24 = local_48._4_4_;
                      uStack_20 = (undefined4)uStack_40;
                      uStack_1c = uStack_40._4_4_;
                      local_18 = (undefined4)local_38;
                      uStack_14 = local_38._4_4_;
                      uStack_10 = (undefined4)uStack_30;
                      uStack_c = uStack_30._4_4_;
                      uVar8 = System_String__FormatHelper(0,uVar8,&local_28,0);
                      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018074b0f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar3,uVar8,(pUVar3->klass->vtable)._75_set_text.method);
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


// ==== SingGameUIPanel$$BreakOff @ 18074b160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__BreakOff(SingGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).KTVScreenTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3,1);
      pUVar1 = (__this->fields).SingLrcTrans;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        lVar3 = (*DAT_1826cda70)(pUVar1);
        if (lVar3 != 0) {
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
          pUVar1 = (__this->fields).SongTrans;
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar2 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cda70 = pcVar2;
            }
            lVar3 = (*DAT_1826cda70)(pUVar1);
            if (lVar3 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar2 == (code *)0x0) {
                  uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar4,0);
                }
                DAT_1826ccce0 = pcVar2;
              }
              (*DAT_1826ccce0)(lVar3,1);
              pUVar1 = (__this->fields).SettlementTrans;
              if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar2 == (code *)0x0) {
                    uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar4,0);
                  }
                  DAT_1826cda70 = pcVar2;
                }
                lVar3 = (*DAT_1826cda70)(pUVar1);
                if (lVar3 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar2 == (code *)0x0) {
                      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar4,0);
                    }
                    DAT_1826ccce0 = pcVar2;
                  }
                    /* WARNING: Could not recover jumptable at 0x00018074b347. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*DAT_1826ccce0)(lVar3,0);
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


// ==== SingGameUIPanel$$ShowLrc @ 18074b410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__ShowLrc
               (SingGameUIPanel_o *__this,SmallGame_LyricsSpectrum_o *lrc,MethodInfo *method)

{
  int32_t *piVar1;
  SongLrc_o *__this_00;
  System_String_o *word;
  bool bVar2;
  System_Collections_Generic_List_LyricSpectrum__o *lrcSpec;
  uint16_t *puVar3;
  int iVar4;
  uint _cnt;
  uint16_t *puVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  __this_00 = (__this->fields).LrcCtrl;
  word = (lrc->fields).Words;
  lrcSpec = (lrc->fields).Lyrics;
  if (__this_00 == (SongLrc_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c33c9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44dc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44dc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33c9 = '\x01';
  }
  if (word != STR__270fd88) {
    if (((word != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
       (iVar4 = (word->fields).m_stringLength, iVar4 == (STR__270fd88->fields).m_stringLength)) {
      puVar3 = &(word->fields).m_firstChar;
      puVar5 = &(STR__270fd88->fields).m_firstChar;
      for (; 0xb < iVar4; iVar4 = iVar4 + -0xc) {
        if (((*(longlong *)puVar3 != *(longlong *)puVar5) ||
            (*(longlong *)(puVar3 + 4) != *(longlong *)(puVar5 + 4))) ||
           (*(longlong *)(puVar3 + 8) != *(longlong *)(puVar5 + 8))) {
          bVar2 = false;
          goto LAB_18074b51f;
        }
        puVar3 = puVar3 + 0xc;
        puVar5 = puVar5 + 0xc;
      }
      if (0 < iVar4) {
        lVar6 = (longlong)puVar5 - (longlong)puVar3;
        do {
          if (*(int *)puVar3 != *(int *)(lVar6 + (longlong)puVar3)) break;
          puVar3 = puVar3 + 2;
          iVar4 = iVar4 + -2;
        } while (0 < iVar4);
      }
      bVar2 = iVar4 < 1;
LAB_18074b51f:
      if (bVar2) goto LAB_18074b54f;
    }
    _cnt = (__this_00->fields).count & 0x80000001;
    if ((int)_cnt < 0) {
      _cnt = (_cnt - 1 | 0xfffffffe) + 1;
    }
    SongLrc__ShowLrc(__this_00,word,_cnt,lrcSpec,(MethodInfo *)0x0);
  }
LAB_18074b54f:
  piVar1 = &(__this_00->fields).count;
  *piVar1 = *piVar1 + 1;
  return;
}


// ==== SingGameUIPanel$$PlayDotCountdown @ 18074b570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__PlayDotCountdown(SingGameUIPanel_o *__this,bool isTrue,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42fb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42fb = '\x01';
  }
  pUVar1 = (__this->fields).SingDotAnimator;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdea0 = pcVar2;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pUVar1 = (__this->fields).SingDotAnimator;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,STR__270fd88,0,0,0);
      (__this->fields).startTime = 0.0;
      (__this->fields).isDot = isTrue;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$PlayCountdown @ 18074b680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__PlayCountdown(SingGameUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = true;
  return;
}


// ==== SingGameUIPanel$$SingOver @ 18074b690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__SingOver(SingGameUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = false;
  ShakeDiceGameUIPanel__HideOpenTrans((ShakeDiceGameUIPanel_o *)__this,(MethodInfo *)0x0);
  return;
}


// ==== SingGameUIPanel$$Update @ 18074b6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__Update(SingGameUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  FrameWork_TimerCallback_o *__this_00;
  SingGameManager_o *pSVar4;
  UnityEngine_UI_Image_o *pUVar5;
  code *pcVar6;
  SmallGame_SingDataTime_o *pSVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  int local_38;
  SmallGame_SingDataTime_o local_28 [2];
  
  if ((__this->fields).isDot != false) {
    fVar1 = (__this->fields).startTime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cb4a8 = pcVar6;
    }
    fVar11 = (float)(*DAT_1826cb4a8)();
    fVar11 = fVar11 + fVar1;
    (__this->fields).startTime = fVar11;
    if (((__this->fields).playMusicTime <= fVar11) && ((__this->fields).DelayPlay != false)) {
      __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
      (__this->fields).isDot = false;
      (__this->fields).isUpdate = true;
      if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
        FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
      }
    }
  }
  if ((__this->fields).isUpdate == false) {
    return;
  }
  pSVar4 = (__this->fields).gameManager;
  if (pSVar4 != (SingGameManager_o *)0x0) {
    pSVar7 = SingGameManager__get_SongTime(local_28,pSVar4,(MethodInfo *)0x0);
    pSVar4 = (__this->fields).gameManager;
    uVar2 = (pSVar7->fields).Minute;
    uVar3 = (pSVar7->fields).Secound;
    if ((pSVar4 != (SingGameManager_o *)0x0) &&
       (pUVar5 = (__this->fields).countdownImg, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
      iVar10 = (uVar3 + uVar2 * 0x3c) * 1000 + (pSVar7->fields).Millisecond;
      UnityEngine_UI_Image__set_fillAmount
                (pUVar5,DAT_182365f50 -
                        (float)iVar10 /
                        (float)(((pSVar4->fields).EndTime.fields.Minute * 0x3c +
                                (pSVar4->fields).EndTime.fields.Secound) * 1000 +
                               (pSVar4->fields).EndTime.fields.Millisecond));
      iVar9 = ((__this->fields)._________.fields.Secound +
              (__this->fields)._________.fields.Minute * 0x3c) * 1000 +
              (__this->fields)._________.fields.Millisecond;
      if ((iVar10 <= iVar9) && (iVar10 != iVar9)) {
        return;
      }
      if ((__this->fields).DelayPlay == false) {
        SingGameUIPanel__PlayDotCountdown(__this,false,(MethodInfo *)0x0);
        (__this->fields).DelayPlay = true;
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$DotLoading @ 18074b840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__DotLoading(SingGameUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  FrameWork_TimerCallback_o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  fVar1 = (__this->fields).startTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb4a8 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb4a8)();
  fVar4 = fVar4 + fVar1;
  (__this->fields).startTime = fVar4;
  if (((__this->fields).playMusicTime <= fVar4) && ((__this->fields).DelayPlay != false)) {
    __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
    (__this->fields).isDot = false;
    (__this->fields).isUpdate = true;
    if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== SingGameUIPanel$$CountdownLoading @ 18074b8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__CountdownLoading(SingGameUIPanel_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  SingGameManager_o *pSVar3;
  UnityEngine_UI_Image_o *pUVar4;
  SmallGame_SingDataTime_o *pSVar5;
  int iVar6;
  int iVar7;
  int local_28;
  SmallGame_SingDataTime_o local_18;
  
  pSVar3 = (__this->fields).gameManager;
  if (pSVar3 != (SingGameManager_o *)0x0) {
    pSVar5 = SingGameManager__get_SongTime(&local_18,pSVar3,(MethodInfo *)0x0);
    pSVar3 = (__this->fields).gameManager;
    uVar1 = (pSVar5->fields).Minute;
    uVar2 = (pSVar5->fields).Secound;
    if ((pSVar3 != (SingGameManager_o *)0x0) &&
       (pUVar4 = (__this->fields).countdownImg, pUVar4 != (UnityEngine_UI_Image_o *)0x0)) {
      iVar7 = (uVar2 + uVar1 * 0x3c) * 1000 + (pSVar5->fields).Millisecond;
      UnityEngine_UI_Image__set_fillAmount
                (pUVar4,DAT_182365f50 -
                        (float)iVar7 /
                        (float)(((pSVar3->fields).EndTime.fields.Minute * 0x3c +
                                (pSVar3->fields).EndTime.fields.Secound) * 1000 +
                               (pSVar3->fields).EndTime.fields.Millisecond));
      iVar6 = ((__this->fields)._________.fields.Secound +
              (__this->fields)._________.fields.Minute * 0x3c) * 1000 +
              (__this->fields)._________.fields.Millisecond;
      if (((iVar6 < iVar7) || (iVar7 == iVar6)) && ((__this->fields).DelayPlay == false)) {
        SingGameUIPanel__PlayDotCountdown(__this,false,(MethodInfo *)0x0);
        (__this->fields).DelayPlay = true;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel$$.ctor @ 18074b9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel___ctor(SingGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_array *pUVar1;
  System_Int32_array *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42fe == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fe0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43fe4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42fe = '\x01';
  }
  pUVar1 = (UnityEngine_RectTransform_array *)
           FUN_18010dcc0(UnityEngine_RectTransform___TypeInfo,0x14);
  (__this->fields).rects = pUVar1;
  pSVar2 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,0x14);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar2,Field_<PrivateImplementationDetails>_62EAC0B6240C327038D54F28F489F7CD81508067,0)
  ;
  (__this->fields).Indexs = pSVar2;
  (__this->fields).heightNormal = 500.0;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== SingGameUIPanel$$<OnPlaySong>b__95_1 @ 18074bab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel__<OnPlaySong>b__95_1(SingGameUIPanel_o *__this,MethodInfo *method)

{
  SingGameUIPanel_SongPic_o *pSVar1;
  SingLrc_o *__this_00;
  UnityEngine_Sprite_array *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  undefined8 uVar4;
  
  pSVar1 = (__this->fields).nowPic;
  if ((pSVar1 != (SingGameUIPanel_SongPic_o *)0x0) &&
     (__this_00 = (__this->fields).singUI, __this_00 != (SingLrc_o *)0x0)) {
    SingLrc__PlaySing(__this_00,(pSVar1->fields).SongID,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).nowPic;
    if (pSVar1 != (SingGameUIPanel_SongPic_o *)0x0) {
      pUVar2 = (__this->fields).playAndStop;
      pUVar3 = (pSVar1->fields).ClickPlayIco;
      if (pUVar2 != (UnityEngine_Sprite_array *)0x0) {
        if ((uint)pUVar2->max_length < 2) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite(pUVar3,pUVar2->m_Items[1],0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingGameUIPanel.<>c$$.cctor @ 18074bb30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingGameUIPanel_<>c___cctor(MethodInfo *method)

{
  SingGameUIPanel___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4346 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53320 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53324 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4346 = '\x01';
  }
  pSVar1 = (SingGameUIPanel___c_o *)FUN_18011e230(SingGameUIPanel_<>c_TypeInfo);
  SingGameUIPanel_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


