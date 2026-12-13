// ==== GunControl$$Update @ 1807b41d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GunControl__Update(GunControl_o *__this,MethodInfo *method)

{
  RZGunGameManager_o *pRVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4703 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4703 = '\x01';
  }
  if ((__this->fields).isUpdate != false) {
    pRVar1 = RZGunGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 == (RZGunGameManager_o *)0x0) goto LAB_1807b43ab;
    if ((pRVar1->fields).IsEnable != false) {
      if (DAT_1826c46f3 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e30 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e34 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c46f3 = '\x01';
      }
      if (DAT_1826d4a70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4a70 = pcVar3;
      }
      cVar2 = (*DAT_1826d4a70)(0);
      if (cVar2 != '\0') {
        pRVar1 = RZGunGameManager_TypeInfo->static_fields->SP;
        if (pRVar1 == (RZGunGameManager_o *)0x0) {
LAB_1807b43ab:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pRVar1->fields).BulletCnt <= (pRVar1->fields).BulletMax) {
          if (DAT_1826c46db == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e38 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e3c + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c46db = '\x01';
          }
          (__this->fields).isUpdate = false;
          pRVar1 = RZGunGameManager_TypeInfo->static_fields->SP;
          if (pRVar1 == (RZGunGameManager_o *)0x0) goto LAB_1807b43ab;
          RZGunGameManager__OnHit(pRVar1,(MethodInfo *)0x0);
        }
      }
    }
  }
  return;
}


// ==== GunControl$$Loading @ 1807b43c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GunControl__Loading(GunControl_o *__this,MethodInfo *method)

{
  RZGunGameManager_o *pRVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46f3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46f3 = '\x01';
  }
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4a70 = pcVar3;
  }
  cVar2 = (*DAT_1826d4a70)(0);
  if (cVar2 != '\0') {
    pRVar1 = RZGunGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 == (RZGunGameManager_o *)0x0) {
LAB_1807b4514:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pRVar1->fields).BulletCnt <= (pRVar1->fields).BulletMax) {
      if (DAT_1826c46db == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e38 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e3c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c46db = '\x01';
      }
      (__this->fields).isUpdate = false;
      pRVar1 = RZGunGameManager_TypeInfo->static_fields->SP;
      if (pRVar1 == (RZGunGameManager_o *)0x0) goto LAB_1807b4514;
      RZGunGameManager__OnHit(pRVar1,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== GunControl$$OnHit @ 1807b4520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GunControl__OnHit(GunControl_o *__this,MethodInfo *method)

{
  RZGunGameManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46db == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46db = '\x01';
  }
  (__this->fields).isUpdate = false;
  __this_00 = RZGunGameManager_TypeInfo->static_fields->SP;
  if (__this_00 == (RZGunGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZGunGameManager__OnHit(__this_00,(MethodInfo *)0x0);
  return;
}


