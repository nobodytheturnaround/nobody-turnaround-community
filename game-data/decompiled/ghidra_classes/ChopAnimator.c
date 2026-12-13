// ==== ChopAnimator$$NowAniamtorEnd @ 181d4a030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChopAnimator__NowAniamtorEnd(ChopAnimator_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  RZKITChopUIPanel_o *pRVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5895 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10fa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10fa4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5895 = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if ((pKVar1 != (KITChopGameManager_o *)0x0) &&
     (pRVar2 = (pKVar1->fields).UIPanel, pRVar2 != (RZKITChopUIPanel_o *)0x0)) {
    if (DAT_1826d5a82 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc00 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bc04 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5a82 = '\x01';
    }
    pUVar3 = (pRVar2->fields).nextTipTrans;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cabe8 = pcVar4;
      }
      lVar5 = (*DAT_1826cabe8)(pUVar3);
      if (lVar5 != 0) {
        lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar5,Method_UnityEngine_Component_GetComponent<Animator>__);
        if (lVar5 != 0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdea0 = pcVar4;
          }
          (*DAT_1826cdea0)(lVar5,1);
          UnityEngine_Animator__Play(lVar5,STR_Move_27069f8,0,0,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChopAnimator$$NextAnimatorEnd @ 181d4a1f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChopAnimator__NextAnimatorEnd(ChopAnimator_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  RZKITChopUIPanel_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5868 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10f98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10f9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5868 = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if ((pKVar1 == (KITChopGameManager_o *)0x0) ||
     (__this_00 = (pKVar1->fields).UIPanel, __this_00 == (RZKITChopUIPanel_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZKITChopUIPanel__NextAnimatorEnd(__this_00,(MethodInfo *)0x0);
  return;
}


