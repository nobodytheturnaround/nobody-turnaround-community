// ==== FrameWork.PathHelper$$get_AppResPath4Web @ 1816f4ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * FrameWork_PathHelper__get_AppResPath4Web(MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  undefined8 uVar3;
  
  if (DAT_1826cd9d8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Application::get_streamingAssetsPath()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Application::get_streamingAssetsPath()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cd9d8 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001816f4aec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar2 = (System_String_o *)(*DAT_1826cd9d8)();
  return pSVar2;
}


// ==== FrameWork.PathHelper$$get_AppHotfixResPath @ 181d03f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * FrameWork_PathHelper__get_AppHotfixResPath(MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5766 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x383d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x383dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5766 = '\x01';
  }
  if (DAT_1826cdaa8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Application::get_productName()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Application::get_productName()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdaa8 = pcVar2;
  }
  uVar3 = (*DAT_1826cdaa8)();
  if (DAT_1826cd9d8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Application::get_streamingAssetsPath()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Application::get_streamingAssetsPath()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cd9d8 = pcVar2;
  }
  pSVar4 = (System_String_o *)(*DAT_1826cd9d8)();
  if (DAT_1826ce550 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ce550 = pcVar2;
  }
  iVar1 = (*DAT_1826ce550)();
  if ((iVar1 != 8) && (iVar1 != 0xb)) {
    if (2 < iVar1 - 0x12U) {
      return pSVar4;
    }
    if (DAT_1826cae40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.SystemInfo::GetDeviceType()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.SystemInfo::GetDeviceType()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cae40 = pcVar2;
    }
    iVar1 = (*DAT_1826cae40)();
    if (iVar1 != 1) {
      return pSVar4;
    }
  }
  if (DAT_1826ce288 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Application::get_persistentDataPath()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Application::get_persistentDataPath()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ce288 = pcVar2;
  }
  uVar5 = (*DAT_1826ce288)();
  pSVar4 = (System_String_o *)System_String__Concat(uVar5,STR___2712dd8,uVar3,STR___2712dd8,0);
  return pSVar4;
}


