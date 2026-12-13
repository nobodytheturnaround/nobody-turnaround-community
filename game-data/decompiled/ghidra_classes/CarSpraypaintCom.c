// ==== CarSpraypaintCom$$Init @ 1804a0b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarSpraypaintCom__Init(CarSpraypaintCom_o *__this,float fixedTimeStep,MethodInfo *method)

{
  (__this->fields).d_value = fixedTimeStep;
  (__this->fields).carcom = (RZCarCom_o *)0x0;
  (__this->fields).sum_value = 0.0;
  (__this->fields).isUpdate = true;
  (__this->fields).isCtrl = false;
  return;
}


// ==== CarSpraypaintCom$$Update @ 1804a0b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarSpraypaintCom__Update(CarSpraypaintCom_o *__this,MethodInfo *method)

{
  CARGameManager_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3561 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf400 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf404 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3561 = '\x01';
  }
  if ((__this->fields).isUpdate != false) {
    pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
    if (pCVar1 == (CARGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pCVar1->fields).enable != false) {
      CarSpraypaintCom__Loading(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== CarSpraypaintCom$$Loading @ 1804a0c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarSpraypaintCom__Loading(CarSpraypaintCom_o *__this,MethodInfo *method)

{
  CARGameManager_o *pCVar1;
  UnityEngine_ParticleSystem_o *pUVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  if (DAT_1826c34e4 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3f0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34e4 = '\x01';
  }
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d4a70 = pcVar4;
  }
  cVar3 = (*DAT_1826d4a70)(0);
  if (cVar3 != '\0') {
    pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
    if (pCVar1 == (CARGameManager_o *)0x0) goto LAB_1804a0dc1;
    if ((pCVar1->fields).isClick == false) {
      if ((pCVar1->fields).IsSprayPaintShow == false) {
        CARGameManager__PlaySoundAudio(pCVar1,(pCVar1->fields).penQiAudio,(MethodInfo *)0x0);
        (pCVar1->fields).IsSprayPaintShow = true;
        pUVar2 = (pCVar1->fields).SprayPaintEff;
        if (pUVar2 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_1804a0dc1;
        if (DAT_1826d25c0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826d25c0 = pcVar4;
        }
        (*DAT_1826d25c0)(pUVar2);
      }
      (__this->fields).isCtrl = true;
    }
  }
  if (DAT_1826d4af0 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d4af0 = pcVar4;
  }
  cVar3 = (*DAT_1826d4af0)(0);
  if (cVar3 != '\0') {
    (__this->fields).isCtrl = false;
    pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
    if (pCVar1 == (CARGameManager_o *)0x0) {
LAB_1804a0dc1:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    CARGameManager__CloseSprayPaint(pCVar1,(MethodInfo *)0x0);
  }
  return;
}


// ==== CarSpraypaintCom$$FixedUpdate @ 1804a0e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarSpraypaintCom__FixedUpdate(CarSpraypaintCom_o *__this,MethodInfo *method)

{
  CARGameManager_o *pCVar1;
  RZCarCom_o *pRVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c352f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c352f = '\x01';
  }
  if ((__this->fields).isCtrl != false) {
    pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
    if (pCVar1 == (CARGameManager_o *)0x0) {
LAB_1804a0f0b:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pCVar1->fields).enable != false) {
      CarSpraypaintCom__OnWash(__this,(MethodInfo *)0x0);
      pRVar2 = (__this->fields).carcom;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar3 = UnityEngine_Object__op_Inequality(pRVar2,0,0);
      if (cVar3 != '\0') {
        fVar5 = (__this->fields).matValue - (__this->fields).d_value * (__this->fields).add;
        fVar4 = (__this->fields).sum_value;
        if (fVar4 <= fVar5) {
          fVar4 = fVar5;
        }
        (__this->fields).matValue = fVar4;
        pRVar2 = (__this->fields).carcom;
        if (pRVar2 == (RZCarCom_o *)0x0) goto LAB_1804a0f0b;
        (pRVar2->fields).washValue = fVar4;
      }
    }
  }
  return;
}


// ==== CarSpraypaintCom$$AddSticker @ 1804a0f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarSpraypaintCom__AddSticker(CarSpraypaintCom_o *__this,MethodInfo *method)

{
  RZCarCom_o *pRVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (__this->fields).sum_value;
  fVar3 = (__this->fields).matValue - (__this->fields).d_value * (__this->fields).add;
  if (fVar2 <= fVar3) {
    fVar2 = fVar3;
  }
  pRVar1 = (__this->fields).carcom;
  (__this->fields).matValue = fVar2;
  if (pRVar1 == (RZCarCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pRVar1->fields).washValue = fVar2;
  return;
}


// ==== CarSpraypaintCom$$OnWash @ 1804a0f70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarSpraypaintCom__OnWash(CarSpraypaintCom_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  undefined8 uVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  RZCarCom_o *pRVar7;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if (DAT_1826c356f == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3fc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c356f = '\x01';
  }
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 0;
  pUVar1 = (__this->fields).StartPos;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    local_88 = 0;
    local_80 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cade8 = pcVar4;
    }
    (*DAT_1826cade8)(pUVar1,&local_88);
    pUVar1 = (__this->fields).EndPos;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      local_98 = 0;
      local_90 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cade8 = pcVar4;
      }
      (*DAT_1826cade8)(pUVar1,&local_98);
      uVar2 = _UNK_182366fc8;
      uVar5 = _DAT_182366fc0;
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_68 = uVar5;
      uStack_60 = uVar2;
      local_78 = local_98;
      local_70 = local_90;
      local_98 = local_88;
      local_90 = local_80;
      UnityEngine_Debug__DrawLine(&local_98,&local_78,&local_68,0);
      pUVar1 = (__this->fields).StartPos;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        local_98 = 0;
        local_90 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar4;
        }
        (*DAT_1826cade8)(pUVar1,&local_98);
        pUVar1 = (__this->fields).EndPos;
        if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
          local_88 = 0;
          local_80 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cade8 = pcVar4;
          }
          (*DAT_1826cade8)(pUVar1,&local_88);
          local_78 = local_88;
          local_70 = local_80;
          local_88 = local_98;
          local_80 = local_90;
          cVar3 = UnityEngine_Physics__Linecast(&local_88,&local_78,&local_48,0);
          if (cVar3 != '\0') {
            uVar5 = FUN_181c55cd0(&local_48);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar3 = UnityEngine_Object__op_Inequality(uVar5,0,0);
            if (cVar3 != '\0') {
              lVar6 = FUN_181c55cd0(&local_48);
              if (lVar6 != 0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar4 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cda70 = pcVar4;
                }
                lVar6 = (*DAT_1826cda70)(lVar6);
                if (lVar6 != 0) {
                  pRVar7 = (RZCarCom_o *)
                           UnityEngine_GameObject__GetComponent<Renderer>
                                     (lVar6,Method_UnityEngine_GameObject_GetComponent<RZCarCom>__);
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  cVar3 = UnityEngine_Object__op_Inequality(pRVar7,0,0);
                  if (cVar3 != '\0') {
                    if (pRVar7 == (RZCarCom_o *)0x0) goto LAB_1804a12cb;
                    if ((pRVar7->fields).state == (__this->fields).state) {
                      (__this->fields).carcom = pRVar7;
                      (__this->fields).matValue = (pRVar7->fields).washValue;
                      return;
                    }
                  }
                  goto LAB_1804a12ae;
                }
              }
              goto LAB_1804a12cb;
            }
          }
LAB_1804a12ae:
          (__this->fields).carcom = (RZCarCom_o *)0x0;
          return;
        }
      }
    }
  }
LAB_1804a12cb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


