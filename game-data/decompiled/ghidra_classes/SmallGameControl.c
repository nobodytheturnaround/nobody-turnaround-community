// ==== SmallGameControl$$Init @ 18048deb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameControl__Init(MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34a1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44520 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44524 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34a1 = '\x01';
  }
  uVar3 = STR_fzkzKey_271f180;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cf108 = pcVar2;
  }
  iVar1 = (*DAT_1826cf108)(uVar3,0);
  SmallGameControl_TypeInfo->static_fields->FzkzOption = iVar1 == 1;
  return;
}


// ==== SmallGameControl$$getF @ 18048df80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGameControl__getF(MethodInfo *method)

{
  char cVar1;
  undefined1 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3464 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44538 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4453c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3464 = '\x01';
  }
  if (SmallGameControl_TypeInfo->static_fields->FzkzOption == false) {
    if (DAT_1826d4a60 != (code *)0x0) goto LAB_18048e065;
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
  }
  else {
    if (DAT_1826d4a70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a70 = pcVar3;
    }
    cVar1 = (*DAT_1826d4a70)(0);
    if (cVar1 != '\0') {
      return true;
    }
    if (DAT_1826d4a60 != (code *)0x0) goto LAB_18048e065;
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
  }
  DAT_1826d4a60 = pcVar3;
LAB_18048e065:
                    /* WARNING: Could not recover jumptable at 0x00018048e06e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*DAT_1826d4a60)(0x66);
  return (bool)uVar2;
}


// ==== SmallGameControl$$getUp @ 18048e0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGameControl__getUp(MethodInfo *method)

{
  char cVar1;
  undefined1 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3471 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44568 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4456c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3471 = '\x01';
  }
  if (SmallGameControl_TypeInfo->static_fields->FzkzOption == false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a60 = pcVar3;
    }
    cVar1 = (*DAT_1826d4a60)(0x111);
    if (cVar1 == '\0') {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4a60 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x00018048e197. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*DAT_1826d4a60)(0x77);
      return (bool)uVar2;
    }
  }
  else {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a60 = pcVar3;
    }
    cVar1 = (*DAT_1826d4a60)(0x111);
    if (cVar1 == '\0') {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4a60 = pcVar3;
      }
      cVar1 = (*DAT_1826d4a60)(0x77);
      if (cVar1 == '\0') {
        uVar2 = UnityEngine_Input__GetKeyDown(0x161,0);
        return (bool)uVar2;
      }
    }
  }
  return true;
}


// ==== SmallGameControl$$getDown @ 18048e270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGameControl__getDown(MethodInfo *method)

{
  char cVar1;
  undefined1 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34c2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44534 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34c2 = '\x01';
  }
  if (SmallGameControl_TypeInfo->static_fields->FzkzOption == false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a60 = pcVar3;
    }
    cVar1 = (*DAT_1826d4a60)(0x112);
    if (cVar1 == '\0') {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4a60 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x00018048e347. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*DAT_1826d4a60)(0x73);
      return (bool)uVar2;
    }
  }
  else {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a60 = pcVar3;
    }
    cVar1 = (*DAT_1826d4a60)(0x112);
    if (cVar1 == '\0') {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4a60 = pcVar3;
      }
      cVar1 = (*DAT_1826d4a60)(0x73);
      if (cVar1 == '\0') {
        uVar2 = UnityEngine_Input__GetKeyDown(0x15e,0);
        return (bool)uVar2;
      }
    }
  }
  return true;
}


// ==== SmallGameControl$$getLeft @ 18048e420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGameControl__getLeft(MethodInfo *method)

{
  char cVar1;
  undefined1 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3460 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44540 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44544 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3460 = '\x01';
  }
  if (SmallGameControl_TypeInfo->static_fields->FzkzOption == false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a60 = pcVar3;
    }
    cVar1 = (*DAT_1826d4a60)(0x114);
    if (cVar1 == '\0') {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4a60 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x00018048e4f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*DAT_1826d4a60)(0x61);
      return (bool)uVar2;
    }
  }
  else {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a60 = pcVar3;
    }
    cVar1 = (*DAT_1826d4a60)(0x114);
    if (cVar1 == '\0') {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4a60 = pcVar3;
      }
      cVar1 = (*DAT_1826d4a60)(0x61);
      if (cVar1 == '\0') {
        uVar2 = UnityEngine_Input__GetKeyDown(0x160,0);
        return (bool)uVar2;
      }
    }
  }
  return true;
}


// ==== SmallGameControl$$getRight @ 18048e5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGameControl__getRight(MethodInfo *method)

{
  char cVar1;
  undefined1 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3496 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44548 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4454c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3496 = '\x01';
  }
  if (SmallGameControl_TypeInfo->static_fields->FzkzOption == false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a60 = pcVar3;
    }
    cVar1 = (*DAT_1826d4a60)(0x113);
    if (cVar1 == '\0') {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4a60 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x00018048e6a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*DAT_1826d4a60)(100);
      return (bool)uVar2;
    }
  }
  else {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a60 = pcVar3;
    }
    cVar1 = (*DAT_1826d4a60)(0x113);
    if (cVar1 == '\0') {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4a60 = pcVar3;
      }
      cVar1 = (*DAT_1826d4a60)(100);
      if (cVar1 == '\0') {
        uVar2 = UnityEngine_Input__GetKeyDown(0x15f,0);
        return (bool)uVar2;
      }
    }
  }
  return true;
}


// ==== SmallGameControl$$danceSpace @ 18048e780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGameControl__danceSpace(MethodInfo *method)

{
  undefined1 uVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34bb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4452c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34bb = '\x01';
  }
  if (SmallGameControl_TypeInfo->static_fields->FzkzOption == false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a60 = pcVar3;
    }
                    /* WARNING: Could not recover jumptable at 0x00018048e820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*DAT_1826d4a60)(0x20);
    return (bool)uVar1;
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4a60 = pcVar3;
  }
  cVar2 = (*DAT_1826d4a60)(0x20);
  if (cVar2 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a60 = pcVar3;
    }
    cVar2 = (*DAT_1826d4a60)(0x162);
    if (cVar2 == '\0') {
      uVar1 = UnityEngine_Input__GetKeyDown(0x163,0);
      return (bool)uVar1;
    }
  }
  return true;
}


// ==== SmallGameControl$$getShift @ 18048e8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGameControl__getShift(MethodInfo *method)

{
  char cVar1;
  undefined1 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3494 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44558 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4455c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3494 = '\x01';
  }
  if (SmallGameControl_TypeInfo->static_fields->FzkzOption == false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a60 = pcVar3;
    }
    cVar1 = (*DAT_1826d4a60)(0x130);
    if (cVar1 == '\0') {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4a60 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x00018048e9b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*DAT_1826d4a60)(0x12f);
      return (bool)uVar2;
    }
  }
  else {
    if (DAT_1826d4a70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a70 = pcVar3;
    }
    cVar1 = (*DAT_1826d4a70)(1);
    if (cVar1 == '\0') {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4a60 = pcVar3;
      }
      cVar1 = (*DAT_1826d4a60)(0x130);
      if (cVar1 == '\0') {
        uVar2 = UnityEngine_Input__GetKeyDown(0x12f,0);
        return (bool)uVar2;
      }
    }
  }
  return true;
}


// ==== SmallGameControl$$getShiftUp @ 18048ea90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGameControl__getShiftUp(MethodInfo *method)

{
  char cVar1;
  undefined1 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3463 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44550 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44554 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3463 = '\x01';
  }
  if (SmallGameControl_TypeInfo->static_fields->FzkzOption == false) {
    if (DAT_1826d4ad0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4ad0 = pcVar3;
    }
    cVar1 = (*DAT_1826d4ad0)(0x130);
    if (cVar1 == '\0') {
      if (DAT_1826d4ad0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4ad0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x00018048eb67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*DAT_1826d4ad0)(0x12f);
      return (bool)uVar2;
    }
  }
  else {
    if (DAT_1826d4af0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4af0 = pcVar3;
    }
    cVar1 = (*DAT_1826d4af0)(1);
    if (cVar1 == '\0') {
      if (DAT_1826d4ad0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4ad0 = pcVar3;
      }
      cVar1 = (*DAT_1826d4ad0)(0x130);
      if (cVar1 == '\0') {
        uVar2 = UnityEngine_Input__GetKeyUp(0x12f,0);
        return (bool)uVar2;
      }
    }
  }
  return true;
}


// ==== SmallGameControl$$getSpace @ 18048ec40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGameControl__getSpace(MethodInfo *method)

{
  char cVar1;
  undefined1 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3482 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44560 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44564 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3482 = '\x01';
  }
  if (SmallGameControl_TypeInfo->static_fields->FzkzOption == false) {
    if (DAT_1826d4a60 != (code *)0x0) goto LAB_18048ed28;
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
  }
  else {
    if (DAT_1826d4a70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a70 = pcVar3;
    }
    cVar1 = (*DAT_1826d4a70)(1);
    if (cVar1 != '\0') {
      return true;
    }
    if (DAT_1826d4a60 != (code *)0x0) goto LAB_18048ed28;
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
  }
  DAT_1826d4a60 = pcVar3;
LAB_18048ed28:
                    /* WARNING: Could not recover jumptable at 0x00018048ed31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*DAT_1826d4a60)(0x20);
  return (bool)uVar2;
}


// ==== SmallGameControl$$getMouse0 @ 18048ed80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGameControl__getMouse0(MethodInfo *method)

{
  undefined1 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a70 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00018048edae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_1826d4a70)(0);
  return (bool)uVar1;
}


// ==== SmallGameControl$$getMouse1 @ 18048edd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGameControl__getMouse1(MethodInfo *method)

{
  undefined1 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a70 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00018048ee01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_1826d4a70)(1);
  return (bool)uVar1;
}


