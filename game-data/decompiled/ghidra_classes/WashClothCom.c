// ==== WashClothCom$$IsNull @ 181cc8940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WashClothCom__IsNull(WashClothCom_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_ClothesSaveData_o *pFVar2;
  
  iVar1 = (__this->fields).state;
  if (iVar1 == 0) {
    pFVar2 = (__this->fields).OtherData;
    if ((pFVar2 == (FrameWork_ClothesSaveData_o *)0x0) ||
       ((((pFVar2->fields).clean == 0.0 && ((pFVar2->fields).clothConfigID == 0)) &&
        ((pFVar2->fields).id == 0)))) {
      return true;
    }
  }
  else {
    if ((iVar1 == 1) && ((__this->fields).washClothesData == (SaveWashClothesData_o *)0x0)) {
      return true;
    }
    if ((iVar1 == 2) && ((__this->fields).OtherData == (FrameWork_ClothesSaveData_o *)0x0)) {
      return true;
    }
  }
  return false;
}


// ==== WashClothCom$$.ctor @ 181cc8990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WashClothCom___ctor(WashClothCom_o *__this,MethodInfo *method)

{
  (__this->fields).isTrigget = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


