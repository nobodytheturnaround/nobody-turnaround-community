// ==== GameOverDebuffTipsPanel.<OpenShowPanel>d__13$$MoveNext @ 18001d940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverDebuffTipsPanel_<OpenShowPanel>d__13__MoveNext
               (GameOverDebuffTipsPanel__OpenShowPanel_d__13_o *__this,MethodInfo *method)

{
  FUN_1808bff30(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== GameOverDebuffTipsPanel$$OnInit @ 1808bf910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverDebuffTipsPanel__OnInit(GameOverDebuffTipsPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c19 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25848 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2584c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c19 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).closeBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).closeBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      if ((((GameOverDebuffTipsPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GameOverDebuffTipsPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar5 = GameOverDebuffTipsPanel_<>c_TypeInfo->static_fields->__9__8_0;
      if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((GameOverDebuffTipsPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GameOverDebuffTipsPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar3 = (Il2CppObject *)GameOverDebuffTipsPanel_<>c_TypeInfo->static_fields->__9;
        pUVar5 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_GameOverDebuffTipsPanel_<>c_<OnInit>b__8_0__;
        (pUVar5->fields).super.super.method_ptr =
             *Method_GameOverDebuffTipsPanel_<>c_<OnInit>b__8_0__;
        (pUVar5->fields).super.super.method = (intptr_t)piVar4;
        (pUVar5->fields).super.super.m_target = pIVar3;
        GameOverDebuffTipsPanel_<>c_TypeInfo->static_fields->__9__8_0 = pUVar5;
      }
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,pUVar5,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameOverDebuffTipsPanel$$HidePanel @ 1808bfa70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverDebuffTipsPanel__HidePanel(GameOverDebuffTipsPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4c30 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25840 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c30 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x54,(MethodInfo *)0x0);
  return;
}


// ==== GameOverDebuffTipsPanel$$OnWillShowPanel @ 1808bfb20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverDebuffTipsPanel__OnWillShowPanel(GameOverDebuffTipsPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).closeBtn;
  if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808bfb5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,0);
  return;
}


// ==== GameOverDebuffTipsPanel$$ShowPanel @ 1808bfb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverDebuffTipsPanel__ShowPanel
               (GameOverDebuffTipsPanel_o *__this,System_Object_array *objs,MethodInfo *method)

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
  System_Object_array *local_20;
  GameOverDebuffTipsPanel_o *local_18;
  undefined8 local_10;
  
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (DAT_1826c4bf4 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25850 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25854 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bf4 = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = objs;
  local_18 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1808bfc52;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808bfc52:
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
  FUN_180c20c50(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GameOverDebuffTipsPanel_<OpenShowPanel>d__13>__
               );
  return;
}


// ==== GameOverDebuffTipsPanel$$OpenShowPanel @ 1808bfcc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverDebuffTipsPanel__OpenShowPanel
               (GameOverDebuffTipsPanel_o *__this,System_Object_array *objs,MethodInfo *method)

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
  System_Object_array *local_20;
  GameOverDebuffTipsPanel_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826c4bf4 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25850 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25854 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bf4 = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = objs;
  local_18 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1808bfd8a;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808bfd8a:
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
  FUN_180c20c50(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GameOverDebuffTipsPanel_<OpenShowPanel>d__13>__
               );
  return;
}


// ==== GameOverDebuffTipsPanel.<>c$$.cctor @ 1808bfe10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverDebuffTipsPanel_<>c___cctor(MethodInfo *method)

{
  GameOverDebuffTipsPanel___c_o *pGVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c70 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5335c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c70 = '\x01';
  }
  pGVar1 = (GameOverDebuffTipsPanel___c_o *)FUN_18011e230(GameOverDebuffTipsPanel_<>c_TypeInfo);
  GameOverDebuffTipsPanel_<>c_TypeInfo->static_fields->__9 = pGVar1;
  return;
}


// ==== GameOverDebuffTipsPanel.<>c$$<OnInit>b__8_0 @ 1808bfe90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverDebuffTipsPanel_<>c__<OnInit>b__8_0
               (GameOverDebuffTipsPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4c45 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ea8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50eac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c45 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__CloseTopUI(__this_00,0x54,(MethodInfo *)0x0);
  return;
}


