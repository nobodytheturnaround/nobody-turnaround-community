// ==== KITChopWork$$StartWork @ 18095fcd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopWork__StartWork(KITChopWork_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  KITChopGo_o *pKVar2;
  KITKnifeCtrl_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fcf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fcf = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if (pKVar1 != (KITChopGameManager_o *)0x0) {
    pKVar2 = (pKVar1->fields).chopGo;
    __this_00 = (__this->fields).knifeCtrl;
    if (pKVar2 != (KITChopGo_o *)0x0) {
      (pKVar2->fields).isKnife = false;
      (pKVar2->fields).knifeCnt = 0;
      (pKVar2->fields).isCtrl = false;
      (pKVar2->fields).knife = __this_00;
      if (__this_00 != (KITKnifeCtrl_o *)0x0) {
        KITKnifeCtrl__Init(__this_00,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopWork$$OnOccupied @ 18095fd90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopWork__OnOccupied(KITChopWork_o *__this,MethodInfo *method)

{
  (__this->fields).isOccupied = true;
  return;
}


// ==== KITChopWork$$UnOccupied @ 18095fda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopWork__UnOccupied(KITChopWork_o *__this,MethodInfo *method)

{
  (__this->fields).isOccupied = false;
  return;
}


// ==== KITChopWork$$JudgePutdown @ 18095fdb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITChopWork__JudgePutdown(KITChopWork_o *__this,KitchenFoodCfg_o *foods,MethodInfo *method)

{
  if (foods == (KitchenFoodCfg_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (foods->fields).foodType == (__this->fields).foodstate;
}


