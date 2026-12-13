// ==== KITEraserCtrl$$Init @ 1809643c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITEraserCtrl__Init(KITEraserCtrl_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = true;
  (__this->fields).ckMouseBtn0 = false;
  return;
}


// ==== KITEraserCtrl$$Update @ 1809643d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITEraserCtrl__Update(KITEraserCtrl_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (((__this->fields).isUpdate != false) && ((__this->fields).ckMouseBtn0 == false)) {
    if (DAT_1826d4a70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a70 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a70)(0);
    if ((cVar1 != '\0') && ((__this->fields).ckMouseBtn0 == false)) {
      (__this->fields).ckMouseBtn0 = true;
    }
  }
  return;
}


// ==== KITEraserCtrl$$Loading @ 180964440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITEraserCtrl__Loading(KITEraserCtrl_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields).ckMouseBtn0 == false) {
    if (DAT_1826d4a70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a70 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a70)(0);
    if ((cVar1 != '\0') && ((__this->fields).ckMouseBtn0 == false)) {
      (__this->fields).ckMouseBtn0 = true;
    }
  }
  return;
}


