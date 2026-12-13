// ==== CopyCamera$$Start @ 1806cd3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CopyCamera__Start(CopyCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c412b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13dd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ddc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c412b = '\x01';
  }
  pUVar1 = (UnityEngine_Camera_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Camera>__);
  (__this->fields).cam = pUVar1;
  return;
}


// ==== CopyCamera$$Update @ 1806cd420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CopyCamera__Update(CopyCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  UnityEngine_Camera_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  if ((__this->fields).copySize == false) {
    return;
  }
  pUVar1 = (__this->fields).target;
  pUVar2 = (__this->fields).cam;
  if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
    if (DAT_1826ce198 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Camera::get_orthographicSize()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Camera::get_orthographicSize()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ce198 = pcVar3;
    }
    uVar5 = (*DAT_1826ce198)(pUVar1);
    if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
      UnityEngine_Camera__set_orthographicSize(pUVar2,uVar5,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


