// ==== CameraCleaner$$OnDisable @ 1805284b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CameraCleaner__OnDisable(CameraCleaner_o *__this,MethodInfo *method)

{
  longlong lVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c379d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec18 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c379d = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar3 = UnityEngine_Object__FindObjectOfType<object>
                    (Method_UnityEngine_Object_FindObjectOfType<Camera>__);
  cVar2 = UnityEngine_Object__op_Inequality(uVar3,0,0);
  if (cVar2 == '\0') {
    return;
  }
  if ((__this != (CameraCleaner_o *)0x0) &&
     (lVar4 = (**(code **)**(undefined8 **)
                            (Method_UnityEngine_Component_GetComponentsInChildren<Camera>__ + 0x30))
                        (__this,0,(undefined8 *)
                                  **(undefined8 **)
                                    (Method_UnityEngine_Component_GetComponentsInChildren<Camera>__
                                    + 0x30)), lVar4 != 0)) {
    while( true ) {
      if ((int)*(uint *)(lVar4 + 0x18) <= (int)uVar6) {
        return;
      }
      if (*(uint *)(lVar4 + 0x18) <= uVar6) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      lVar1 = *(longlong *)(lVar4 + 0x20 + (longlong)(int)uVar6 * 8);
      if (lVar1 == 0) break;
      if (DAT_1826cdf58 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Camera::set_targetTexture(UnityEngine.RenderTexture)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Camera::set_targetTexture(UnityEngine.RenderTexture)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cdf58 = pcVar5;
      }
      (*DAT_1826cdf58)(lVar1,0);
      uVar6 = uVar6 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


