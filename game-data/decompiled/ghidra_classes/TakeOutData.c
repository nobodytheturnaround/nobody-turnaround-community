// ==== TakeOutData$$FromTakeOutData @ 1807f6d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TakeOutData_o * TakeOutData__FromTakeOutData(TakeOutFoodConfig_o *n,MethodInfo *method)

{
  TakeOutData_o *pTVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c4829 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4829 = '\x01';
  }
  pTVar1 = (TakeOutData_o *)FUN_18011e230(TakeOutData_TypeInfo);
  if (n != (TakeOutFoodConfig_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(n);
    if (lVar3 != 0) {
      local_28 = 0;
      local_20 = local_20 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cade8 = pcVar2;
      }
      (*DAT_1826cade8)(lVar3,&local_28);
      if (pTVar1 != (TakeOutData_o *)0x0) {
        (pTVar1->fields).pos.fields.x = (float)(undefined4)local_28;
        (pTVar1->fields).pos.fields.y = (float)local_28._4_4_;
        (pTVar1->fields).pos.fields.z = (float)local_20;
        (pTVar1->fields).pCConf = (n->fields).pCConf;
        return pTVar1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


