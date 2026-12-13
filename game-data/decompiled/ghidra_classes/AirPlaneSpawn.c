// ==== AirPlaneSpawn$$Start @ 18055a750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneSpawn__Start(AirPlaneSpawn_o *__this,MethodInfo *method)

{
  AirPlaneSpawn__StartSpawn(__this,(MethodInfo *)0x0);
  return;
}


// ==== AirPlaneSpawn$$StartSpawn @ 18055a760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneSpawn__StartSpawn(AirPlaneSpawn_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3802 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1410 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1414 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3802 = '\x01';
  }
  UnityEngine_MonoBehaviour__InvokeRepeating
            (__this,STR_CreateEnemy0_27089f0,DAT_182365f50,(__this->fields).rateOfCreateEnemy0,0);
  UnityEngine_MonoBehaviour__InvokeRepeating
            (__this,STR_CreateEnemy1_2708f90,DAT_182366168,(__this->fields).rateOfCreateEnemy1,0);
  UnityEngine_MonoBehaviour__InvokeRepeating
            (__this,STR_CreateEnemy2_2709190,DAT_1823663e8,(__this->fields).rateOfCreateEnemy2,0);
  UnityEngine_MonoBehaviour__InvokeRepeating
            (__this,STR_CreateAward0_27093f8,DAT_182366490,(__this->fields).rateOfCreateAward_0,0);
  UnityEngine_MonoBehaviour__InvokeRepeating
            (__this,STR_CreateAward1_2708b40,DAT_182366598,(__this->fields).rateOfCreateAward_1,0);
  return;
}


// ==== AirPlaneSpawn$$StopSpawn @ 18055a880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneSpawn__StopSpawn(AirPlaneSpawn_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3869 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1418 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x141c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3869 = '\x01';
  }
  uVar2 = STR_CreateEnemy0_27089f0;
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
  (*DAT_1826ceda8)(__this,uVar2);
  uVar2 = STR_CreateEnemy1_2708f90;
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
  (*DAT_1826ceda8)(__this,uVar2);
  uVar2 = STR_CreateEnemy2_2709190;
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
  (*DAT_1826ceda8)(__this,uVar2);
  uVar2 = STR_CreateAward0_27093f8;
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
  (*DAT_1826ceda8)(__this,uVar2);
  uVar2 = STR_CreateAward1_2708b40;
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
                    /* WARNING: Could not recover jumptable at 0x00018055a9fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ceda8)(__this,uVar2);
  return;
}


// ==== AirPlaneSpawn$$��� @ 18055aa80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneSpawn_____(AirPlaneSpawn_o *__this,float x,int32_t type,MethodInfo *method)

{
  AirPlaneGameManager_o *pAVar1;
  AirPlanePool_o *pAVar2;
  char cVar3;
  UnityEngine_GameObject_o *obj;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  UnityEngine_GameObject_o *pUVar8;
  float local_38 [2];
  ulonglong local_30;
  undefined8 local_28;
  
  pUVar8 = (UnityEngine_GameObject_o *)0x0;
  if (DAT_1826c3833 == '\0') {
    local_38[0] = 0.0;
    local_38[1] = 0.0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1408 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x140c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3833 = '\x01';
  }
  pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
  if (pAVar1 != (AirPlaneGameManager_o *)0x0) {
    if ((pAVar1->fields).gameState != 0) {
      return;
    }
    pAVar2 = (pAVar1->fields).pool;
    if (pAVar2 != (AirPlanePool_o *)0x0) {
      obj = AirPlanePool__Pop(pAVar2,type,(MethodInfo *)0x0);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar3 = UnityEngine_Object__op_Equality(obj,0,0);
      if (cVar3 != '\0') {
        if (type == 2) {
          pUVar8 = (__this->fields).enemy0;
        }
        else if (type == 3) {
          pUVar8 = (__this->fields).enemy1;
        }
        else if (type == 4) {
          pUVar8 = (__this->fields).enemy2;
        }
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        uVar5 = (*DAT_1826cdc30)(__this);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        obj = (UnityEngine_GameObject_o *)
              UnityEngine_Object__Instantiate<object>
                        (pUVar8,uVar5,Method_UnityEngine_Object_Instantiate<GameObject>__);
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cbf40 = pcVar4;
        }
        lVar6 = (*DAT_1826cbf40)(obj);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar7 = (*DAT_1826cdc30)(__this);
        if (lVar7 != 0) {
          if (DAT_1826cabe8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cabe8 = pcVar4;
          }
          uVar5 = (*DAT_1826cabe8)(lVar7);
          if (lVar6 != 0) {
            UnityEngine_Transform__SetParent(lVar6,uVar5,0);
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cbf40 = pcVar4;
            }
            lVar6 = (*DAT_1826cbf40)(obj);
            if (lVar6 != 0) {
              local_38[1] = (float)DAT_182366814;
              local_38[0] = x;
              local_30 = local_30 & 0xffffffff00000000;
              if (DAT_1826ca9c0 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar4 == (code *)0x0) {
                  uVar5 = FUN_180116240(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826ca9c0 = pcVar4;
              }
              (*DAT_1826ca9c0)(lVar6,local_38);
              pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
              if ((pAVar1 != (AirPlaneGameManager_o *)0x0) &&
                 (pAVar2 = (pAVar1->fields).pool, pAVar2 != (AirPlanePool_o *)0x0)) {
                AirPlanePool__PushActive(pAVar2,obj,type,(MethodInfo *)0x0);
                return;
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


// ==== AirPlaneSpawn$$CreateEnemy0 @ 18055ae10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneSpawn__CreateEnemy0(AirPlaneSpawn_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  
  if (DAT_1826ce7a8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ce7a8 = pcVar1;
  }
  fVar3 = (float)(*DAT_1826ce7a8)(DAT_182366b2c,DAT_182366838);
  AirPlaneSpawn_____(__this,fVar3 + 0.0,2,(MethodInfo *)0x0);
  return;
}


// ==== AirPlaneSpawn$$CreateEnemy1 @ 18055ae90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneSpawn__CreateEnemy1(AirPlaneSpawn_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  
  if (DAT_1826ce7a8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ce7a8 = pcVar1;
  }
  fVar3 = (float)(*DAT_1826ce7a8)(DAT_182366b2c,DAT_182366838);
  AirPlaneSpawn_____(__this,fVar3 + 0.0,3,(MethodInfo *)0x0);
  return;
}


// ==== AirPlaneSpawn$$CreateEnemy2 @ 18055af10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneSpawn__CreateEnemy2(AirPlaneSpawn_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  
  if (DAT_1826ce7a8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ce7a8 = pcVar1;
  }
  fVar3 = (float)(*DAT_1826ce7a8)(DAT_182366b2c,DAT_182366838);
  AirPlaneSpawn_____(__this,fVar3 + 0.0,4,(MethodInfo *)0x0);
  return;
}


// ==== AirPlaneSpawn$$CreateAward0 @ 18055af90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneSpawn__CreateAward0(AirPlaneSpawn_o *__this,MethodInfo *method)

{
  AirPlaneGameManager_o *pAVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  float fVar6;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826c37f6 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37f6 = '\x01';
  }
  pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
  if (pAVar1 != (AirPlaneGameManager_o *)0x0) {
    if ((pAVar1->fields).gameState != 0) {
      return;
    }
    if (DAT_1826ce7a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ce7a8 = pcVar3;
    }
    fVar6 = (float)(*DAT_1826ce7a8)(DAT_182366b2c);
    pUVar2 = (__this->fields).award_0;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    uVar4 = (*DAT_1826cdc30)(__this);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar5 = UnityEngine_Object__Instantiate<object>
                      (pUVar2,uVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if (lVar5 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cbf40 = pcVar3;
      }
      lVar5 = (*DAT_1826cbf40)(lVar5);
      if (lVar5 != 0) {
        local_38 = CONCAT44(DAT_182366814,fVar6 + 0.0);
        local_30 = local_30 & 0xffffffff00000000;
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ca9c0 = pcVar3;
        }
        (*DAT_1826ca9c0)(lVar5,&local_38);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneSpawn$$CreateAward1 @ 18055b1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneSpawn__CreateAward1(AirPlaneSpawn_o *__this,MethodInfo *method)

{
  AirPlaneGameManager_o *pAVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  float fVar6;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826c383e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1400 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1404 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c383e = '\x01';
  }
  pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
  if (pAVar1 != (AirPlaneGameManager_o *)0x0) {
    if ((pAVar1->fields).gameState != 0) {
      return;
    }
    if (DAT_1826ce7a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ce7a8 = pcVar3;
    }
    fVar6 = (float)(*DAT_1826ce7a8)(DAT_182366b2c);
    pUVar2 = (__this->fields).award_1;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    uVar4 = (*DAT_1826cdc30)(__this);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar5 = UnityEngine_Object__Instantiate<object>
                      (pUVar2,uVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if (lVar5 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cbf40 = pcVar3;
      }
      lVar5 = (*DAT_1826cbf40)(lVar5);
      if (lVar5 != 0) {
        local_38 = CONCAT44(DAT_182366814,fVar6 + 0.0);
        local_30 = local_30 & 0xffffffff00000000;
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ca9c0 = pcVar3;
        }
        (*DAT_1826ca9c0)(lVar5,&local_38);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneSpawn$$GetOffX @ 18055b410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AirPlaneSpawn__GetOffX(AirPlaneSpawn_o *__this,MethodInfo *method)

{
  return 0.0;
}


// ==== AirPlaneSpawn$$.ctor @ 18055b420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneSpawn___ctor(AirPlaneSpawn_o *__this,MethodInfo *method)

{
  (__this->fields)._rote = 0.3;
  UnityEngine_Component___ctor(__this,0);
  return;
}


