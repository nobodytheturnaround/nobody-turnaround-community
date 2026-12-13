// ==== CarRepairTest$$Update @ 180538f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairTest__Update(CarRepairTest_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined4 local_10;
  
  if (DAT_1826d4aa0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d4aa0 = pcVar3;
  }
  cVar2 = (*DAT_1826d4aa0)(0x72);
  if (cVar2 == '\0') {
    return;
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  pUVar1 = (__this->fields).centerPos;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    local_38 = 0;
    local_30 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cade8 = pcVar3;
    }
    (*DAT_1826cade8)(pUVar1,&local_38);
    pUVar1 = (__this->fields).centerPos;
    if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
       (puVar5 = (undefined8 *)UnityEngine_Transform__get_up(&local_18,pUVar1,0), lVar4 != 0)) {
      local_28 = *puVar5;
      local_20 = *(undefined4 *)(puVar5 + 1);
      local_18 = local_38;
      local_10 = local_30;
      UnityEngine_Transform__RotateAround(lVar4,&local_18,&local_28,DAT_182366964,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


