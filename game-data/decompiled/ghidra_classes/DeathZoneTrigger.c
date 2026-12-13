// ==== DeathZoneTrigger.<ShowDeath>d__3$$MoveNext @ 18000e9a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeathZoneTrigger_<ShowDeath>d__3__MoveNext
               (DeathZoneTrigger__ShowDeath_d__3_o *__this,MethodInfo *method)

{
  FUN_1803ce810(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== DeathZoneTrigger$$OnTriggerEnter @ 1803ce460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeathZoneTrigger__OnTriggerEnter
               (DeathZoneTrigger_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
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
  DeathZoneTrigger_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f6c == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18090 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18094 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f6c = '\x01';
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(other);
    if (lVar4 != 0) {
      if (DAT_1826cc968 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_layer()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_layer()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cc968 = pcVar3;
      }
      iVar1 = (*DAT_1826cc968)(lVar4);
      uVar6 = STR_Player_27067b8;
      if (DAT_1826ccac0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccac0 = pcVar3;
      }
      iVar2 = (*DAT_1826ccac0)(uVar6);
      if (iVar1 != iVar2) {
        return;
      }
      if (DAT_1826c2f63 == '\0') {
        local_68 = (longlong *)0x0;
        uStack_60 = 0;
        uStack_58 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18098 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1809c + DAT_1826bf490),
                      &local_68);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c2f63 = '\x01';
      }
      local_44 = 0;
      local_18 = 0;
      local_20 = __this;
      lVar4 = System_Threading_Thread__get_CurrentThread(0);
      if (lVar4 != 0) {
        if (((*(longlong *)(lVar4 + 0x40) != 0) &&
            (plVar5 = *(longlong **)(*(longlong *)(lVar4 + 0x40) + 0x18), plVar5 != (longlong *)0x0)
            ) || (plVar5 = (longlong *)
                           System_Threading_SynchronizationContext__GetThreadLocalContext(0),
                 plVar5 != (longlong *)0x0)) {
          (**(code **)(*plVar5 + 400))(plVar5,*(undefined8 *)(*plVar5 + 0x198));
        }
        uStack_60 = 0;
        uStack_58 = 0;
        uStack_50 = 0;
        local_68._0_4_ = SUB84(plVar5,0);
        local_68._4_4_ = (undefined4)((ulonglong)plVar5 >> 0x20);
        local_40 = (undefined4)local_68;
        uStack_3c = local_68._4_4_;
        uStack_38 = 0;
        uStack_34 = 0;
        local_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        local_48 = 0xffffffff;
        local_68 = plVar5;
        FUN_180c1e130(&local_68,&local_48,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<DeathZoneTrigger_<ShowDeath>d__3>__
                     );
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DeathZoneTrigger$$ShowDeath @ 1803ce6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeathZoneTrigger__ShowDeath(DeathZoneTrigger_o *__this,MethodInfo *method)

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
  DeathZoneTrigger_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f63 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18098 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1809c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f63 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_1803ce79b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1803ce79b:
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
  FUN_180c1e130(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<DeathZoneTrigger_<ShowDeath>d__3>__
               );
  return;
}


// ==== DeathZoneTrigger$$.ctor @ 1803ce800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeathZoneTrigger___ctor(DeathZoneTrigger_o *__this,MethodInfo *method)

{
  (__this->fields).delaytime = 0.5;
  UnityEngine_Component___ctor(__this,0);
  return;
}


