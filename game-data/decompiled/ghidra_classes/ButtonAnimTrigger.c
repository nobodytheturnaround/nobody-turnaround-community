// ==== ButtonAnimTrigger$$OnEnable @ 1808753f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonAnimTrigger__OnEnable(ButtonAnimTrigger_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ad8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd570 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd574 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ad8 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar3 = (undefined8 *)UnityEngine_Vector3__get_one(&local_38,0);
  if (lVar2 != 0) {
    local_28 = *puVar3;
    local_20 = CONCAT44(local_20._4_4_,*(undefined4 *)(puVar3 + 1));
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cae70 = pcVar1;
    }
    (*DAT_1826cae70)(lVar2,&local_28);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar1;
    }
    lVar2 = (*DAT_1826cdc30)(__this);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar1;
    }
    lVar4 = (*DAT_1826cdc30)(__this);
    if (lVar4 != 0) {
      local_38 = 0;
      local_30 = 0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cb250 = pcVar1;
      }
      (*DAT_1826cb250)(lVar4,&local_38);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar1 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar1;
      }
      lVar4 = (*DAT_1826cdc30)(__this);
      if (lVar4 != 0) {
        local_28 = 0;
        local_20 = local_20 & 0xffffffff00000000;
        if (DAT_1826cb250 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar1 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cb250 = pcVar1;
        }
        (*DAT_1826cb250)(lVar4,&local_28);
        if (lVar2 != 0) {
          local_38 = CONCAT44(DAT_182366b1c,(int)local_38);
          local_30 = (undefined4)local_20;
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar1 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ca9c0 = pcVar1;
          }
          (*DAT_1826ca9c0)(lVar2,&local_38);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ButtonAnimTrigger$$OnPointerEnter @ 180875750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonAnimTrigger__OnPointerEnter
               (ButtonAnimTrigger_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  if (DAT_1826c4acd == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd578 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd57c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4acd = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  uVar3 = (*DAT_1826cdc30)(__this);
  lVar4 = DG_Tweening_ShortcutExtensions__DOScale(uVar3,DAT_182365f94,DAT_182365cd4,0);
  if ((lVar4 != 0) && (*(char *)(lVar4 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar4 + 0xb4) = 1;
    *(undefined8 *)(lVar4 + 0xb8) = 0;
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  uVar3 = (*DAT_1826cdc30)(__this);
  lVar4 = DG_Tweening_ShortcutExtensions__DOLocalMoveY(uVar3,DAT_182366b18,DAT_182365cd4,0,0);
  if ((lVar4 != 0) && (*(char *)(lVar4 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar4 + 0xb4) = 1;
    *(undefined8 *)(lVar4 + 0xb8) = 0;
  }
  return;
}


// ==== ButtonAnimTrigger$$OnPointerExit @ 180875900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonAnimTrigger__OnPointerExit
               (ButtonAnimTrigger_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ad9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd580 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd584 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ad9 = '\x01';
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
  lVar3 = DG_Tweening_ShortcutExtensions__DOLocalMoveY(uVar2,DAT_182366b1c,DAT_182365cd4,0,0);
  if ((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar3 + 0xb4) = 1;
    *(undefined8 *)(lVar3 + 0xb8) = 0;
  }
  return;
}


