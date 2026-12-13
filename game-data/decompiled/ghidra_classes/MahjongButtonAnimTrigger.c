// ==== MahjongButtonAnimTrigger$$OnEnable @ 1807047c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MahjongButtonAnimTrigger__OnEnable(MahjongButtonAnimTrigger_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4281 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4281 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar3 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = *puVar3;
  local_30 = *(undefined4 *)(puVar3 + 1);
  if (DAT_1826cae70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cae70 = pcVar1;
  }
  (*DAT_1826cae70)(lVar2,&local_38);
  return;
}


// ==== MahjongButtonAnimTrigger$$OnPointerEnter @ 180704900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MahjongButtonAnimTrigger__OnPointerEnter
               (MahjongButtonAnimTrigger_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4286 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4286 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  uVar2 = (*DAT_1826cdc30)(__this);
  lVar3 = DG_Tweening_ShortcutExtensions__DOScale(uVar2,DAT_182365f94,DAT_182365cd4,0);
  if ((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar3 + 0xb4) = 1;
    *(undefined8 *)(lVar3 + 0xb8) = 0;
  }
  return;
}


// ==== MahjongButtonAnimTrigger$$OnPointerExit @ 1807049f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MahjongButtonAnimTrigger__OnPointerExit
               (MahjongButtonAnimTrigger_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c424b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c424b = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  uVar2 = (*DAT_1826cdc30)(__this);
  lVar3 = DG_Tweening_ShortcutExtensions__DOScale(uVar2,DAT_182365f50,DAT_182365cd4,0);
  if ((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar3 + 0xb4) = 1;
    *(undefined8 *)(lVar3 + 0xb8) = 0;
  }
  return;
}


