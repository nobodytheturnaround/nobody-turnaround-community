// ==== AirPlaneGun$$Fire @ 180556ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneGun__Fire(AirPlaneGun_o *__this,MethodInfo *method)

{
  AirPlaneGameManager_o *pAVar1;
  AirPlanePool_o *pAVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  UnityEngine_GameObject_o *pUVar7;
  longlong lVar8;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3807 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1380 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1384 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3807 = '\x01';
  }
  pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
  if (pAVar1 != (AirPlaneGameManager_o *)0x0) {
    if ((pAVar1->fields).gameState != 0) {
      return;
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(__this);
    if (lVar5 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cabe8 = pcVar4;
      }
      lVar5 = (*DAT_1826cabe8)(lVar5);
      if (lVar5 != 0) {
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cabe8 = pcVar4;
        }
        uVar6 = (*DAT_1826cabe8)(lVar5);
        pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
        if ((pAVar1 != (AirPlaneGameManager_o *)0x0) &&
           (pAVar2 = (pAVar1->fields).pool, pAVar2 != (AirPlanePool_o *)0x0)) {
          pUVar7 = AirPlanePool__Pop(pAVar2,(__this->fields).type,(MethodInfo *)0x0);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar3 = UnityEngine_Object__op_Equality(pUVar7,0,0);
          if (cVar3 != '\0') {
            pUVar7 = (__this->fields).bullet;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pUVar7 = (UnityEngine_GameObject_o *)
                     UnityEngine_Object__Instantiate<object>
                               (pUVar7,uVar6,Method_UnityEngine_Object_Instantiate<GameObject>__);
          }
          if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cbf40 = pcVar4;
            }
            lVar5 = (*DAT_1826cbf40)(pUVar7);
            if (lVar5 != 0) {
              UnityEngine_Transform__SetParent(lVar5,uVar6,0);
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cbf40 = pcVar4;
              }
              lVar5 = (*DAT_1826cbf40)(pUVar7);
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cdc30 = pcVar4;
              }
              lVar8 = (*DAT_1826cdc30)(__this);
              if (lVar8 != 0) {
                local_38 = 0;
                local_30 = 0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar6 = FUN_180116240(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cade8 = pcVar4;
                }
                (*DAT_1826cade8)(lVar8,&local_38);
                if (lVar5 != 0) {
                  local_28 = local_38;
                  local_20 = CONCAT44(local_20._4_4_,local_30);
                  if (DAT_1826cb220 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar4 == (code *)0x0) {
                      uVar6 = FUN_180116240(
                                           "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cb220 = pcVar4;
                  }
                  (*DAT_1826cb220)(lVar5,&local_28);
                  pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
                  if ((pAVar1 != (AirPlaneGameManager_o *)0x0) &&
                     (pAVar2 = (pAVar1->fields).pool, pAVar2 != (AirPlanePool_o *)0x0)) {
                    AirPlanePool__PushActive(pAVar2,pUVar7,(__this->fields).type,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneGun$$OpenFire @ 1805572e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneGun__OpenFire(AirPlaneGun_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3825 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 5000 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x138c + DAT_1826bf490)
                  ,&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3825 = '\x01';
  }
  UnityEngine_MonoBehaviour__InvokeRepeating
            (__this,STR_Fire_27092d0,DAT_182365c88,(__this->fields).fireSpeed,0);
  return;
}


// ==== AirPlaneGun$$StopFire @ 180557380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneGun__StopFire(AirPlaneGun_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37df == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1390 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37df = '\x01';
  }
  uVar2 = STR_Fire_27092d0;
  if (DAT_1826ceda8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.MonoBehaviour::CancelInvoke(UnityEngine.MonoBehaviour,System.String)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.MonoBehaviour::CancelInvoke(UnityEngine.MonoBehaviour,System.String)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ceda8 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x000180557421. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ceda8)(__this,uVar2);
  return;
}


// ==== AirPlaneGun$$.ctor @ 180557440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneGun___ctor(AirPlaneGun_o *__this,MethodInfo *method)

{
  (__this->fields).fireSpeed = 0.1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


