// ==== CarCleanerCom$$Init @ 18052a070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarCleanerCom__Init(CarCleanerCom_o *__this,float sum,float fixedTimeStep,MethodInfo *method)

{
  (__this->fields).isUpdate = true;
  (__this->fields).isCtrl = false;
  (__this->fields).carcom = (RZCarCom_o *)0x0;
  if ((__this->fields).isMaoJin == false) {
    (__this->fields).sum_value = sum;
    (__this->fields).d_value = fixedTimeStep;
    return;
  }
  (__this->fields).sum_value = 0.0;
  (__this->fields).d_value = fixedTimeStep;
  return;
}


// ==== CarCleanerCom$$Update @ 18052a0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarCleanerCom__Update(CarCleanerCom_o *__this,MethodInfo *method)

{
  CARGameManager_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c371f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c371f = '\x01';
  }
  if ((__this->fields).isUpdate != false) {
    pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
    if (pCVar1 == (CARGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pCVar1->fields).enable != false) {
      CarCleanerCom__Loading(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== CarCleanerCom$$Loading @ 18052a140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarCleanerCom__Loading(CarCleanerCom_o *__this,MethodInfo *method)

{
  CARGameManager_o *pCVar1;
  UnityEngine_ParticleSystem_o *pUVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  if (DAT_1826c378d == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0a0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c378d = '\x01';
  }
  CarCleanerCom__OnMove(__this,(MethodInfo *)0x0);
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
    if (pCVar1 == (CARGameManager_o *)0x0) goto LAB_18052a334;
    if ((pCVar1->fields).isClick == false) {
      if ((pCVar1->fields).IsStcikerShow == false) {
        CARGameManager__PlaySoundAudio(pCVar1,(pCVar1->fields).chuJiaoAudio,(MethodInfo *)0x0);
        (pCVar1->fields).IsStcikerShow = true;
        pUVar2 = (pCVar1->fields).StcikerEff;
        if (pUVar2 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_18052a334;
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
      if ((__this->fields).isMaoJin != false) {
        pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
        if (pCVar1 == (CARGameManager_o *)0x0) goto LAB_18052a334;
        CARGameManager__PlaySoundAudio(pCVar1,(pCVar1->fields).maoJinAudio,(MethodInfo *)0x0);
      }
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
  if (cVar3 == '\0') {
    return;
  }
  (__this->fields).isCtrl = false;
  pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
  if (pCVar1 != (CARGameManager_o *)0x0) {
    CARGameManager__StopSoundAudio(pCVar1,(MethodInfo *)0x0);
    pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
    if (pCVar1 != (CARGameManager_o *)0x0) {
      CARGameManager__CloseStciker(pCVar1,DAT_182365db0,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18052a334:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarCleanerCom$$FixedUpdate @ 18052a370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarCleanerCom__FixedUpdate(CarCleanerCom_o *__this,MethodInfo *method)

{
  float *pfVar1;
  bool bVar2;
  CARGameManager_o *pCVar3;
  RZCarCom_o *pRVar4;
  RZCarCtrl_o *pRVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37b1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf098 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf09c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37b1 = '\x01';
  }
  if ((__this->fields).isCtrl == false) {
    return;
  }
  pCVar3 = CARGameManager_TypeInfo->static_fields->SP;
  if (pCVar3 == (CARGameManager_o *)0x0) goto LAB_18052a56c;
  if ((pCVar3->fields).enable != false) {
    CarCleanerCom__OnWash(__this,(MethodInfo *)0x0);
    pRVar4 = (__this->fields).carcom;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Inequality(pRVar4,0,0);
    if (cVar6 == '\0') {
      return;
    }
    if (DAT_1826c371e == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf090 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf094 + DAT_1826bf490),&local_28);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c371e = '\x01';
    }
    bVar2 = (__this->fields).isMaoJin;
    pCVar3 = CARGameManager_TypeInfo->static_fields->SP;
    if (bVar2 == false) {
      if ((pCVar3 == (CARGameManager_o *)0x0) ||
         (pRVar5 = (pCVar3->fields).carCtrl, pRVar5 == (RZCarCtrl_o *)0x0)) goto LAB_18052a56c;
      fVar10 = (__this->fields).matValue;
      fVar9 = (pRVar5->fields).stickerNumber;
      bVar8 = fVar9 == fVar10;
      bVar7 = fVar9 < fVar10;
    }
    else {
      if ((pCVar3 == (CARGameManager_o *)0x0) ||
         (pRVar5 = (pCVar3->fields).carCtrl, pRVar5 == (RZCarCtrl_o *)0x0)) goto LAB_18052a56c;
      fVar10 = (__this->fields).matValue;
      pfVar1 = &(pRVar5->fields).stickerNumber;
      bVar8 = fVar10 == *pfVar1;
      bVar7 = fVar10 < *pfVar1;
    }
    if (!bVar7 && !bVar8) {
      return;
    }
    fVar10 = fVar10 - (__this->fields).d_value * (__this->fields).add;
    (__this->fields).matValue = fVar10;
    if ((bVar2 == false) && (fVar10 < (__this->fields).sum_value)) {
      pRVar4 = (__this->fields).carcom;
      if (pRVar4 == (RZCarCom_o *)0x0) goto LAB_18052a56c;
      RZCarCom__ChangeTipFollow(pRVar4,(MethodInfo *)0x0);
    }
    fVar10 = (__this->fields).matValue;
    fVar9 = (__this->fields).sum_value;
    if (fVar9 <= fVar10) {
      fVar9 = fVar10;
    }
    (__this->fields).matValue = fVar9;
    pRVar4 = (__this->fields).carcom;
    if (pRVar4 == (RZCarCom_o *)0x0) {
LAB_18052a56c:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pRVar4->fields).washValue = fVar9;
  }
  return;
}


// ==== CarCleanerCom$$AddSticker @ 18052a580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarCleanerCom__AddSticker(CarCleanerCom_o *__this,MethodInfo *method)

{
  float *pfVar1;
  bool bVar2;
  CARGameManager_o *pCVar3;
  RZCarCtrl_o *pRVar4;
  RZCarCom_o *pRVar5;
  bool bVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c371e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf090 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf094 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c371e = '\x01';
  }
  bVar2 = (__this->fields).isMaoJin;
  pCVar3 = CARGameManager_TypeInfo->static_fields->SP;
  if (bVar2 == false) {
    if ((pCVar3 == (CARGameManager_o *)0x0) ||
       (pRVar4 = (pCVar3->fields).carCtrl, pRVar4 == (RZCarCtrl_o *)0x0)) goto LAB_18052a6a1;
    fVar9 = (__this->fields).matValue;
    fVar8 = (pRVar4->fields).stickerNumber;
    bVar7 = fVar8 == fVar9;
    bVar6 = fVar8 < fVar9;
  }
  else {
    if ((pCVar3 == (CARGameManager_o *)0x0) ||
       (pRVar4 = (pCVar3->fields).carCtrl, pRVar4 == (RZCarCtrl_o *)0x0)) goto LAB_18052a6a1;
    fVar9 = (__this->fields).matValue;
    pfVar1 = &(pRVar4->fields).stickerNumber;
    bVar7 = fVar9 == *pfVar1;
    bVar6 = fVar9 < *pfVar1;
  }
  if (bVar6 || bVar7) {
    fVar9 = fVar9 - (__this->fields).d_value * (__this->fields).add;
    (__this->fields).matValue = fVar9;
    if ((bVar2 == false) && (fVar9 < (__this->fields).sum_value)) {
      pRVar5 = (__this->fields).carcom;
      if (pRVar5 == (RZCarCom_o *)0x0) goto LAB_18052a6a1;
      RZCarCom__ChangeTipFollow(pRVar5,(MethodInfo *)0x0);
    }
    fVar9 = (__this->fields).matValue;
    fVar8 = (__this->fields).sum_value;
    if (fVar8 <= fVar9) {
      fVar8 = fVar9;
    }
    (__this->fields).matValue = fVar8;
    pRVar5 = (__this->fields).carcom;
    if (pRVar5 == (RZCarCom_o *)0x0) {
LAB_18052a6a1:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pRVar5->fields).washValue = fVar8;
  }
  return;
}


// ==== CarCleanerCom$$getNowMousePos @ 18052a6b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
CarCleanerCom__getNowMousePos
          (UnityEngine_Vector3_o *__return_storage_ptr__,CarCleanerCom_o *__this,MethodInfo *method)

{
  CARGameManager_o *pCVar1;
  CARMainCamera_o *__this_00;
  float fVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_Vector3_o *pUVar5;
  undefined8 uVar6;
  UnityEngine_Vector3_Fields local_38;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c3799 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0c4 + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3799 = '\x01';
  }
  pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
  if (pCVar1 != (CARGameManager_o *)0x0) {
    __this_00 = (pCVar1->fields).carCamera;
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
    if (lVar4 != 0) {
      local_38.x = 0.0;
      local_38.y = 0.0;
      local_38.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cade8 = pcVar3;
      }
      (*DAT_1826cade8)(lVar4,&local_38);
      if (__this_00 != (CARMainCamera_o *)0x0) {
        local_28._0_4_ = local_38.x;
        local_28._4_4_ = local_38.y;
        local_28._8_4_ = local_38.z;
        pUVar5 = CARMainCamera__MouseFollow
                           ((UnityEngine_Vector3_o *)&local_38,__this_00,
                            (UnityEngine_Vector3_o *)local_28,(MethodInfo *)0x0);
        fVar2 = (pUVar5->fields).y;
        (__return_storage_ptr__->fields).x = (pUVar5->fields).x;
        (__return_storage_ptr__->fields).y = fVar2;
        (__return_storage_ptr__->fields).z = (pUVar5->fields).z;
        return __return_storage_ptr__;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarCleanerCom$$OnMove @ 18052a840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarCleanerCom__OnMove(CarCleanerCom_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  CARGameManager_o *pCVar3;
  CARMainCamera_o *__this_00;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_Vector3_o *pUVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  UnityEngine_Vector3_Fields local_68;
  UnityEngine_Vector3_Fields local_58;
  undefined1 local_48 [16];
  undefined8 local_38;
  
  if (DAT_1826c3722 == '\0') {
    local_48._0_4_ = 0.0;
    local_48._4_4_ = 0.0;
    local_48._8_8_ = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0ac + DAT_1826bf490),local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3722 = '\x01';
  }
  if (DAT_1826c3799 == '\0') {
    local_48._0_4_ = 0.0;
    local_48._4_4_ = 0.0;
    local_48._8_8_ = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0c4 + DAT_1826bf490),local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3799 = '\x01';
  }
  pCVar3 = CARGameManager_TypeInfo->static_fields->SP;
  if (pCVar3 != (CARGameManager_o *)0x0) {
    __this_00 = (pCVar3->fields).carCamera;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(__this);
    if (lVar5 != 0) {
      local_68.x = 0.0;
      local_68.y = 0.0;
      local_68.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cade8 = pcVar4;
      }
      (*DAT_1826cade8)(lVar5,&local_68);
      if (__this_00 == (CARMainCamera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_58.x = local_68.x;
      local_58.y = local_68.y;
      local_58.z = local_68.z;
      pUVar6 = CARMainCamera__MouseFollow
                         ((UnityEngine_Vector3_o *)local_48,__this_00,
                          (UnityEngine_Vector3_o *)&local_58,(MethodInfo *)0x0);
      uVar8._0_4_ = (pUVar6->fields).x;
      uVar8._4_4_ = (pUVar6->fields).y;
      fVar2 = (pUVar6->fields).z;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar5 = (*DAT_1826cdc30)(__this);
      if (lVar5 != 0) {
        local_68.x = 0.0;
        local_68.y = 0.0;
        local_68.z = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cade8 = pcVar4;
        }
        (*DAT_1826cade8)(lVar5,&local_68);
        fVar1 = (__this->fields).speed;
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_48._0_4_ = local_68.x;
        local_48._4_4_ = local_68.y;
        local_48._8_4_ = local_68.z;
        local_58._0_8_ = uVar8;
        local_58.z = fVar2;
        UnityEngine_Vector3__Lerp(&local_68,local_48,&local_58,fVar1,0);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        uVar7 = (*DAT_1826cdc30)(__this);
        local_48._8_4_ = fVar2;
        local_48._0_8_ = uVar8;
        DG_Tweening_ShortcutExtensions__DOMove(uVar7,local_48,DAT_182365d78,0,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarCleanerCom$$OnWash @ 18052aba0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarCleanerCom__OnWash(CarCleanerCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c377d == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0b4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c377d = '\x01';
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
                    if (pRVar7 == (RZCarCom_o *)0x0) goto LAB_18052aefb;
                    if ((pRVar7->fields).state == (__this->fields).state) {
                      (__this->fields).carcom = pRVar7;
                      (__this->fields).matValue = (pRVar7->fields).washValue;
                      return;
                    }
                  }
                  goto LAB_18052aede;
                }
              }
              goto LAB_18052aefb;
            }
          }
LAB_18052aede:
          (__this->fields).carcom = (RZCarCom_o *)0x0;
          return;
        }
      }
    }
  }
LAB_18052aefb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


