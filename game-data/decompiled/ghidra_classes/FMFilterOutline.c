// ==== FMFilterOutline$$.ctor @ 1808d6cd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMFilterOutline___ctor(FMFilterOutline_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = _UNK_182366f98;
  uVar1 = _UNK_182366f94;
  (__this->fields).Color.fields.r = (float)_DAT_182366f90;
  uVar3 = _UNK_182366f98;
  (__this->fields).Color.fields.g = (float)uVar1;
  _UNK_182366f98 = (undefined4)uVar2;
  _UNK_182366f9c = SUB84(uVar2,4);
  uVar1 = _UNK_182366f9c;
  (__this->fields).Color.fields.b = (float)_UNK_182366f98;
  _UNK_182366f98 = uVar3;
  (__this->fields).Color.fields.a = (float)uVar1;
  (__this->fields).NormalMult = 1.0;
  (__this->fields).NormalBias = 1.0;
  (__this->fields).DepthMult = 1.0;
  (__this->fields).DepthBias = 1.0;
  return;
}


