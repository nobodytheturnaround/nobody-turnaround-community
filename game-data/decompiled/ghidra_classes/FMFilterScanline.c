// ==== FMFilterScanline$$.ctor @ 1808d6d00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMFilterScanline___ctor(FMFilterScanline_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = _UNK_1823675c8;
  uVar1 = _UNK_1823675c4;
  (__this->fields).Color.fields.r = (float)_DAT_1823675c0;
  uVar3 = _UNK_1823675c8;
  (__this->fields).Color.fields.g = (float)uVar1;
  _UNK_1823675c8 = (undefined4)uVar2;
  _UNK_1823675cc = SUB84(uVar2,4);
  uVar1 = _UNK_1823675cc;
  (__this->fields).Color.fields.b = (float)_UNK_1823675c8;
  _UNK_1823675c8 = uVar3;
  (__this->fields).Color.fields.a = (float)uVar1;
  return;
}


