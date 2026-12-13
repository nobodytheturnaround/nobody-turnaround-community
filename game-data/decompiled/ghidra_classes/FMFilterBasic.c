// ==== FMFilterBasic$$.ctor @ 1808d6c60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMFilterBasic___ctor(FMFilterBasic_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = _UNK_182367638;
  uVar1 = _UNK_182367634;
  (__this->fields).TintColor.fields.r = (float)_DAT_182367630;
  uVar3 = _UNK_182367638;
  (__this->fields).TintColor.fields.g = (float)uVar1;
  _UNK_182367638 = (undefined4)uVar2;
  _UNK_18236763c = SUB84(uVar2,4);
  uVar1 = _UNK_18236763c;
  (__this->fields).TintColor.fields.b = (float)_UNK_182367638;
  _UNK_182367638 = uVar3;
  (__this->fields).TintColor.fields.a = (float)uVar1;
  return;
}


