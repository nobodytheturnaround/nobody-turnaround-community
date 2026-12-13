// ==== GunBalloonControl$$Init @ 1807b38f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GunBalloonControl__Init(GunBalloonControl_o *__this,MethodInfo *method)

{
  char cVar1;
  int iVar2;
  System_Collections_Generic_List_GunBalloonCom__o *pSVar3;
  longlong lVar4;
  GunBalloonCom_o *__this_00;
  undefined8 uVar5;
  UnityEngine_Transform_array *pUVar6;
  uint uVar7;
  int iVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4704 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4704 = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_GunBalloonCom__o *)
           FUN_18011e230(System_Collections_Generic_List<GunBalloonCom>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<GunBalloonCom>__ctor__);
  (__this->fields).balloonsCom = pSVar3;
  uVar7 = 0;
  pUVar6 = (__this->fields).trans;
  while (pUVar6 != (UnityEngine_Transform_array *)0x0) {
    if ((int)pUVar6->max_length <= (int)uVar7) {
      return;
    }
    iVar8 = 0;
    while( true ) {
      pUVar6 = (__this->fields).trans;
      if (pUVar6 == (UnityEngine_Transform_array *)0x0) goto LAB_1807b3ad0;
      if ((uint)pUVar6->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (pUVar6->m_Items[(int)uVar7] == (UnityEngine_Transform_o *)0x0) goto LAB_1807b3ad0;
      lVar4 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform();
      if (lVar4 == 0) goto LAB_1807b3ad0;
      iVar2 = UnityEngine_Transform__get_childCount(lVar4);
      pUVar6 = (__this->fields).trans;
      if (iVar2 <= iVar8) break;
      if (pUVar6 == (UnityEngine_Transform_array *)0x0) goto LAB_1807b3ad0;
      if ((uint)pUVar6->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (pUVar6->m_Items[(int)uVar7] == (UnityEngine_Transform_o *)0x0) goto LAB_1807b3ad0;
      lVar4 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                        (pUVar6->m_Items[(int)uVar7],0);
      if (lVar4 == 0) goto LAB_1807b3ad0;
      lVar4 = UnityEngine_Transform__GetChild(lVar4,iVar8,0);
      if (lVar4 == 0) goto LAB_1807b3ad0;
      __this_00 = (GunBalloonCom_o *)UnityEngine_Component__GetComponent<Renderer>(lVar4);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar1 = UnityEngine_Object__op_Inequality(__this_00);
      if (cVar1 != '\0') {
        if (__this_00 == (GunBalloonCom_o *)0x0) goto LAB_1807b3ad0;
        GunBalloonCom__Init(__this_00,(MethodInfo *)0x0);
        if ((__this->fields).balloonsCom == (System_Collections_Generic_List_GunBalloonCom__o *)0x0)
        goto LAB_1807b3ad0;
        System_Collections_Generic_List<lossItemInfo>__Add();
      }
      iVar8 = iVar8 + 1;
    }
    uVar7 = uVar7 + 1;
  }
LAB_1807b3ad0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GunBalloonControl$$HitBalloon @ 1807b3b00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GunBalloonControl__HitBalloon
               (GunBalloonControl_o *__this,UnityEngine_Transform_o *start,
               UnityEngine_Transform_o *target,MethodInfo *method)

{
  RZGunGameManager_o *__this_00;
  undefined8 uVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  UnityEngine_Collider_o *m_collider;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 local_res10 [2];
  undefined4 uVar8;
  undefined8 local_d8;
  float local_d0;
  undefined8 local_c8;
  float local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  
  if (DAT_1826c46a3 == '\0') {
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e1c + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46a3 = '\x01';
  }
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_60 = 0;
  if (start != (UnityEngine_Transform_o *)0x0) {
    local_b8 = 0;
    local_b0 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cade8 = pcVar3;
    }
    (*DAT_1826cade8)(start,&local_b8);
    if (target != (UnityEngine_Transform_o *)0x0) {
      local_d8 = 0;
      local_d0 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cade8 = pcVar3;
      }
      (*DAT_1826cade8)(target,&local_d8);
      local_c8 = 0;
      local_c0 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cade8 = pcVar3;
      }
      (*DAT_1826cade8)(start,&local_c8);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar1 = _UNK_182366fc8;
      uVar4 = _DAT_182366fc0;
      fVar5 = (float)local_d8 - (float)local_c8;
      fVar6 = local_d8._4_4_ - local_c8._4_4_;
      fVar7 = local_d0 - local_c0;
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (DAT_1826cdf70 == '\0') {
        local_a8 = 0;
        uStack_a0 = 0;
        local_98 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x185e8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x185ec + DAT_1826bf490),
                      &local_a8);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826cdf70 = '\x01';
      }
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_a8 = uVar4;
      uStack_a0 = uVar1;
      local_c8 = CONCAT44(fVar6,fVar5);
      local_d8 = local_b8;
      local_d0 = (float)local_b0;
      uVar8 = 0;
      local_c0 = fVar7;
      UnityEngine_Debug__DrawRay(&local_d8,&local_c8,&local_a8,DAT_182366598,1,0);
      local_b8 = 0;
      local_b0 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cade8 = pcVar3;
      }
      (*DAT_1826cade8)(start,&local_b8);
      local_c8 = 0;
      local_c0 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cade8 = pcVar3;
      }
      (*DAT_1826cade8)(target,&local_c8);
      local_d8 = 0;
      local_d0 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cade8 = pcVar3;
      }
      (*DAT_1826cade8)(start,&local_d8);
      fVar5 = (float)local_c8 - (float)local_d8;
      fVar6 = local_c8._4_4_ - local_d8._4_4_;
      fVar7 = local_c0 - local_d0;
      local_res10[0] = 0;
      if (DAT_1826d2e80 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d2e80 = pcVar3;
      }
      (*DAT_1826d2e80)(local_res10);
      local_c8 = CONCAT44(fVar6,fVar5);
      local_d8 = local_b8;
      local_d0 = (float)local_b0;
      local_c0 = fVar7;
      cVar2 = FUN_181c550a0(local_res10,&local_d8,&local_c8,&local_88,DAT_1823668bc,
                            CONCAT44(uVar8,0xfffffffb),0);
      if (cVar2 != '\0') {
        uVar4 = FUN_181c55cd0(&local_88);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar2 = UnityEngine_Object__op_Inequality(uVar4);
        if (cVar2 == '\0') {
          __this_00 = RZGunGameManager_TypeInfo->static_fields->SP;
          if (__this_00 == (RZGunGameManager_o *)0x0) goto LAB_1807b3f90;
          RZGunGameManager__ShowConfetti(__this_00,(MethodInfo *)0x0);
        }
        else {
          m_collider = (UnityEngine_Collider_o *)FUN_181c55cd0(&local_88);
          GunBalloonControl__IsHit(__this,m_collider,(MethodInfo *)0x0);
        }
      }
      return;
    }
  }
LAB_1807b3f90:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GunBalloonControl$$IsHit @ 1807b4020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GunBalloonControl__IsHit
               (GunBalloonControl_o *__this,UnityEngine_Collider_o *m_collider,MethodInfo *method)

{
  RZGunGameManager_o *pRVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826c46a6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46a6 = '\x01';
  }
  if (m_collider != (UnityEngine_Collider_o *)0x0) {
    lVar3 = UnityEngine_Component__GetComponent<Renderer>(m_collider);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(lVar3);
    if (cVar2 == '\0') {
      pRVar1 = RZGunGameManager_TypeInfo->static_fields->SP;
      if (pRVar1 != (RZGunGameManager_o *)0x0) {
        RZGunGameManager__ShowConfetti(pRVar1,(MethodInfo *)0x0);
        return false;
      }
    }
    else if (lVar3 != 0) {
      *(undefined1 *)(lVar3 + 0x28) = 0;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(lVar3);
      if (lVar5 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar4;
        }
        (*DAT_1826ccce0)(lVar5,0);
        pRVar1 = RZGunGameManager_TypeInfo->static_fields->SP;
        if (pRVar1 != (RZGunGameManager_o *)0x0) {
          RZGunGameManager__ShowColorEffect(pRVar1,*(int32_t *)(lVar3 + 0x18),(MethodInfo *)0x0);
          return true;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


