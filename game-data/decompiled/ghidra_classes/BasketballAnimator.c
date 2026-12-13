// ==== BasketballAnimator$$OnTipEnd @ 1806d29b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballAnimator__OnTipEnd(BasketballAnimator_o *__this,MethodInfo *method)

{
  BasketballGameManager_o *pBVar1;
  RZBasketballUIPanel_o *pRVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Events_UnityEvent_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c421f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc28 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c421f = '\x01';
  }
  pBVar1 = BasketballGameManager_TypeInfo->static_fields->SP;
  if (((pBVar1 != (BasketballGameManager_o *)0x0) &&
      (pRVar2 = (pBVar1->fields).UIPanel, pRVar2 != (RZBasketballUIPanel_o *)0x0)) &&
     (pUVar3 = (pRVar2->fields).StartTipsPanel, pUVar3 != (UnityEngine_Transform_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pUVar3);
    if (lVar6 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(lVar6,0);
      pUVar4 = (pRVar2->fields).TipEndEvent;
      if (pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballAnimator$$BlankAnimatorEnd @ 1806d2b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballAnimator__BlankAnimatorEnd(BasketballAnimator_o *__this,MethodInfo *method)

{
  BasketballGameManager_o *pBVar1;
  RZBasketballUIPanel_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4224 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc18 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4224 = '\x01';
  }
  pBVar1 = BasketballGameManager_TypeInfo->static_fields->SP;
  if ((pBVar1 == (BasketballGameManager_o *)0x0) ||
     (__this_00 = (pBVar1->fields).UIPanel, __this_00 == (RZBasketballUIPanel_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZBasketballUIPanel__HideBlankPanel(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== BasketballAnimator$$BlankAnimatorMid @ 1806d2b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballAnimator__BlankAnimatorMid(BasketballAnimator_o *__this,MethodInfo *method)

{
  BasketballGameManager_o *pBVar1;
  RZBasketballUIPanel_o *pRVar2;
  UnityEngine_Events_UnityEvent_o *pUVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41b5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc20 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41b5 = '\x01';
  }
  pBVar1 = BasketballGameManager_TypeInfo->static_fields->SP;
  if (((pBVar1 == (BasketballGameManager_o *)0x0) ||
      (pRVar2 = (pBVar1->fields).UIPanel, pRVar2 == (RZBasketballUIPanel_o *)0x0)) ||
     (pUVar3 = (pRVar2->fields).BlankEndEvent, pUVar3 == (UnityEngine_Events_UnityEvent_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent__Invoke(pUVar3,0);
  return;
}


