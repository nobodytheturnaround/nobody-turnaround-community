// ==== NightNoticePanel.<>c__DisplayClass7_0.<<ShowPanel>b__0>d$$MoveNext @ 180017af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightNoticePanel_<>c__DisplayClass7_0_<<ShowPanel>b__0>d__MoveNext
               (NightNoticePanel___c__DisplayClass7_0___ShowPanel_b__0_d_o *__this,
               MethodInfo *method)

{
  FUN_180724ce0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== NightNoticePanel.<AsyncShowPanel>d__8$$MoveNext @ 180017b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightNoticePanel_<AsyncShowPanel>d__8__MoveNext
               (NightNoticePanel__AsyncShowPanel_d__8_o *__this,MethodInfo *method)

{
  FUN_1807250a0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== NightNoticePanel$$OnWillShowPanel @ 180724410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightNoticePanel__OnWillShowPanel(NightNoticePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).noticePanel;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00018072444d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== NightNoticePanel$$ShowPanel @ 180724470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightNoticePanel__ShowPanel
               (NightNoticePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  Il2CppObject *pIVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  undefined8 *puVar5;
  longlong lVar6;
  code *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  Il2CppObject *pIVar11;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  NightNoticePanel_o *local_30;
  undefined8 local_28;
  
  if (DAT_1826c42c2 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42c2 = '\x01';
  }
  lVar6 = FUN_18011e230(NightNoticePanel_<>c__DisplayClass7_0_TypeInfo);
  if (lVar6 == 0) {
LAB_180724910:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(NightNoticePanel_o **)(lVar6 + 0x10) = __this;
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).content;
  if (objs == (System_Object_array *)0x0) goto LAB_180724910;
  if ((int)objs->max_length == 0) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  pIVar2 = objs->m_Items[0];
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180724910;
  pIVar11 = (Il2CppObject *)0x0;
  if ((pIVar2 != (Il2CppObject *)0x0) && (pIVar2->klass == (Il2CppClass *)string_TypeInfo)) {
    pIVar11 = pIVar2;
  }
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,pIVar11,(pUVar1->klass->vtable)._75_set_text.method);
  if ((uint)objs->max_length < 2) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  pIVar2 = objs->m_Items[1];
  pIVar11 = (Il2CppObject *)0x0;
  if ((pIVar2 != (Il2CppObject *)0x0) &&
     (pIVar2->klass == (Il2CppClass *)UnityEngine_Events_UnityAction_TypeInfo)) {
    pIVar11 = pIVar2;
  }
  *(Il2CppObject **)(lVar6 + 0x18) = pIVar11;
  if ((uint)objs->max_length < 3) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  pIVar2 = objs->m_Items[2];
  pIVar11 = (Il2CppObject *)0x0;
  if ((pIVar2 != (Il2CppObject *)0x0) &&
     (pIVar2->klass == (Il2CppClass *)UnityEngine_Events_UnityAction_TypeInfo)) {
    pIVar11 = pIVar2;
  }
  *(Il2CppObject **)(lVar6 + 0x20) = pIVar11;
  if (3 < (int)objs->max_length) {
    pUVar3 = (__this->fields).confirmBtn;
    if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180724910;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar8 = (*DAT_1826cdc30)(pUVar3);
    if (lVar8 == 0) goto LAB_180724910;
    lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788,0);
    if (lVar8 == 0) goto LAB_180724910;
    plVar9 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((uint)objs->max_length < 4) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pIVar2 = objs->m_Items[3];
    if (plVar9 == (longlong *)0x0) goto LAB_180724910;
    pIVar11 = (Il2CppObject *)0x0;
    if ((pIVar2 != (Il2CppObject *)0x0) && (pIVar2->klass == (Il2CppClass *)string_TypeInfo)) {
      pIVar11 = pIVar2;
    }
    (**(code **)(*plVar9 + 0x5e0))(plVar9,pIVar11,*(undefined8 *)(*plVar9 + 0x5e8));
    pUVar3 = (__this->fields).cancelBtn;
    if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180724910;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar8 = (*DAT_1826cdc30)(pUVar3);
    if (lVar8 == 0) goto LAB_180724910;
    lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788,0);
    if (lVar8 == 0) goto LAB_180724910;
    plVar9 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((uint)objs->max_length < 5) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pIVar2 = objs->m_Items[4];
    if (plVar9 == (longlong *)0x0) goto LAB_180724910;
    pIVar11 = (Il2CppObject *)0x0;
    if ((pIVar2 != (Il2CppObject *)0x0) && (pIVar2->klass == (Il2CppClass *)string_TypeInfo)) {
      pIVar11 = pIVar2;
    }
    (**(code **)(*plVar9 + 0x5e0))(plVar9,pIVar11,*(undefined8 *)(*plVar9 + 0x5e8));
  }
  pUVar3 = (__this->fields).confirmBtn;
  if ((pUVar3 == (UnityEngine_UI_Button_o *)0x0) ||
     (pUVar4 = (pUVar3->fields).m_OnClick,
     pUVar4 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) goto LAB_180724910;
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
  pUVar3 = (__this->fields).confirmBtn;
  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180724910;
  pUVar4 = (pUVar3->fields).m_OnClick;
  lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar5 = Method_NightNoticePanel_<>c__DisplayClass7_0_<ShowPanel>b__0__;
  *(undefined8 *)(lVar8 + 0x10) = *Method_NightNoticePanel_<>c__DisplayClass7_0_<ShowPanel>b__0__;
  *(undefined8 **)(lVar8 + 0x28) = puVar5;
  *(longlong *)(lVar8 + 0x20) = lVar6;
  if (pUVar4 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) goto LAB_180724910;
  UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar8,0);
  pUVar3 = (__this->fields).cancelBtn;
  if ((pUVar3 == (UnityEngine_UI_Button_o *)0x0) ||
     (pUVar4 = (pUVar3->fields).m_OnClick,
     pUVar4 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) goto LAB_180724910;
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
  pUVar3 = (__this->fields).cancelBtn;
  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180724910;
  pUVar4 = (pUVar3->fields).m_OnClick;
  lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar5 = Method_NightNoticePanel_<>c__DisplayClass7_0_<ShowPanel>b__1__;
  *(undefined8 *)(lVar8 + 0x10) = *Method_NightNoticePanel_<>c__DisplayClass7_0_<ShowPanel>b__1__;
  *(undefined8 **)(lVar8 + 0x28) = puVar5;
  *(longlong *)(lVar8 + 0x20) = lVar6;
  if (pUVar4 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) goto LAB_180724910;
  UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar8,0);
  if (DAT_1826c42c5 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d2c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42c5 = '\x01';
  }
  local_54 = 0;
  local_28 = 0;
  local_30 = __this;
  lVar6 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar6 == 0) goto LAB_180724910;
  if ((*(longlong *)(lVar6 + 0x40) == 0) ||
     (plVar9 = *(longlong **)(*(longlong *)(lVar6 + 0x40) + 0x18), plVar9 == (longlong *)0x0)) {
    plVar9 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar9 == (longlong *)0x0) goto LAB_1807248a3;
  }
  (**(code **)(*plVar9 + 400))(plVar9,*(undefined8 *)(*plVar9 + 0x198));
LAB_1807248a3:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar9,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar9 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar9;
  FUN_181c9c430(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<NightNoticePanel_<AsyncShowPanel>d__8>__
               );
  return;
}


// ==== NightNoticePanel$$AsyncShowPanel @ 180724990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightNoticePanel__AsyncShowPanel(NightNoticePanel_o *__this,MethodInfo *method)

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
  NightNoticePanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c42c5 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d2c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42c5 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_180724a4b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180724a4b:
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
  FUN_181c9c430(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<NightNoticePanel_<AsyncShowPanel>d__8>__
               );
  return;
}


// ==== NightNoticePanel.<>c__DisplayClass7_0$$<ShowPanel>b__0 @ 180724ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightNoticePanel_<>c__DisplayClass7_0__<ShowPanel>b__0
               (NightNoticePanel___c__DisplayClass7_0_o *__this,MethodInfo *method)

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
  NightNoticePanel___c__DisplayClass7_0_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c42c4 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52bf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52bf4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42c4 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_180724b6b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180724b6b:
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
  FUN_181c9c340(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<NightNoticePanel_<>c__DisplayClass7_0_<<ShowPanel>b__0>d>__
               );
  return;
}


// ==== NightNoticePanel.<>c__DisplayClass7_0$$<ShowPanel>b__1 @ 180724bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightNoticePanel_<>c__DisplayClass7_0__<ShowPanel>b__1
               (NightNoticePanel___c__DisplayClass7_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  NightNoticePanel_o *pNVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_TimerCallback_o *__this_01;
  code *pcVar4;
  undefined8 uVar5;
  
  if (DAT_1826c42e8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42e8 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pNVar2 = (__this->fields).__4__this;
    if ((pNVar2 != (NightNoticePanel_o *)0x0) &&
       (pUVar3 = (pNVar2->fields).noticePanel, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(pUVar3);
      __this_01 = (FrameWork_TimerCallback_o *)(__this->fields).cancelAction;
      if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
        FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


