// ==== KITChopGo$$OnStop @ 180957a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__OnStop(KITChopGo_o *__this,MethodInfo *method)

{
  KITKnifeCtrl_o *pKVar1;
  UnityEngine_Animator_o *pUVar2;
  KITKnifeRay_o *pKVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c505a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c505a = '\x01';
  }
  pKVar1 = (__this->fields).knife;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pKVar1,0,0);
  if (cVar4 == '\0') {
    return;
  }
  pKVar1 = (__this->fields).knife;
  if ((pKVar1 != (KITKnifeCtrl_o *)0x0) &&
     (pUVar2 = (pKVar1->fields).anim, pUVar2 != (UnityEngine_Animator_o *)0x0)) {
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cde70 = pcVar6;
    }
    bVar5 = (bool)(*DAT_1826cde70)(pUVar2);
    (pKVar1->fields).isSaveAnimaEnabled = bVar5;
    pUVar2 = (pKVar1->fields).anim;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdea0 = pcVar6;
      }
      (*DAT_1826cdea0)(pUVar2,0);
      pKVar3 = (pKVar1->fields).knifeRay;
      if (pKVar3 != (KITKnifeRay_o *)0x0) {
        (pKVar3->fields).isSaveLoding = (pKVar3->fields).isLoading;
        (pKVar3->fields).isSaveUpdate = (pKVar3->fields).isUpdate;
        (pKVar3->fields).isLoading = false;
        (pKVar3->fields).isUpdate = false;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGo$$OnContinue @ 180957ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__OnContinue(KITChopGo_o *__this,MethodInfo *method)

{
  bool bVar1;
  KITKnifeCtrl_o *pKVar2;
  UnityEngine_Animator_o *pUVar3;
  KITKnifeRay_o *pKVar4;
  char cVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fe7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fe7 = '\x01';
  }
  pKVar2 = (__this->fields).knife;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(pKVar2,0,0);
  if (cVar5 == '\0') {
    return;
  }
  pKVar2 = (__this->fields).knife;
  if (pKVar2 != (KITKnifeCtrl_o *)0x0) {
    pUVar3 = (pKVar2->fields).anim;
    bVar1 = (pKVar2->fields).isSaveAnimaEnabled;
    if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdea0 = pcVar6;
      }
      (*DAT_1826cdea0)(pUVar3,bVar1);
      pKVar4 = (pKVar2->fields).knifeRay;
      if (pKVar4 != (KITKnifeRay_o *)0x0) {
        (pKVar4->fields).isLoading = (pKVar4->fields).isSaveLoding;
        (pKVar4->fields).isUpdate = (pKVar4->fields).isSaveUpdate;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGo$$Init @ 180957cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__Init(KITChopGo_o *__this,KITKnifeCtrl_o *_knife,MethodInfo *method)

{
  (__this->fields).isKnife = false;
  (__this->fields).knifeCnt = 0;
  (__this->fields).isCtrl = false;
  (__this->fields).knife = _knife;
  if (_knife == (KITKnifeCtrl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  KITKnifeCtrl__Init(_knife,(MethodInfo *)0x0);
  return;
}


// ==== KITChopGo$$Update @ 180957d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__Update(KITChopGo_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  KITChopPlayer_o *pKVar2;
  RZKITChopUIPanel_o *__this_00;
  KITKnifeCtrl_o *__this_01;
  KITChopWork_o *pKVar3;
  char cVar4;
  UnityEngine_Vector3_array *v3;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f83 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f83 = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if (pKVar1 == (KITChopGameManager_o *)0x0) {
LAB_180957f32:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pKVar1->fields).enable != false) {
    pKVar2 = (pKVar1->fields).player;
    if (pKVar2 == (KITChopPlayer_o *)0x0) goto LAB_180957f32;
    v3 = KITChopPlayer__BoxColliderBertexPositionsArray(pKVar2,(MethodInfo *)0x0);
    KITChopGo__IsContians(__this,v3,(MethodInfo *)0x0);
  }
  if ((__this->fields).isCtrl != false) {
    pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
    if (pKVar1 == (KITChopGameManager_o *)0x0) goto LAB_180957f32;
    if ((pKVar1->fields).enable != false) {
      if (DAT_1826c5069 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc28 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc2c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c5069 = '\x01';
      }
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d4a60 = pcVar5;
      }
      cVar4 = (*DAT_1826d4a60)(0x20);
      if (cVar4 != '\0') {
        (__this->fields).isCtrl = false;
        pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
        if ((pKVar1 != (KITChopGameManager_o *)0x0) &&
           (__this_00 = (pKVar1->fields).UIPanel, __this_00 != (RZKITChopUIPanel_o *)0x0)) {
          RZKITChopUIPanel__HideDelTipUI(__this_00,(MethodInfo *)0x0);
          KITChopGo__DisplayDustbin(__this,(MethodInfo *)0x0);
          __this_01 = (__this->fields).knife;
          if (__this_01 != (KITKnifeCtrl_o *)0x0) {
            KITKnifeCtrl__Interrupt(__this_01,(MethodInfo *)0x0);
            pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
            if (((pKVar1 != (KITChopGameManager_o *)0x0) &&
                (pKVar2 = (pKVar1->fields).player, pKVar2 != (KITChopPlayer_o *)0x0)) &&
               (pKVar3 = (pKVar2->fields).tarWorkCom, pKVar3 != (KITChopWork_o *)0x0)) {
              (pKVar3->fields).isOccupied = false;
              pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
              if (pKVar1 != (KITChopGameManager_o *)0x0) {
                KITChopGameManager__GameVin(pKVar1,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
        goto LAB_180957f32;
      }
    }
  }
  return;
}


// ==== KITChopGo$$OnKnife @ 180957f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__OnKnife(KITChopGo_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  RZKITChopUIPanel_o *__this_00;
  KITKnifeCtrl_o *__this_01;
  KITChopPlayer_o *pKVar2;
  KITChopWork_o *pKVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fb0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fb0 = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if ((pKVar1 != (KITChopGameManager_o *)0x0) &&
     (__this_00 = (pKVar1->fields).UIPanel, __this_00 != (RZKITChopUIPanel_o *)0x0)) {
    RZKITChopUIPanel__HideDelTipUI(__this_00,(MethodInfo *)0x0);
    KITChopGo__DisplayDustbin(__this,(MethodInfo *)0x0);
    __this_01 = (__this->fields).knife;
    if (__this_01 != (KITKnifeCtrl_o *)0x0) {
      KITKnifeCtrl__Interrupt(__this_01,(MethodInfo *)0x0);
      pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
      if (((pKVar1 != (KITChopGameManager_o *)0x0) &&
          (pKVar2 = (pKVar1->fields).player, pKVar2 != (KITChopPlayer_o *)0x0)) &&
         (pKVar3 = (pKVar2->fields).tarWorkCom, pKVar3 != (KITChopWork_o *)0x0)) {
        (pKVar3->fields).isOccupied = false;
        pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
        if (pKVar1 != (KITChopGameManager_o *)0x0) {
          KITChopGameManager__GameVin(pKVar1,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGo$$IsContians @ 180958040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITChopGo__IsContians(KITChopGo_o *__this,UnityEngine_Vector3_array *v3,MethodInfo *method)

{
  UnityEngine_Collider_o *pUVar1;
  KITChopGameManager_o *pKVar2;
  KITChopPlayer_o *pKVar3;
  char cVar4;
  code *pcVar5;
  undefined8 uVar6;
  KITChopWork_array *pKVar7;
  uint uVar8;
  uint uVar9;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  if (DAT_1826c5013 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc20 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5013 = '\x01';
  }
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uVar9 = 0;
  pKVar7 = (__this->fields).words;
  if (pKVar7 != (KITChopWork_array *)0x0) {
    while ((int)uVar9 < (int)pKVar7->max_length) {
      if (pKVar7 == (KITChopWork_array *)0x0) goto LAB_1809582b0;
      if ((uint)pKVar7->max_length <= uVar9) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (pKVar7->m_Items[(int)uVar9] == (KITChopWork_o *)0x0) goto LAB_1809582b0;
      pUVar1 = (pKVar7->m_Items[(int)uVar9]->fields).m_collider;
      uVar8 = 0;
      if (v3 == (UnityEngine_Vector3_array *)0x0) goto LAB_1809582b0;
      for (; (int)uVar8 < (int)v3->max_length; uVar8 = uVar8 + 1) {
        if (pUVar1 == (UnityEngine_Collider_o *)0x0) goto LAB_1809582b0;
        local_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        if (DAT_1826d2ff8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d2ff8 = pcVar5;
        }
        (*DAT_1826d2ff8)(pUVar1,&local_48);
        local_30 = local_48;
        uStack_28 = uStack_40;
        local_20 = local_38;
        if ((uint)v3->max_length <= uVar8) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if (DAT_1826ce558 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ce558 = pcVar5;
        }
        cVar4 = (*DAT_1826ce558)(&local_30);
        if (cVar4 != '\0') {
          pKVar2 = KITChopGameManager_TypeInfo->static_fields->SP;
          if (pKVar2 != (KITChopGameManager_o *)0x0) {
            pKVar3 = (pKVar2->fields).player;
            pKVar7 = (__this->fields).words;
            if (pKVar7 != (KITChopWork_array *)0x0) {
              if ((uint)pKVar7->max_length <= uVar9) {
                uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
              if (pKVar3 != (KITChopPlayer_o *)0x0) {
                KITChopPlayer__touchWork(pKVar3,pKVar7->m_Items[(int)uVar9],(MethodInfo *)0x0);
                return true;
              }
            }
          }
          goto LAB_1809582b0;
        }
      }
      uVar9 = uVar9 + 1;
      pKVar7 = (__this->fields).words;
      if (pKVar7 == (KITChopWork_array *)0x0) goto LAB_1809582b0;
    }
    pKVar2 = KITChopGameManager_TypeInfo->static_fields->SP;
    if ((pKVar2 != (KITChopGameManager_o *)0x0) &&
       (pKVar3 = (pKVar2->fields).player, pKVar3 != (KITChopPlayer_o *)0x0)) {
      KITChopPlayer__touchWork(pKVar3,(KITChopWork_o *)0x0,(MethodInfo *)0x0);
      return false;
    }
  }
LAB_1809582b0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGo$$Loading @ 180958310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__Loading(KITChopGo_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  RZKITChopUIPanel_o *__this_00;
  KITKnifeCtrl_o *__this_01;
  KITChopPlayer_o *pKVar2;
  KITChopWork_o *pKVar3;
  char cVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5069 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5069 = '\x01';
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d4a60 = pcVar5;
  }
  cVar4 = (*DAT_1826d4a60)(0x20);
  if (cVar4 == '\0') {
    return;
  }
  (__this->fields).isCtrl = false;
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if ((pKVar1 != (KITChopGameManager_o *)0x0) &&
     (__this_00 = (pKVar1->fields).UIPanel, __this_00 != (RZKITChopUIPanel_o *)0x0)) {
    RZKITChopUIPanel__HideDelTipUI(__this_00,(MethodInfo *)0x0);
    KITChopGo__DisplayDustbin(__this,(MethodInfo *)0x0);
    __this_01 = (__this->fields).knife;
    if (__this_01 != (KITKnifeCtrl_o *)0x0) {
      KITKnifeCtrl__Interrupt(__this_01,(MethodInfo *)0x0);
      pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
      if (((pKVar1 != (KITChopGameManager_o *)0x0) &&
          (pKVar2 = (pKVar1->fields).player, pKVar2 != (KITChopPlayer_o *)0x0)) &&
         (pKVar3 = (pKVar2->fields).tarWorkCom, pKVar3 != (KITChopWork_o *)0x0)) {
        (pKVar3->fields).isOccupied = false;
        pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
        if (pKVar1 != (KITChopGameManager_o *)0x0) {
          KITChopGameManager__GameVin(pKVar1,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGo$$SetKnifeCount @ 180958470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__SetKnifeCount(KITChopGo_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  KITChopGameManager_o *__this_00;
  KITKnifeCtrl_o *pKVar2;
  System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar5;
  KITChopData_o *pKVar6;
  longlong lVar7;
  System_Action_o *pCallback;
  int iVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fee == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fee = '\x01';
  }
  iVar8 = (__this->fields).knifeCnt + 1;
  (__this->fields).knifeCnt = iVar8;
  __this_00 = KITChopGameManager_TypeInfo->static_fields->SP;
  pKVar2 = (__this->fields).knife;
  if ((pKVar2 != (KITKnifeCtrl_o *)0x0) &&
     (iVar1 = (pKVar2->fields).foodId, __this_00 != (KITChopGameManager_o *)0x0)) {
    if (DAT_1826c504b == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb68 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb6c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c504b = '\x01';
    }
    pKVar6 = KITChopGameManager__get_Data(__this_00,(MethodInfo *)0x0);
    if (((pKVar6 != (KITChopData_o *)0x0) &&
        (pSVar3 = (pKVar6->fields).kitFoodCfgs,
        pSVar3 != (System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *)0x0)) &&
       (lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar3,iVar1,
                           Method_System_Collections_Generic_Dictionary<int,_KitchenFoodCfg>_get_Item__
                          ), lVar7 != 0)) {
      if (iVar8 < *(int *)(lVar7 + 0x20)) {
        KITChopGo__OnKnifeContinue(__this,(MethodInfo *)0x0);
      }
      else if ((__this->fields).isKnife == false) {
        (__this->fields).isKnife = true;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar4->fields).m_CoroutineManager;
          pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
          piVar5 = Method_KITChopGo_<SetKnifeCount>b__20_0__;
          (pCallback->fields).super.super.method_ptr = *Method_KITChopGo_<SetKnifeCount>b__20_0__;
          (pCallback->fields).super.super.method = (intptr_t)piVar5;
          (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
          if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
            FrameWork_CoroutineManager__CallDelay
                      (__this_01,DAT_182365db8,pCallback,(MethodInfo *)0x0);
            return;
          }
        }
        goto LAB_18095862d;
      }
      return;
    }
  }
LAB_18095862d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGo$$OnKnifeContinue @ 180958640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__OnKnifeContinue(KITChopGo_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5066 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5066 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_CoroutineManager;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_KITChopGo_<OnKnifeContinue>b__21_0__;
    (pCallback->fields).super.super.method_ptr = *Method_KITChopGo_<OnKnifeContinue>b__21_0__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
      FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365d7c,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGo$$GameStop @ 180958710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__GameStop(KITChopGo_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  KITKnifeCtrl_o *pKVar2;
  KITChopGameManager_o *pKVar3;
  RZKITChopUIPanel_o *pRVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_AudioManager_o *pFVar7;
  KITChopPlayer_o *pKVar8;
  KITChopWork_o *pKVar9;
  char cVar10;
  
  if (DAT_1826c4fa6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc08 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fa6 = '\x01';
  }
  pKVar2 = (__this->fields).knife;
  if (pKVar2 != (KITKnifeCtrl_o *)0x0) {
    KITKnifeCtrl__Interrupt(pKVar2,(MethodInfo *)0x0);
    KITChopGo__HideLine(__this,(MethodInfo *)0x0);
    pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
    if ((pKVar3 != (KITChopGameManager_o *)0x0) &&
       (pRVar4 = (pKVar3->fields).UIPanel, pRVar4 != (RZKITChopUIPanel_o *)0x0)) {
      RZKITChopUIPanel__HideStartCutTips(pRVar4,(MethodInfo *)0x0);
      pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
      pKVar2 = (__this->fields).knife;
      if ((pKVar2 != (KITKnifeCtrl_o *)0x0) &&
         (iVar1 = (pKVar2->fields).foodId, pKVar3 != (KITChopGameManager_o *)0x0)) {
        if (DAT_1826c4fe1 == '\0') {
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb70 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cb74 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4fe1 = '\x01';
        }
        pSVar5 = (pKVar3->fields).needFoodsID;
        if (pSVar5 != (System_Collections_Generic_List_int__o *)0x0) {
          cVar10 = FUN_180002540(pSVar5,iVar1);
          if (cVar10 == '\0') {
            (__this->fields).isCtrl = true;
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar7 = (pFVar6->fields).m_AudioManager, pFVar7 != (FrameWork_AudioManager_o *)0x0)
               ) {
              FrameWork_AudioManager__PlaySound
                        (pFVar7,STR_Kitchen_QieError_26f26b8,(MethodInfo *)0x0);
              pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
              if ((pKVar3 != (KITChopGameManager_o *)0x0) &&
                 (pRVar4 = (pKVar3->fields).UIPanel, pRVar4 != (RZKITChopUIPanel_o *)0x0)) {
                RZKITChopUIPanel__ShowDelTipUI(pRVar4,(MethodInfo *)0x0);
                return;
              }
            }
          }
          else {
            pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
            pKVar2 = (__this->fields).knife;
            if ((pKVar2 != (KITKnifeCtrl_o *)0x0) && (pKVar3 != (KITChopGameManager_o *)0x0)) {
              KITChopGameManager__NeedArrayDelFoodID
                        (pKVar3,(pKVar2->fields).foodId,(MethodInfo *)0x0);
              KITChopGo__DisplayFoodEnd(__this,(MethodInfo *)0x0);
              pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
              if ((pKVar3 != (KITChopGameManager_o *)0x0) &&
                 ((pKVar8 = (pKVar3->fields).player, pKVar8 != (KITChopPlayer_o *)0x0 &&
                  (pKVar9 = (pKVar8->fields).tarWorkCom, pKVar9 != (KITChopWork_o *)0x0)))) {
                (pKVar9->fields).isOccupied = false;
                pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
                if (pKVar3 != (KITChopGameManager_o *)0x0) {
                  KITChopGameManager__GameVin(pKVar3,(MethodInfo *)0x0);
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar7 = (pFVar6->fields).m_AudioManager,
                     pFVar7 != (FrameWork_AudioManager_o *)0x0)) {
                    FrameWork_AudioManager__PlaySound
                              (pFVar7,STR_Kitchen_QieOver_26f1598,(MethodInfo *)0x0);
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


// ==== KITChopGo$$DisplayDustbin @ 1809589b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__DisplayDustbin(KITChopGo_o *__this,MethodInfo *method)

{
  KITKnifeCtrl_o *pKVar1;
  KITSlicerCtrl_o *pKVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5048 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5048 = '\x01';
  }
  pKVar1 = (__this->fields).knife;
  if ((pKVar1 != (KITKnifeCtrl_o *)0x0) &&
     (pKVar2 = (pKVar1->fields).slicerCtrl, pKVar2 != (KITSlicerCtrl_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(pKVar2);
    if (lVar5 != 0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ca918 = pcVar4;
      }
      iVar3 = (*DAT_1826ca918)(lVar5);
      while( true ) {
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) {
          return;
        }
        pKVar1 = (__this->fields).knife;
        if ((pKVar1 == (KITKnifeCtrl_o *)0x0) ||
           (pKVar2 = (pKVar1->fields).slicerCtrl, pKVar2 == (KITSlicerCtrl_o *)0x0)) break;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(pKVar2);
        if (lVar5 == 0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar5 = (*DAT_1826cac48)(lVar5);
        if (lVar5 == 0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        uVar6 = (*DAT_1826cda70)(lVar5);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar6);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGo$$DisplayFoodEnd @ 180958c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__DisplayFoodEnd(KITChopGo_o *__this,MethodInfo *method)

{
  KITKnifeCtrl_o *pKVar1;
  KITSlicerCtrl_o *pKVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_00;
  float fVar5;
  float pDelaySeconds;
  intptr_t *piVar6;
  char cVar7;
  int iVar8;
  code *pcVar9;
  longlong lVar10;
  Il2CppObject *pIVar11;
  Il2CppClass *pIVar12;
  longlong lVar13;
  undefined8 uVar14;
  System_Action_o *pCallback;
  undefined8 local_78;
  float local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float local_58;
  float local_54;
  float local_50;
  System_Action_c *local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c4fb7 == '\0') {
    local_48 = (System_Action_c *)0x0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc04 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fb7 = '\x01';
  }
  pKVar1 = (__this->fields).knife;
  if ((pKVar1 != (KITKnifeCtrl_o *)0x0) &&
     (pKVar2 = (pKVar1->fields).slicerCtrl, pKVar2 != (KITSlicerCtrl_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar9 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cdc30 = pcVar9;
    }
    lVar10 = (*DAT_1826cdc30)(pKVar2);
    if (lVar10 != 0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar9 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826ca918 = pcVar9;
      }
      iVar8 = (*DAT_1826ca918)(lVar10);
      pDelaySeconds = DAT_182365f50;
      fVar5 = DAT_182365ee8;
      while( true ) {
        iVar8 = iVar8 + -1;
        if (iVar8 < 0) {
          return;
        }
        pIVar11 = (Il2CppObject *)FUN_18011e230(KITChopGo_<>c__DisplayClass24_0_TypeInfo);
        pKVar1 = (__this->fields).knife;
        if ((pKVar1 == (KITKnifeCtrl_o *)0x0) ||
           (pKVar2 = (pKVar1->fields).slicerCtrl, pKVar2 == (KITSlicerCtrl_o *)0x0)) break;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cdc30 = pcVar9;
        }
        lVar10 = (*DAT_1826cdc30)(pKVar2);
        if (lVar10 == 0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cac48 = pcVar9;
        }
        lVar10 = (*DAT_1826cac48)(lVar10,iVar8);
        if (lVar10 == 0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cda70 = pcVar9;
        }
        pIVar12 = (Il2CppClass *)(*DAT_1826cda70)(lVar10);
        if ((pIVar11 == (Il2CppObject *)0x0) ||
           (pIVar11[1].klass = pIVar12, pIVar12 == (Il2CppClass *)0x0)) break;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cbf40 = pcVar9;
        }
        lVar10 = (*DAT_1826cbf40)(pIVar12);
        if (lVar10 == 0) break;
        pUVar3 = (__this->fields).DISHTrans;
        if (DAT_1826cb658 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                        );
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240(
                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cb658 = pcVar9;
        }
        (*DAT_1826cb658)(lVar10,pUVar3,1);
        pIVar12 = pIVar11[1].klass;
        if (pIVar12 == (Il2CppClass *)0x0) break;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cbf40 = pcVar9;
        }
        lVar10 = (*DAT_1826cbf40)(pIVar12);
        local_68 = 0;
        uStack_64 = 0x3f000000;
        uStack_60 = 0;
        if (lVar10 == 0) break;
        local_48 = (System_Action_c *)0x3f00000000000000;
        local_40 = local_40 & 0xffffffff00000000;
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826ca9c0 = pcVar9;
        }
        (*DAT_1826ca9c0)(lVar10,&local_48);
        pIVar12 = pIVar11[1].klass;
        if (pIVar12 == (Il2CppClass *)0x0) break;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cbf40 = pcVar9;
        }
        lVar10 = (*DAT_1826cbf40)(pIVar12);
        pIVar12 = pIVar11[1].klass;
        if (pIVar12 == (Il2CppClass *)0x0) break;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cbf40 = pcVar9;
        }
        lVar13 = (*DAT_1826cbf40)(pIVar12);
        if (lVar13 == 0) break;
        local_78 = 0;
        local_70 = 0.0;
        if (DAT_1826cb208 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240(
                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cb208 = pcVar9;
        }
        (*DAT_1826cb208)(lVar13,&local_78);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (lVar10 == 0) break;
        local_58 = (float)local_78 * fVar5;
        local_54 = local_78._4_4_ * fVar5;
        local_50 = local_70 * fVar5;
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cae70 = pcVar9;
        }
        (*DAT_1826cae70)(lVar10,&local_58);
        if (pIVar11[1].klass == (Il2CppClass *)0x0) break;
        uVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pIVar11[1].klass,Method_UnityEngine_GameObject_GetComponent<Rigidbody>__
                           );
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar7 = UnityEngine_Object__op_Equality(uVar14,0,0);
        if (cVar7 != '\0') {
          if (pIVar11[1].klass == (Il2CppClass *)0x0) break;
          UnityEngine_GameObject__AddComponent<object>
                    (pIVar11[1].klass,Method_UnityEngine_GameObject_AddComponent<Rigidbody>__);
        }
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) break;
        __this_00 = (pFVar4->fields).m_CoroutineManager;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar6 = Method_KITChopGo_<>c__DisplayClass24_0_<DisplayFoodEnd>b__0__;
        (pCallback->fields).super.super.method_ptr =
             *Method_KITChopGo_<>c__DisplayClass24_0_<DisplayFoodEnd>b__0__;
        (pCallback->fields).super.super.method = (intptr_t)piVar6;
        (pCallback->fields).super.super.m_target = pIVar11;
        if (__this_00 == (FrameWork_CoroutineManager_o *)0x0) break;
        FrameWork_CoroutineManager__CallDelay(__this_00,pDelaySeconds,pCallback,(MethodInfo *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGo$$ShowKnifeFoodVo @ 1809592a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__ShowKnifeFoodVo
               (KITChopGo_o *__this,KITSlicerCtrl_o *_slicer,int32_t _foodId,MethodInfo *method)

{
  KITKnifeCtrl_o *pKVar1;
  UnityEngine_GameObject_o *pUVar2;
  KITSlicerCtrl_o *pKVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  code *pcVar8;
  UnityEngine_GameObject_array *pUVar9;
  uint uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar10 = 0;
  if (DAT_1826c4f7e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f7e = '\x01';
  }
  (__this->fields).slicer = _slicer;
  if (_slicer != (KITSlicerCtrl_o *)0x0) {
    (_slicer->fields).foodID = _foodId;
    pKVar1 = (_slicer->fields).knife;
    if (pKVar1 != (KITKnifeCtrl_o *)0x0) {
      (pKVar1->fields).foodId = _foodId;
      pUVar9 = (__this->fields).foods;
      if (pUVar9 != (UnityEngine_GameObject_array *)0x0) {
        do {
          if ((int)pUVar9->max_length <= (int)uVar10) {
            return;
          }
          if (pUVar9 == (UnityEngine_GameObject_array *)0x0) break;
          if ((uint)pUVar9->max_length <= uVar10) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((pUVar9->m_Items[(int)uVar10] == (UnityEngine_GameObject_o *)0x0) ||
             (lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                                (pUVar9->m_Items[(int)uVar10],
                                 Method_UnityEngine_GameObject_GetComponent<KITSlicerCom>__),
             lVar4 == 0)) break;
          pUVar9 = (__this->fields).foods;
          if (*(int *)(lVar4 + 0x18) == _foodId) {
            if (pUVar9 != (UnityEngine_GameObject_array *)0x0) {
              if ((uint)pUVar9->max_length <= uVar10) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              pUVar2 = pUVar9->m_Items[(int)uVar10];
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              lVar5 = UnityEngine_Object__Instantiate<object>
                                (pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
              if (lVar5 != 0) {
                lVar6 = UnityEngine_GameObject__get_transform(lVar5,0);
                pKVar3 = (__this->fields).slicer;
                if ((pKVar3 != (KITSlicerCtrl_o *)0x0) &&
                   (uVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                      (pKVar3,0), lVar6 != 0)) {
                  UnityEngine_Transform__SetParent(lVar6,uVar7,0);
                  lVar5 = UnityEngine_GameObject__get_transform(lVar5,0);
                  if (lVar5 != 0) {
                    local_28 = *(undefined8 *)(lVar4 + 0x28);
                    local_20 = CONCAT44(local_20._4_4_,*(undefined4 *)(lVar4 + 0x30));
                    if (DAT_1826ca9c0 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar8 == (code *)0x0) {
                        uVar7 = FUN_180116240(
                                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826ca9c0 = pcVar8;
                    }
                    (*DAT_1826ca9c0)(lVar5,&local_28);
                    return;
                  }
                }
              }
            }
            break;
          }
          uVar10 = uVar10 + 1;
        } while (pUVar9 != (UnityEngine_GameObject_array *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGo$$HideKinfeFoodVo @ 1809594f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__HideKinfeFoodVo
               (KITChopGo_o *__this,UnityEngine_Transform_o *slicerTrans,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c503b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c503b = '\x01';
  }
  if (slicerTrans != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ca918 = pcVar2;
    }
    iVar1 = (*DAT_1826ca918)(slicerTrans);
    while( true ) {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        return;
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cac48 = pcVar2;
      }
      lVar3 = (*DAT_1826cac48)(slicerTrans);
      if (lVar3 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      uVar4 = (*DAT_1826cda70)(lVar3);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar4);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGo$$CreateKnifeFoodVo @ 180959690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__CreateKnifeFoodVo
               (KITChopGo_o *__this,KITSlicerCtrl_o *slicerCtrl,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_KITSlicerCom__o *pSVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Material_array *pUVar5;
  code *pcVar6;
  UnityEngine_Transform_o *slicerTrans;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  KITSlicerCom_o *com;
  UnityEngine_GameObject_array *pUVar11;
  uint uVar12;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar12 = 0;
  if (DAT_1826c504c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbec + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c504c = '\x01';
  }
  (__this->fields).slicer = slicerCtrl;
  if (slicerCtrl != (KITSlicerCtrl_o *)0x0) {
    if (DAT_1826c4fb4 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf20 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf24 + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4fb4 = '\x01';
    }
    pSVar3 = (slicerCtrl->fields).Gos;
    if (pSVar3 != (System_Collections_Generic_List_KITSlicerCom__o *)0x0) {
      iVar2 = (pSVar3->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
        (pSVar3->fields)._size = 0;
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
      }
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      slicerTrans = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(slicerCtrl);
      KITChopGo__HideKinfeFoodVo(__this,slicerTrans,(MethodInfo *)0x0);
      pUVar11 = (__this->fields).foods;
      if (pUVar11 != (UnityEngine_GameObject_array *)0x0) {
        do {
          if ((int)pUVar11->max_length <= (int)uVar12) {
            return;
          }
          if (pUVar11 == (UnityEngine_GameObject_array *)0x0) break;
          if ((uint)pUVar11->max_length <= uVar12) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((pUVar11->m_Items[(int)uVar12] == (UnityEngine_GameObject_o *)0x0) ||
             (lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                                (pUVar11->m_Items[(int)uVar12],
                                 Method_UnityEngine_GameObject_GetComponent<KITSlicerCom>__),
             lVar7 == 0)) break;
          pUVar11 = (__this->fields).foods;
          if (*(int *)(lVar7 + 0x18) == (slicerCtrl->fields).foodID) {
            if (pUVar11 != (UnityEngine_GameObject_array *)0x0) {
              if ((uint)pUVar11->max_length <= uVar12) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pUVar4 = pUVar11->m_Items[(int)uVar12];
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              lVar8 = UnityEngine_Object__Instantiate<object>
                                (pUVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
              if (lVar8 != 0) {
                lVar9 = UnityEngine_GameObject__get_transform(lVar8,0);
                uVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                   (slicerCtrl,0);
                if (lVar9 != 0) {
                  UnityEngine_Transform__SetParent(lVar9,uVar10);
                  lVar9 = UnityEngine_GameObject__get_transform(lVar8,0);
                  if (lVar9 != 0) {
                    local_38 = *(undefined8 *)(lVar7 + 0x28);
                    local_30 = CONCAT44(local_30._4_4_,*(undefined4 *)(lVar7 + 0x30));
                    if (DAT_1826ca9c0 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar6 == (code *)0x0) {
                        uVar10 = FUN_180116240(
                                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar10,0);
                      }
                      DAT_1826ca9c0 = pcVar6;
                    }
                    (*DAT_1826ca9c0)(lVar9,&local_38);
                    com = (KITSlicerCom_o *)
                          UnityEngine_GameObject__GetComponent<Renderer>
                                    (lVar8,
                                     Method_UnityEngine_GameObject_GetComponent<KITSlicerCom>__);
                    KITSlicerCtrl__AddGos(slicerCtrl,com,(MethodInfo *)0x0);
                    pUVar5 = (__this->fields).foodsMat;
                    if (pUVar5 != (UnityEngine_Material_array *)0x0) {
                      if ((uint)pUVar5->max_length <= uVar12) {
                        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar10,0);
                      }
                      (slicerCtrl->fields).sectionMat = pUVar5->m_Items[(int)uVar12];
                      return;
                    }
                  }
                }
              }
            }
            break;
          }
          uVar12 = uVar12 + 1;
        } while (pUVar11 != (UnityEngine_GameObject_array *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGo$$CreateLineRenderer @ 1809599e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__CreateLineRenderer
               (KITChopGo_o *__this,UnityEngine_Vector3_o *startPos,int32_t cnt,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fd6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fd6 = '\x01';
  }
  (__this->fields).count = cnt;
  pUVar1 = (__this->fields).LINETrans;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180959e44;
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar4 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826ca918 = pcVar4;
  }
  iVar3 = (*DAT_1826ca918)(pUVar1);
  if (cnt < iVar3) {
    pUVar1 = (__this->fields).LINETrans;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180959e44;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cac48 = pcVar4;
    }
    lVar5 = (*DAT_1826cac48)(pUVar1,cnt);
    if (lVar5 == 0) goto LAB_180959e44;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(lVar5);
    if (lVar5 == 0) goto LAB_180959e44;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(lVar5,1);
    lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                      (lVar5,Method_UnityEngine_GameObject_GetComponent<LineRenderer>__);
    if (lVar6 == 0) goto LAB_180959e44;
    if (DAT_1826cee48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cee48 = pcVar4;
    }
    (*DAT_1826cee48)(lVar6,1);
  }
  else {
    pUVar2 = (__this->fields).Line;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar5 = UnityEngine_Object__Instantiate<object>
                      (pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if (lVar5 == 0) goto LAB_180959e44;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cbf40 = pcVar4;
    }
    lVar6 = (*DAT_1826cbf40)(lVar5);
    if (lVar6 == 0) goto LAB_180959e44;
    UnityEngine_Transform__SetParent(lVar6,(__this->fields).LINETrans,0);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cbf40 = pcVar4;
    }
    lVar6 = (*DAT_1826cbf40)(lVar5);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar7 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
    if (lVar6 == 0) goto LAB_180959e44;
    local_38 = *puVar7;
    local_30 = *(float *)(puVar7 + 1);
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240(
                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ca9c0 = pcVar4;
    }
    (*DAT_1826ca9c0)(lVar6,&local_38);
  }
  lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                    (lVar5,Method_UnityEngine_GameObject_GetComponent<KITLineRenderer>__);
  if (lVar5 != 0) {
    if (DAT_1826c4fb5 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce40 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce44 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4fb5 = '\x01';
    }
    lVar6 = UnityEngine_Component__GetComponent<Renderer>
                      (lVar5,Method_UnityEngine_Component_GetComponent<LineRenderer>__);
    *(longlong *)(lVar5 + 0x18) = lVar6;
    if (lVar6 != 0) {
      if (DAT_1826cee48 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cee48 = pcVar4;
      }
      (*DAT_1826cee48)(lVar6,1);
      lVar6 = *(longlong *)(lVar5 + 0x18);
      if (lVar6 != 0) {
        if (DAT_1826cca18 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.LineRenderer::set_positionCount(System.Int32)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.LineRenderer::set_positionCount(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cca18 = pcVar4;
        }
        (*DAT_1826cca18)(lVar6,1);
        lVar5 = *(longlong *)(lVar5 + 0x18);
        if (lVar5 != 0) {
          local_38._0_4_ = (startPos->fields).x;
          local_38._4_4_ = (startPos->fields).y;
          local_30 = (startPos->fields).z;
          if (DAT_1826ccaf8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.LineRenderer::SetPosition_Injected(System.Int32,UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.LineRenderer::SetPosition_Injected(System.Int32,UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ccaf8 = pcVar4;
          }
          (*DAT_1826ccaf8)(lVar5,0,&local_38);
          return;
        }
      }
    }
  }
LAB_180959e44:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGo$$AddLinePoint @ 180959f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__AddLinePoint(KITChopGo_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  KITLineRenderer_o *__this_00;
  undefined8 uVar5;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c5039 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbdc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5039 = '\x01';
  }
  pUVar2 = (__this->fields).LINETrans;
  iVar1 = (__this->fields).count;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cac48 = pcVar3;
    }
    lVar4 = (*DAT_1826cac48)(pUVar2,iVar1);
    if (lVar4 != 0) {
      __this_00 = (KITLineRenderer_o *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<KITLineRenderer>__);
      if (__this_00 != (KITLineRenderer_o *)0x0) {
        local_28._0_4_ = (pos->fields).x;
        local_28._4_4_ = (pos->fields).y;
        local_28._8_4_ = (pos->fields).z;
        KITLineRenderer__AddPosition(__this_00,(UnityEngine_Vector3_o *)local_28,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGo$$CloseLineRenderer @ 18095a050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__CloseLineRenderer(KITChopGo_o *__this,int32_t cnt,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c503a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbe0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbe4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c503a = '\x01';
  }
  pUVar1 = (__this->fields).LINETrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ca918 = pcVar3;
    }
    iVar2 = (*DAT_1826ca918)(pUVar1);
    while( true ) {
      iVar2 = iVar2 + -1;
      if (iVar2 < cnt) {
        return;
      }
      pUVar1 = (__this->fields).LINETrans;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cac48 = pcVar3;
      }
      lVar4 = (*DAT_1826cac48)(pUVar1,iVar2);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar4,Method_UnityEngine_Component_GetComponent<LineRenderer>__);
      if (lVar4 == 0) break;
      if (DAT_1826cee48 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cee48 = pcVar3;
      }
      (*DAT_1826cee48)(lVar4,0);
      pUVar1 = (__this->fields).LINETrans;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cac48 = pcVar3;
      }
      lVar4 = (*DAT_1826cac48)(pUVar1);
      if (lVar4 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (lVar4 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGo$$HideLine @ 18095a300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__HideLine(KITChopGo_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fb6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fb6 = '\x01';
  }
  pUVar1 = (__this->fields).LINETrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ca918 = pcVar3;
    }
    iVar2 = (*DAT_1826ca918)(pUVar1);
    while( true ) {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return;
      }
      pUVar1 = (__this->fields).LINETrans;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cac48 = pcVar3;
      }
      lVar4 = (*DAT_1826cac48)(pUVar1,iVar2);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar4,Method_UnityEngine_Component_GetComponent<LineRenderer>__);
      if (lVar4 == 0) break;
      if (DAT_1826cee48 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cee48 = pcVar3;
      }
      (*DAT_1826cee48)(lVar4,0);
      pUVar1 = (__this->fields).LINETrans;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cac48 = pcVar3;
      }
      lVar4 = (*DAT_1826cac48)(pUVar1);
      if (lVar4 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (lVar4 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGo$$<SetKnifeCount>b__20_0 @ 18095a590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__<SetKnifeCount>b__20_0(KITChopGo_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f78 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f78 = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if (pKVar1 == (KITChopGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pKVar1->fields).enable == false) {
    return;
  }
  KITChopGo__GameStop(__this,(MethodInfo *)0x0);
  return;
}


// ==== KITChopGo$$<OnKnifeContinue>b__21_0 @ 18095a630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo__<OnKnifeContinue>b__21_0(KITChopGo_o *__this,MethodInfo *method)

{
  KITKnifeCtrl_o *pKVar1;
  UnityEngine_Animator_o *pUVar2;
  KITKnifeRay_o *pKVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  pKVar1 = (__this->fields).knife;
  if (pKVar1 != (KITKnifeCtrl_o *)0x0) {
    pUVar2 = (pKVar1->fields).anim;
    (pKVar1->fields).isCtrl = true;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdea0 = pcVar4;
      }
      (*DAT_1826cdea0)(pUVar2,0);
      pKVar3 = (pKVar1->fields).knifeRay;
      if (pKVar3 != (KITKnifeRay_o *)0x0) {
        (pKVar3->fields).isLoading = true;
        (pKVar3->fields).isUpdate = true;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopGo.<>c__DisplayClass24_0$$<DisplayFoodEnd>b__0 @ 18095a6c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopGo_<>c__DisplayClass24_0__<DisplayFoodEnd>b__0
               (KITChopGo___c__DisplayClass24_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5002 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52070 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52074 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5002 = '\x01';
  }
  pUVar1 = (__this->fields).trans;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                    (pUVar1,Method_UnityEngine_GameObject_GetComponent<Rigidbody>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(uVar2,0);
  return;
}


