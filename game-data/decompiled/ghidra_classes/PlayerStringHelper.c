// ==== PlayerStringHelper$$GetTurnText @ 180695040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * PlayerStringHelper__GetTurnText(bool isAI,bool playerOne,MethodInfo *method)

{
  int iVar1;
  System_String_o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4042 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4042 = '\x01';
  }
  iVar1 = TurnController_TypeInfo->static_fields->gameMode;
  if (iVar1 == 0) {
    pSVar2 = STR_Player____26e26b8;
    if (isAI) {
      pSVar2 = STR_AI____26e2af8;
    }
    return pSVar2;
  }
  if (iVar1 == 1) {
    return STR_AI____26e2af8;
  }
  if (iVar1 == 2) {
    return STR____26e2b78;
  }
  if (iVar1 != 3) {
    return STR_NULL_26e1df8;
  }
  pSVar2 = STR_Player_2____26e2ac0;
  if (playerOne) {
    pSVar2 = STR_Player_1____26e2290;
  }
  return pSVar2;
}


// ==== PlayerStringHelper$$GetEndGameText @ 180695140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * PlayerStringHelper__GetEndGameText(bool playerOne,MethodInfo *method)

{
  int iVar1;
  System_String_o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40a7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40a7 = '\x01';
  }
  iVar1 = TurnController_TypeInfo->static_fields->gameMode;
  if (iVar1 == 0) {
    pSVar2 = STR_Player_____26e2850;
    if (playerOne) {
      pSVar2 = STR_AI_____26e29c0;
    }
    return pSVar2;
  }
  if (iVar1 == 1) {
    pSVar2 = STR_AI_2_____26e2d68;
    if (playerOne) {
      pSVar2 = STR_AI_1_____26e2fb0;
    }
    return pSVar2;
  }
  if ((iVar1 == 2) || (iVar1 != 3)) {
    return STR_NULL_26e1df8;
  }
  pSVar2 = STR_Player_2_____26e27e0;
  if (playerOne) {
    pSVar2 = STR_Player_1_____26e3010;
  }
  return pSVar2;
}


