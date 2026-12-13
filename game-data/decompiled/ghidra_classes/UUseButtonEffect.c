// ==== UUseButtonEffect$$OnDisable @ 181cadbc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UUseButtonEffect__OnDisable(UUseButtonEffect_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  
  pUVar1 = (__this->fields).pic;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(pUVar1->klass->vtable)._23_set_color.methodPtr)();
  Extension__SetVisable((__this->fields).markObj,false,(MethodInfo *)0x0);
  return;
}


// ==== UUseButtonEffect$$OnPointerEnter @ 181cadc10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UUseButtonEffect__OnPointerEnter
               (UUseButtonEffect_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  pUVar1 = (__this->fields).pic;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_18 = _DAT_182367630;
  uStack_14 = _UNK_182367634;
  uStack_10 = _UNK_182367638;
  uStack_c = _UNK_18236763c;
  (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&local_18);
  Extension__SetVisable((__this->fields).markObj,true,(MethodInfo *)0x0);
  return;
}


