// ==== FMFilterFresnel$$.ctor @ 1808d6cb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMFilterFresnel___ctor(FMFilterFresnel_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = _UNK_182367028;
  uVar1 = _UNK_182367024;
  (__this->fields).FresnelColor.fields.r = (float)_DAT_182367020;
  uVar3 = _UNK_182367028;
  (__this->fields).FresnelColor.fields.g = (float)uVar1;
  _UNK_182367028 = (undefined4)uVar2;
  _UNK_18236702c = SUB84(uVar2,4);
  uVar1 = _UNK_18236702c;
  (__this->fields).FresnelColor.fields.b = (float)_UNK_182367028;
  _UNK_182367028 = uVar3;
  (__this->fields).FresnelColor.fields.a = (float)uVar1;
  (__this->fields).FresnelPower = 1.0;
  return;
}


