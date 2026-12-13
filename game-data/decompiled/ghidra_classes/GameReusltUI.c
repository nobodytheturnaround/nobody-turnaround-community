// ==== LOLMini.GameReusltUI$$Show @ 180ec03a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GameReusltUI__Show(LOLMini_GameReusltUI_o *__this,bool isWin,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  LOLMini_SmallDota2DGamePanel_o *pLVar2;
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
  LOLMini_SmallDota2DGamePanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c78e5 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x259b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x259b4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78e5 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cda70 = pcVar3;
  }
  lVar4 = (*DAT_1826cda70)(__this);
  if (lVar4 == 0) {
LAB_180ec0633:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ccce0 = pcVar3;
  }
  (*DAT_1826ccce0)(lVar4,1);
  pUVar1 = (__this->fields).win;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_180ec0633;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ccce0 = pcVar3;
  }
  (*DAT_1826ccce0)(pUVar1,isWin);
  pUVar1 = (__this->fields).fail;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_180ec0633;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ccce0 = pcVar3;
  }
  (*DAT_1826ccce0)(pUVar1,!isWin);
  pLVar2 = LOLMini_SmallDota2DGamePanel_TypeInfo->static_fields->Instance;
  if (pLVar2 == (LOLMini_SmallDota2DGamePanel_o *)0x0) goto LAB_180ec0633;
  if (DAT_1826c7889 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444ac + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7889 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = pLVar2;
  lVar4 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar4 == 0) goto LAB_180ec0633;
  if ((*(longlong *)(lVar4 + 0x40) == 0) ||
     (plVar5 = *(longlong **)(*(longlong *)(lVar4 + 0x40) + 0x18), plVar5 == (longlong *)0x0)) {
    plVar5 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar5 == (longlong *)0x0) goto LAB_180ec05be;
  }
  (**(code **)(*plVar5 + 400))(plVar5,*(undefined8 *)(*plVar5 + 0x198));
LAB_180ec05be:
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
  FUN_180c22870(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SmallDota2DGamePanel_<GameOver>d__10>__
               );
  return;
}


