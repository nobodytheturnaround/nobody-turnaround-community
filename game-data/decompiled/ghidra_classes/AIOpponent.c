// ==== AIOpponent$$SetShotPower @ 18053e390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AIOpponent__SetShotPower
               (AIOpponent_o *__this,UnityEngine_Vector3_o *toPosition,bool cueBallToPocketDistance,
               MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c380b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa0 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa4 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c380b = '\x01';
  }
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(STR_SetShotPower_2709178,0);
  return;
}


