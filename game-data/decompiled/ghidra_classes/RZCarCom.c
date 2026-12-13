// ==== RZCarCom$$SetMaterial @ 180b6d750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCom__SetMaterial(RZCarCom_o *__this,float value,MethodInfo *method)

{
  (__this->fields).washValue = value;
  return;
}


// ==== RZCarCom$$Start @ 181d94660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCom__Start(RZCarCom_o *__this,MethodInfo *method)

{
  char cVar1;
  UnityEngine_MeshRenderer_o *pUVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ad1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ad1 = '\x01';
  }
  pUVar2 = (__this->fields).render;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar1 != '\0') {
    pUVar2 = (UnityEngine_MeshRenderer_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
    (__this->fields).render = pUVar2;
  }
  return;
}


// ==== RZCarCom$$Init @ 181d94720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCom__Init(RZCarCom_o *__this,float _mashmatLoss,MethodInfo *method)

{
  UnityEngine_MeshRenderer_o *pUVar1;
  code *pcVar2;
  UnityEngine_Material_o *pUVar3;
  undefined8 uVar4;
  float fVar5;
  
  if ((__this->fields).isRoll != false) {
    if (DAT_1826ce7a8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ce7a8 = pcVar2;
    }
    fVar5 = (float)(*DAT_1826ce7a8)(0,DAT_182365f50);
    (__this->fields).washValue = fVar5;
  }
  pUVar1 = (__this->fields).render;
  if (pUVar1 == (UnityEngine_MeshRenderer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ced68 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetMaterial()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Renderer::GetMaterial()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ced68 = pcVar2;
  }
  pUVar3 = (UnityEngine_Material_o *)(*DAT_1826ced68)(pUVar1);
  (__this->fields).mashmatLoss = _mashmatLoss;
  (__this->fields).material = pUVar3;
  RZCarCom__SetMaterial(__this,(MethodInfo *)0x0);
  (__this->fields).isStart = false;
  (__this->fields).isUpdate = true;
  (__this->fields).isFollow = false;
  return;
}


// ==== RZCarCom$$Update @ 181d94810

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCom__Update(RZCarCom_o *__this,MethodInfo *method)

{
  CARGameManager_o *pCVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if ((__this->fields).isUpdate == false) {
    return;
  }
  if ((__this->fields).isStart != false) {
    if (DAT_1826d5aa9 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6e0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6e4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5aa9 = '\x01';
    }
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb258 = pcVar2;
    }
    fVar4 = (float)(*DAT_1826cb258)();
    pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
    if (pCVar1 == (CARGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    fVar6 = (pCVar1->fields).FixedTimeStep;
    if (fVar6 <= fVar4 - (__this->fields).curTime) {
      fVar4 = (__this->fields).washValue;
      if (fVar4 <= _DAT_182365dc0) {
        fVar5 = DAT_1823660fc;
      }
      else {
        fVar5 = DAT_182365f50;
      }
      fVar4 = fVar4 - fVar6 * (__this->fields).mashmatLoss * fVar5;
      fVar6 = 0.0;
      if (0.0 <= fVar4) {
        fVar6 = fVar4;
      }
      (__this->fields).washValue = fVar6;
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cb258 = pcVar2;
      }
      fVar4 = (float)(*DAT_1826cb258)();
      (__this->fields).curTime = fVar4;
    }
  }
  RZCarCom__SetMaterial(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZCarCom$$Loading @ 181d94990

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCom__Loading(RZCarCom_o *__this,MethodInfo *method)

{
  CARGameManager_o *pCVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if ((__this->fields).isStart != false) {
    if (DAT_1826d5aa9 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6e0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6e4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5aa9 = '\x01';
    }
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb258 = pcVar2;
    }
    fVar4 = (float)(*DAT_1826cb258)();
    pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
    if (pCVar1 == (CARGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    fVar6 = (pCVar1->fields).FixedTimeStep;
    if (fVar6 <= fVar4 - (__this->fields).curTime) {
      fVar4 = (__this->fields).washValue;
      if (fVar4 <= _DAT_182365dc0) {
        fVar5 = DAT_1823660fc;
      }
      else {
        fVar5 = DAT_182365f50;
      }
      fVar4 = fVar4 - fVar6 * (__this->fields).mashmatLoss * fVar5;
      fVar6 = 0.0;
      if (0.0 <= fVar4) {
        fVar6 = fVar4;
      }
      (__this->fields).washValue = fVar6;
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cb258 = pcVar2;
      }
      fVar4 = (float)(*DAT_1826cb258)();
      (__this->fields).curTime = fVar4;
    }
  }
  RZCarCom__SetMaterial(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZCarCom$$MaterialInit @ 181d94b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCom__MaterialInit(RZCarCom_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_Material_o *pUVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pUVar2 = (__this->fields).material;
  if (pUVar2 != (UnityEngine_Material_o *)0x0) {
    puVar3 = (undefined4 *)UnityEngine_Material__get_color(&local_28,pUVar2,0);
    pUVar2 = (__this->fields).material;
    uVar1 = *puVar3;
    if (pUVar2 != (UnityEngine_Material_o *)0x0) {
      puVar3 = (undefined4 *)UnityEngine_Material__get_color(&local_28,pUVar2,0);
      pUVar2 = (__this->fields).material;
      local_28 = *puVar3;
      uStack_24 = puVar3[1];
      uStack_20 = puVar3[2];
      uStack_1c = puVar3[3];
      if (pUVar2 != (UnityEngine_Material_o *)0x0) {
        lVar4 = UnityEngine_Material__get_color(&local_38,pUVar2,0);
        pUVar2 = (__this->fields).material;
        uStack_30 = *(undefined4 *)(lVar4 + 8);
        uStack_34 = uStack_24;
        uStack_2c = DAT_182365f50;
        local_38 = uVar1;
        if (pUVar2 != (UnityEngine_Material_o *)0x0) {
          uStack_1c = DAT_182365f50;
          local_28 = uVar1;
          uStack_20 = uStack_30;
          UnityEngine_Material__set_color(pUVar2,&local_28,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZCarCom$$SetMaterial @ 181d94bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCom__SetMaterial(RZCarCom_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_Material_o *pUVar2;
  CarUIFollow_o *pCVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  char cVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826d5ab0 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ab0 = '\x01';
  }
  if ((__this->fields).material != (UnityEngine_Material_o *)0x0) {
    puVar6 = (undefined4 *)UnityEngine_Material__get_color(&local_38);
    uVar1 = *puVar6;
    if ((__this->fields).material != (UnityEngine_Material_o *)0x0) {
      puVar7 = (undefined8 *)UnityEngine_Material__get_color(&local_38);
      local_38 = *puVar7;
      uStack_30 = puVar7[1];
      if ((__this->fields).material != (UnityEngine_Material_o *)0x0) {
        lVar8 = UnityEngine_Material__get_color(&local_48);
        uStack_40 = *(undefined4 *)(lVar8 + 8);
        fStack_3c = (__this->fields).washValue;
        pUVar2 = (__this->fields).material;
        uStack_44 = local_38._4_4_;
        local_48 = uVar1;
        if (pUVar2 != (UnityEngine_Material_o *)0x0) {
          local_38 = CONCAT44(local_38._4_4_,uVar1);
          uStack_30 = CONCAT44(fStack_3c,uStack_40);
          UnityEngine_Material__set_color(pUVar2,&local_38);
          if ((0.0 < (__this->fields).washValue) || ((__this->fields).isFollow != false)) {
            return;
          }
          (__this->fields).isFollow = true;
          if (CARGameManager_TypeInfo->static_fields->SP != (CARGameManager_o *)0x0) {
            if (DAT_1826c5a1d == '\0') {
              local_38 = 0;
              uStack_30 = 0;
              local_28 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd48 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdd4c + DAT_1826bf490));
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c5a1d = '\x01';
            }
            pCVar3 = (__this->fields).follow;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar5 = UnityEngine_Object__op_Inequality(pCVar3,0);
            if (cVar5 == '\0') {
              return;
            }
            pCVar3 = (__this->fields).follow;
            (__this->fields).follow = (CarUIFollow_o *)0x0;
            if (pCVar3 != (CarUIFollow_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar9 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cda70 = pcVar9;
              }
              lVar8 = (*DAT_1826cda70)(pCVar3);
              if (lVar8 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar9 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826ccce0 = pcVar9;
                }
                (*DAT_1826ccce0)(lVar8,0);
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                   (__this_00 = (pFVar4->fields).m_AudioManager,
                   __this_00 != (FrameWork_AudioManager_o *)0x0)) {
                  FrameWork_AudioManager__PlaySound
                            (__this_00,STR_Car_GanTanHao_2726b28,(MethodInfo *)0x0);
                  return;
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


// ==== RZCarCom$$ChangeTipFollow @ 181d94ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCom__ChangeTipFollow(RZCarCom_o *__this,MethodInfo *method)

{
  CarUIFollow_o *pCVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pCVar1 = (__this->fields).follow;
  if (pCVar1 != (CarUIFollow_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pCVar1);
    if (lVar3 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cac48 = pcVar2;
      }
      lVar3 = (*DAT_1826cac48)(lVar3,2);
      if (lVar3 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        lVar3 = (*DAT_1826cda70)(lVar3);
        if (lVar3 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ccce0 = pcVar2;
          }
          (*DAT_1826ccce0)(lVar3,1);
          pCVar1 = (__this->fields).follow;
          if (pCVar1 != (CarUIFollow_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar2 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cdc30 = pcVar2;
            }
            lVar3 = (*DAT_1826cdc30)(pCVar1);
            if (lVar3 != 0) {
              if (DAT_1826cac48 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                if (pcVar2 == (code *)0x0) {
                  uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar4,0);
                }
                DAT_1826cac48 = pcVar2;
              }
              lVar3 = (*DAT_1826cac48)(lVar3,0);
              if (lVar3 != 0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar2 == (code *)0x0) {
                    uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar4,0);
                  }
                  DAT_1826cda70 = pcVar2;
                }
                lVar3 = (*DAT_1826cda70)(lVar3);
                if (lVar3 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar2 == (code *)0x0) {
                      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar4,0);
                    }
                    DAT_1826ccce0 = pcVar2;
                  }
                    /* WARNING: Could not recover jumptable at 0x000181d95082. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*DAT_1826ccce0)(lVar3,1);
                  return;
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


// ==== RZCarCom$$PondageLoss @ 181d95150

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCom__PondageLoss(RZCarCom_o *__this,MethodInfo *method)

{
  CARGameManager_o *pCVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5aa9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aa9 = '\x01';
  }
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb258 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb258)();
  pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
  if (pCVar1 == (CARGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  fVar6 = (pCVar1->fields).FixedTimeStep;
  if (fVar6 <= fVar4 - (__this->fields).curTime) {
    fVar4 = (__this->fields).washValue;
    if (fVar4 <= _DAT_182365dc0) {
      fVar5 = DAT_1823660fc;
    }
    else {
      fVar5 = DAT_182365f50;
    }
    fVar4 = fVar4 - fVar6 * (__this->fields).mashmatLoss * fVar5;
    fVar6 = 0.0;
    if (0.0 <= fVar4) {
      fVar6 = fVar4;
    }
    (__this->fields).washValue = fVar6;
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb258 = pcVar2;
    }
    fVar4 = (float)(*DAT_1826cb258)();
    (__this->fields).curTime = fVar4;
  }
  return;
}


// ==== RZCarCom$$StartCarWash @ 181d952b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCom__StartCarWash(RZCarCom_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  
  if ((__this->fields).isStart == false) {
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar1 == (code *)0x0) {
        uVar2 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar2,0);
      }
      DAT_1826cb258 = pcVar1;
    }
    fVar3 = (float)(*DAT_1826cb258)();
    (__this->fields).curTime = fVar3;
    (__this->fields).isStart = true;
  }
  return;
}


// ==== RZCarCom$$StopCarWash @ 181d95310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCom__StopCarWash(RZCarCom_o *__this,MethodInfo *method)

{
  if ((__this->fields).isStart != false) {
    (__this->fields).isStart = false;
  }
  return;
}


// ==== RZCarCom$$.ctor @ 181d95320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZCarCom___ctor(RZCarCom_o *__this,MethodInfo *method)

{
  (__this->fields).washValue = 1.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


