// ==== LevelController$$GetCurrentLevel @ 1808f3ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LevelController__GetCurrentLevel(int32_t world,MethodInfo *method)

{
  int32_t iVar1;
  undefined8 uVar2;
  code *pcVar3;
  int32_t local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d66 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d66 = '\x01';
  }
  local_res8[0] = world;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar2 = System_String__Concat(STR_current_level_world__26fc950,uVar2,0);
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar3 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cf108 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808f3f7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(uVar2,1);
  return iVar1;
}


// ==== LevelController$$SetCurrentLevel @ 1808f3fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelController__SetCurrentLevel(int32_t world,int32_t level,MethodInfo *method)

{
  undefined8 uVar1;
  int32_t local_res10 [6];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4dc2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_res10[0] = level;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dc2 = '\x01';
  }
  local_res10[0] = world;
  uVar1 = FUN_18011de60(int_TypeInfo,local_res10);
  System_String__Concat(STR_current_level_world__26fc950,uVar1,0);
  return;
}


// ==== LevelController$$SetCurrentWorld @ 1808f4030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelController__SetCurrentWorld(int32_t world,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d94 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d94 = '\x01';
  }
  return;
}


// ==== LevelController$$GetCurrentWorld @ 1808f40a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LevelController__GetCurrentWorld(MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4da4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4da4 = '\x01';
  }
  uVar3 = STR_current_world_26fd148;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cf108 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808f4136. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(uVar3,1);
  return iVar1;
}


// ==== LevelController$$GetUnlockWorld @ 1808f4150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LevelController__GetUnlockWorld(MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4dc6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dc6 = '\x01';
  }
  uVar3 = STR_unlocked_world_26fd020;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cf108 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808f41e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(uVar3,1);
  return iVar1;
}


// ==== LevelController$$SetUnlockWorld @ 1808f4200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelController__SetUnlockWorld(int32_t world,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4da2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2eaa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2eaa4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4da2 = '\x01';
  }
  return;
}


// ==== LevelController$$GetUnlockLevel @ 1808f4270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LevelController__GetUnlockLevel(int32_t world,MethodInfo *method)

{
  int32_t iVar1;
  undefined8 uVar2;
  code *pcVar3;
  int32_t local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d6b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d6b = '\x01';
  }
  local_res8[0] = world;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar2 = System_String__Concat(STR_unlocked_level_world__26fc428,uVar2,0);
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar3 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cf108 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808f432c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(uVar2,1);
  return iVar1;
}


// ==== LevelController$$SetUnlockLevel @ 1808f4350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelController__SetUnlockLevel(int32_t world,int32_t level,MethodInfo *method)

{
  undefined8 uVar1;
  int32_t local_res10 [6];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_res10[0] = level;
  if (DAT_1826c4d6f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d6f = '\x01';
  }
  LevelController__GetUnlockLevel(world,(MethodInfo *)0x0);
  local_res10[0] = world;
  uVar1 = FUN_18011de60(int_TypeInfo,local_res10);
  System_String__Concat(STR_unlocked_level_world__26fc428,uVar1,0);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  return;
}


// ==== LevelController$$GetNumStar @ 1808f4410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LevelController__GetNumStar(int32_t world,int32_t level,MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  code *pcVar6;
  int32_t local_res20 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d86 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d86 = '\x01';
  }
  plVar2 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
  if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR_num_star_world__26fd2d0 != 0) &&
     (lVar3 = FUN_18011e180(STR_num_star_world__26fd2d0,*(undefined8 *)(*plVar2 + 0x40)), lVar3 == 0
     )) {
    uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  if ((int)plVar2[3] == 0) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  plVar2[4] = STR_num_star_world__26fd2d0;
  local_res20[0] = world;
  lVar3 = FUN_18011de60(int_TypeInfo,local_res20);
  if ((lVar3 != 0) && (lVar4 = FUN_18011e180(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
    uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  if (*(uint *)(plVar2 + 3) < 2) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  plVar2[5] = lVar3;
  if ((STR_level__26fcf60 != 0) &&
     (lVar3 = FUN_18011e180(STR_level__26fcf60,*(undefined8 *)(*plVar2 + 0x40)), lVar3 == 0)) {
    uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  if (*(uint *)(plVar2 + 3) < 3) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  plVar2[6] = STR_level__26fcf60;
  local_res20[0] = level;
  lVar3 = FUN_18011de60(int_TypeInfo,local_res20);
  if ((lVar3 != 0) && (lVar4 = FUN_18011e180(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
    uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  if (*(uint *)(plVar2 + 3) < 4) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  plVar2[7] = lVar3;
  uVar5 = System_String__Concat(plVar2,0);
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar6 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cf108 = pcVar6;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808f45d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(uVar5,0);
  return iVar1;
}


// ==== LevelController$$SetNumStar @ 1808f4680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelController__SetNumStar(int32_t world,int32_t level,int32_t value,MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  int32_t local_res8 [2];
  
  if (DAT_1826c4d9c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d9c = '\x01';
  }
  iVar1 = LevelController__GetNumStar(world,level,(MethodInfo *)0x0);
  plVar2 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
  if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR_num_star_world__26fd2d0 != 0) &&
     (lVar3 = FUN_18011e180(STR_num_star_world__26fd2d0,*(undefined8 *)(*plVar2 + 0x40)), lVar3 == 0
     )) {
    uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  if ((int)plVar2[3] == 0) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  plVar2[4] = STR_num_star_world__26fd2d0;
  local_res8[0] = world;
  lVar3 = FUN_18011de60(int_TypeInfo,local_res8);
  if ((lVar3 != 0) && (lVar4 = FUN_18011e180(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
    uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  if (*(uint *)(plVar2 + 3) < 2) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  plVar2[5] = lVar3;
  if ((STR_level__26fcf60 != 0) &&
     (lVar3 = FUN_18011e180(STR_level__26fcf60,*(undefined8 *)(*plVar2 + 0x40)), lVar3 == 0)) {
    uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  if (*(uint *)(plVar2 + 3) < 3) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  plVar2[6] = STR_level__26fcf60;
  local_res8[0] = level;
  lVar3 = FUN_18011de60(int_TypeInfo,local_res8);
  if ((lVar3 != 0) && (lVar4 = FUN_18011e180(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
    uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  if (*(uint *)(plVar2 + 3) < 4) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  plVar2[7] = lVar3;
  uVar5 = System_String__Concat(plVar2,0);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (value < iVar1) {
    value = iVar1;
  }
  UnityEngine_PlayerPrefs__SetInt(uVar5,value,0);
  return;
}


// ==== LevelController$$GetMovedLevel @ 1808f48f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LevelController__GetMovedLevel(MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4dc4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dc4 = '\x01';
  }
  uVar3 = STR_moved_level_26fcef0;
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cf108 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808f4986. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(uVar3,1);
  return iVar1;
}


// ==== LevelController$$SetMovedLevel @ 1808f49a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelController__SetMovedLevel(int32_t value,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d96 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d96 = '\x01';
  }
  UnityEngine_PlayerPrefs__SetInt(STR_moved_level_26fcef0,value,0);
  return;
}


// ==== LevelController$$GetNumStar @ 1808f4a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LevelController__GetNumStar(int32_t level,MethodInfo *method)

{
  int32_t iVar1;
  undefined8 uVar2;
  code *pcVar3;
  int32_t local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d90 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d90 = '\x01';
  }
  local_res8[0] = level;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar2 = System_String__Concat(STR_num_star_level__26fcec8,uVar2,0);
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar3 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cf108 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808f4ad9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(uVar2,0);
  return iVar1;
}


// ==== LevelController$$SetNumStar @ 1808f4b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelController__SetNumStar(int32_t level,int32_t value,MethodInfo *method)

{
  int iVar1;
  undefined8 uVar2;
  code *pcVar3;
  int32_t local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4dd5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dd5 = '\x01';
  }
  if (DAT_1826c4d90 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ea54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d90 = '\x01';
  }
  local_res8[0] = level;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar2 = System_String__Concat(STR_num_star_level__26fcec8,uVar2,0);
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar3 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cf108 = pcVar3;
  }
  iVar1 = (*DAT_1826cf108)(uVar2,0);
  local_res8[0] = level;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar2 = System_String__Concat(STR_num_star_level__26fcec8,uVar2,0);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (value < iVar1) {
    value = iVar1;
  }
  UnityEngine_PlayerPrefs__SetInt(uVar2,value,0);
  return;
}


