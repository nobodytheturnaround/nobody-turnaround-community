// ==== MovingFurnitOutData$$FromTakeOutData @ 18075c3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MovingFurnitOutData_o *
MovingFurnitOutData__FromTakeOutData(MovingFurnitureConfig_o *n,MethodInfo *method)

{
  MovingFurnitOutData_o *pMVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c43ea == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33b04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43ea = '\x01';
  }
  pMVar1 = (MovingFurnitOutData_o *)FUN_18011e230(MovingFurnitOutData_TypeInfo);
  if (n != (MovingFurnitureConfig_o *)0x0) {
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
      if (pMVar1 != (MovingFurnitOutData_o *)0x0) {
        (pMVar1->fields).pos.fields.x = (float)(undefined4)local_28;
        (pMVar1->fields).pos.fields.y = (float)local_28._4_4_;
        (pMVar1->fields).pos.fields.z = (float)local_20;
        (pMVar1->fields).pCConf = (n->fields).PCConf;
        return pMVar1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


