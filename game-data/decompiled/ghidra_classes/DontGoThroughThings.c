// ==== DontGoThroughThings$$Start @ 181d7e9c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DontGoThroughThings__Start(DontGoThroughThings_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody_o *pUVar1;
  UnityEngine_Collider_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 local_48;
  ulonglong uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  if (DAT_1826d59d1 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb64 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59d1 = '\x01';
  }
  pUVar1 = (UnityEngine_Rigidbody_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Rigidbody>__);
  (__this->fields).myRigidbody = pUVar1;
  pUVar2 = (UnityEngine_Collider_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Collider>__);
  (__this->fields).myCollider = pUVar2;
  pUVar1 = (__this->fields).myRigidbody;
  if (pUVar1 != (UnityEngine_Rigidbody_o *)0x0) {
    local_48 = 0;
    uStack_40 = uStack_40 & 0xffffffff00000000;
    if (DAT_1826d3208 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Rigidbody::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Rigidbody::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d3208 = pcVar3;
    }
    (*DAT_1826d3208)(pUVar1,&local_48);
    (__this->fields).previousPosition.fields.x = (float)(undefined4)local_48;
    (__this->fields).previousPosition.fields.y = (float)local_48._4_4_;
    (__this->fields).previousPosition.fields.z = (float)uStack_40;
    pUVar2 = (__this->fields).myCollider;
    if (pUVar2 != (UnityEngine_Collider_o *)0x0) {
      local_30 = 0;
      uStack_28 = 0;
      local_20 = 0;
      if (DAT_1826d2ff8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d2ff8 = pcVar3;
      }
      (*DAT_1826d2ff8)(pUVar2,&local_30);
      pUVar2 = (__this->fields).myCollider;
      if (pUVar2 != (UnityEngine_Collider_o *)0x0) {
        local_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        if (DAT_1826d2ff8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826d2ff8 = pcVar3;
        }
        (*DAT_1826d2ff8)(pUVar2,&local_48);
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar5 = uStack_28._4_4_;
        if ((float)local_38 <= uStack_28._4_4_) {
          fVar5 = (float)local_38;
        }
        pUVar2 = (__this->fields).myCollider;
        if (pUVar2 != (UnityEngine_Collider_o *)0x0) {
          local_30 = 0;
          uStack_28 = 0;
          local_20 = 0;
          if (DAT_1826d2ff8 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826d2ff8 = pcVar3;
          }
          (*DAT_1826d2ff8)(pUVar2,&local_30);
          if (local_20._4_4_ <= fVar5) {
            fVar5 = local_20._4_4_;
          }
          (__this->fields).minimumExtent = fVar5;
          (__this->fields).partialExtent = (DAT_182365f50 - (__this->fields).skinWidth) * fVar5;
          (__this->fields).sqrMinimumExtent = fVar5 * fVar5;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DontGoThroughThings$$FixedUpdate @ 181d7ec60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DontGoThroughThings__FixedUpdate(DontGoThroughThings_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int32_t iVar2;
  float fVar3;
  UnityEngine_Rigidbody_o *pUVar4;
  UnityEngine_Collider_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 local_res8 [2];
  undefined8 local_d8;
  float local_d0;
  undefined8 local_c8;
  float local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  
  if (DAT_1826d5a0c == '\0') {
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb5c + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a0c = '\x01';
  }
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  local_70 = 0;
  pUVar4 = (__this->fields).myRigidbody;
  if (pUVar4 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_181d7f0b8;
  local_d8 = 0;
  local_d0 = 0.0;
  if (DAT_1826d3208 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0(
                                  "UnityEngine.Rigidbody::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar7 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Rigidbody::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826d3208 = pcVar7;
  }
  (*DAT_1826d3208)(pUVar4,&local_d8);
  local_c8._0_4_ = (__this->fields).previousPosition.fields.x;
  local_c8._4_4_ = (__this->fields).previousPosition.fields.y;
  local_c0 = (__this->fields).previousPosition.fields.z;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar11 = (float)local_d8 - (float)local_c8;
  fVar12 = local_d8._4_4_ - local_c8._4_4_;
  fVar13 = local_d0 - local_c0;
  fVar10 = fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13;
  pfVar1 = &(__this->fields).sqrMinimumExtent;
  if (*pfVar1 <= fVar10 && fVar10 != *pfVar1) {
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (fVar10 < 0.0) {
      fVar10 = (float)FUN_1802694f4(fVar10);
    }
    else {
      fVar10 = SQRT(fVar10);
    }
    local_c8 = CONCAT44(fVar12,fVar11);
    iVar2 = (__this->fields).layerMask.fields.m_Mask;
    uVar8._0_4_ = (__this->fields).previousPosition.fields.x;
    uVar8._4_4_ = (__this->fields).previousPosition.fields.y;
    fVar3 = (__this->fields).previousPosition.fields.z;
    local_res8[0] = 0;
    local_c0 = fVar13;
    if (DAT_1826d2e80 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0(
                                    "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar8 = FUN_180116240(
                             "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826d2e80 = pcVar7;
    }
    (*DAT_1826d2e80)(local_res8);
    local_b8 = local_c8;
    local_b0 = CONCAT44(local_b0._4_4_,local_c0);
    local_c8 = uVar8;
    local_c0 = fVar3;
    cVar6 = FUN_181c550a0(local_res8,&local_c8,&local_b8,&local_98,fVar10,iVar2,0);
    if (cVar6 != '\0') {
      uVar8 = FUN_181c55cd0(&local_98);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Implicit(uVar8,0);
      if (cVar6 == '\0') {
        return;
      }
      lVar9 = FUN_181c55cd0(&local_98);
      if (lVar9 == 0) goto LAB_181d7f0b8;
      cVar6 = UnityEngine_Collider__get_isTrigger(lVar9,0);
      if (cVar6 != '\0') {
        lVar9 = FUN_181c55cd0(&local_98);
        uVar8 = STR_OnTriggerEnter_271a3e0;
        if (lVar9 == 0) goto LAB_181d7f0b8;
        pUVar5 = (__this->fields).myCollider;
        if (DAT_1826cdd98 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Component::SendMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Component::SendMessage(System.String,System.Object,UnityEngine.SendMessageOptions)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cdd98 = pcVar7;
        }
        (*DAT_1826cdd98)(lVar9,uVar8,pUVar5,0);
      }
      lVar9 = FUN_181c55cd0(&local_98);
      if (lVar9 == 0) goto LAB_181d7f0b8;
      cVar6 = UnityEngine_Collider__get_isTrigger(lVar9,0);
      if (cVar6 == '\0') {
        pUVar4 = (__this->fields).myRigidbody;
        local_c8 = local_98;
        local_c0 = (float)uStack_90;
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar3 = (__this->fields).partialExtent;
        fVar13 = local_c0 - (fVar13 / fVar10) * fVar3;
        if (pUVar4 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_181d7f0b8;
        local_c8 = CONCAT44(local_c8._4_4_ - (fVar12 / fVar10) * fVar3,
                            (float)local_c8 - (fVar11 / fVar10) * fVar3);
        local_c0 = fVar13;
        if (DAT_1826d3178 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Rigidbody::set_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Rigidbody::set_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826d3178 = pcVar7;
        }
        (*DAT_1826d3178)(pUVar4,&local_c8);
      }
    }
  }
  pUVar4 = (__this->fields).myRigidbody;
  if (pUVar4 != (UnityEngine_Rigidbody_o *)0x0) {
    local_c8 = 0;
    local_c0 = 0.0;
    if (DAT_1826d3208 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0(
                                    "UnityEngine.Rigidbody::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Rigidbody::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826d3208 = pcVar7;
    }
    (*DAT_1826d3208)(pUVar4,&local_c8);
    (__this->fields).previousPosition.fields.x = (float)local_c8;
    (__this->fields).previousPosition.fields.y = local_c8._4_4_;
    (__this->fields).previousPosition.fields.z = local_c0;
    return;
  }
LAB_181d7f0b8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DontGoThroughThings$$.ctor @ 181d7f120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DontGoThroughThings___ctor(DontGoThroughThings_o *__this,MethodInfo *method)

{
  (__this->fields).layerMask.fields.m_Mask = -1;
  (__this->fields).skinWidth = 0.1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


