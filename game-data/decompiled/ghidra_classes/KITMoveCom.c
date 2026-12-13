// ==== KITMoveCom$$get_IsStart @ 180967930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITMoveCom__get_IsStart(KITMoveCom_o *__this,MethodInfo *method)

{
  int iVar1;
  RZKitchen_RZKITGameManager_o *pRVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f9a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f9a = '\x01';
  }
  iVar1 = (__this->fields).TakeState;
  if (iVar1 != 0) {
    pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
    if (pRVar2 == (RZKitchen_RZKITGameManager_o *)0x0) goto LAB_1809679e2;
    if ((pRVar2->fields).WorkState != iVar1) {
      return false;
    }
  }
  iVar1 = (__this->fields).PlaceState;
  if (iVar1 != 0) {
    pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
    if (pRVar2 == (RZKitchen_RZKITGameManager_o *)0x0) {
LAB_1809679e2:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pRVar2->fields).WorkState != iVar1) {
      return false;
    }
  }
  return (__this->fields).isEnable;
}


