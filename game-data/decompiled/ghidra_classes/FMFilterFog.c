// ==== FMFilterFog$$.ctor @ 1808d6c80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMFilterFog___ctor(FMFilterFog_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar3 = _UNK_182367588;
  uVar2 = _UNK_182367358;
  uVar4 = _DAT_182367350;
  uVar1 = _UNK_182367584;
  (__this->fields).FogColor.fields.r = (float)_DAT_182367580;
  uVar5 = _UNK_182367588;
  (__this->fields).FogColor.fields.g = (float)uVar1;
  _UNK_182367588 = (undefined4)uVar3;
  _UNK_18236758c = SUB84(uVar3,4);
  uVar1 = _UNK_18236758c;
  (__this->fields).FogColor.fields.b = (float)_UNK_182367588;
  _UNK_182367588 = uVar5;
  (__this->fields).FogColor.fields.a = (float)uVar1;
  (__this->fields).DepthLevel = 1.0;
  uVar3 = _DAT_182367350;
  _DAT_182367350 = (undefined4)uVar4;
  _UNK_182367354 = SUB84(uVar4,4);
  uVar1 = _UNK_182367354;
  (__this->fields).ForegroundColor.fields.r = (float)_DAT_182367350;
  _DAT_182367350 = uVar3;
  uVar4 = _UNK_182367358;
  (__this->fields).ForegroundColor.fields.g = (float)uVar1;
  _UNK_182367358 = (undefined4)uVar2;
  _UNK_18236735c = SUB84(uVar2,4);
  uVar1 = _UNK_18236735c;
  (__this->fields).ForegroundColor.fields.b = (float)_UNK_182367358;
  _UNK_182367358 = uVar4;
  (__this->fields).ForegroundColor.fields.a = (float)uVar1;
  (__this->fields).DepthClippingFar = 1.0;
  return;
}


