// ==== DevicePerformanceUtil$$isLowDevice @ 1803d06c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DevicePerformanceUtil__isLowDevice(MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826cb228 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.SystemInfo::GetProcessorCount()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.SystemInfo::GetProcessorCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb228 = pcVar2;
  }
  iVar1 = (*DAT_1826cb228)();
  if (iVar1 < 5) {
    return true;
  }
  if (DAT_1826caaa8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.SystemInfo::GetPhysicalMemoryMB()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.SystemInfo::GetPhysicalMemoryMB()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826caaa8 = pcVar2;
  }
  iVar1 = (*DAT_1826caaa8)();
  if (iVar1 < 0x1801) {
    if (DAT_1826caaa8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.SystemInfo::GetPhysicalMemoryMB()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.SystemInfo::GetPhysicalMemoryMB()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826caaa8 = pcVar2;
    }
    iVar1 = (*DAT_1826caaa8)();
    if (199 < iVar1) {
      return true;
    }
  }
  return false;
}


// ==== DevicePerformanceUtil$$isMediumDevice @ 1803d07a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DevicePerformanceUtil__isMediumDevice(MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826caaa8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.SystemInfo::GetPhysicalMemoryMB()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.SystemInfo::GetPhysicalMemoryMB()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826caaa8 = pcVar2;
  }
  iVar1 = (*DAT_1826caaa8)();
  if (iVar1 < 0x3001) {
    if (DAT_1826caaa8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.SystemInfo::GetPhysicalMemoryMB()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.SystemInfo::GetPhysicalMemoryMB()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826caaa8 = pcVar2;
    }
    iVar1 = (*DAT_1826caaa8)();
    if (199 < iVar1) {
      return true;
    }
  }
  if (DAT_1826cad58 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.SystemInfo::GetGraphicsMemorySize()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.SystemInfo::GetGraphicsMemorySize()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cad58 = pcVar2;
  }
  iVar1 = (*DAT_1826cad58)();
  if (iVar1 < 0x1801) {
    if (DAT_1826cad58 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.SystemInfo::GetGraphicsMemorySize()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.SystemInfo::GetGraphicsMemorySize()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cad58 = pcVar2;
    }
    iVar1 = (*DAT_1826cad58)();
    if (199 < iVar1) {
      return true;
    }
  }
  return false;
}


