// ==== GenericBallBehaviour$$get_GetBallType @ 1805e6350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GenericBallBehaviour__get_GetBallType(GenericBallBehaviour_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b96 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b96 = '\x01';
  }
  iVar1 = (__this->fields).______;
  if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826c46c3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27508 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2750c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46c3 = '\x01';
  }
  if (iVar1 == 0) {
    return 3;
  }
  iVar2 = TurnController_TypeInfo->static_fields->gameType;
  if (iVar2 == 0) {
    if (iVar1 != 8) {
      return (8 < iVar1) + 1;
    }
switchD_1805e647d_caseD_8:
    return 0xb;
  }
  if (iVar2 == 1) {
    if (TurnController_TypeInfo->static_fields->gameMode == 2) {
      return 0;
    }
    switch(iVar1) {
    case 1:
      return 4;
    case 2:
      return 5;
    case 3:
      return 6;
    case 4:
      return 7;
    case 5:
      return 8;
    case 6:
      return 9;
    case 7:
      return 10;
    case 8:
      goto switchD_1805e647d_caseD_8;
    case 9:
      return 0xc;
    }
  }
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__LogError(STR_Type_wasn_t_found_27208b0,0);
  return 0;
}


// ==== GenericBallBehaviour$$set_IsMoving @ 1805e65c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GenericBallBehaviour__set_IsMoving
               (GenericBallBehaviour_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._IsMoving_k__BackingField = value;
  return;
}


// ==== GenericBallBehaviour$$get_HitCushion @ 1805e65d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GenericBallBehaviour__get_HitCushion(GenericBallBehaviour_o *__this,MethodInfo *method)

{
  return (__this->fields)._HitCushion_k__BackingField;
}


// ==== GenericBallBehaviour$$set_HitCushion @ 1805e65e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GenericBallBehaviour__set_HitCushion
               (GenericBallBehaviour_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._HitCushion_k__BackingField = value;
  return;
}


// ==== GenericBallBehaviour$$Awake @ 1805e65f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GenericBallBehaviour__Awake(GenericBallBehaviour_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  UnityEngine_Rigidbody_o *pUVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b88 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b88 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar4 = UnityEngine_Object__get_name(lVar3,0);
  uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar1 = System_Number__TryParseInt32(uVar4,7,uVar5,&(__this->fields).______,0);
  if (cVar1 == '\0') {
    (__this->fields).______ = 0;
  }
  pUVar6 = (UnityEngine_Rigidbody_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Rigidbody>__);
  (__this->fields).rigidBodyRef = pUVar6;
  return;
}


// ==== GenericBallBehaviour$$Start @ 1805e6710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GenericBallBehaviour__Start(GenericBallBehaviour_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_18;
  ulonglong uStack_10;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    local_18 = 0;
    uStack_10 = uStack_10 & 0xffffffff00000000;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cade8 = pcVar1;
    }
    (*DAT_1826cade8)(lVar2,&local_18);
    (__this->fields).awakePos.fields.x = (float)(undefined4)local_18;
    (__this->fields).awakePos.fields.y = (float)local_18._4_4_;
    (__this->fields).awakePos.fields.z = (float)uStack_10;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdc30 = pcVar1;
    }
    lVar2 = (*DAT_1826cdc30)(__this);
    if (lVar2 != 0) {
      local_18 = 0;
      uStack_10 = 0;
      if (DAT_1826cb1e0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240(
                               "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cb1e0 = pcVar1;
      }
      (*DAT_1826cb1e0)(lVar2,&local_18);
      (__this->fields).awakeRot.fields.x = (float)(undefined4)local_18;
      (__this->fields).awakeRot.fields.y = (float)local_18._4_4_;
      (__this->fields).awakeRot.fields.z = (float)uStack_10;
      (__this->fields).awakeRot.fields.w = (float)uStack_10._4_4_;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GenericBallBehaviour$$SetResetPos @ 1805e6890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GenericBallBehaviour__SetResetPos(GenericBallBehaviour_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_18;
  float local_10;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_18 = 0;
  local_10 = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cade8 = pcVar1;
  }
  (*DAT_1826cade8)(lVar2,&local_18);
  (__this->fields).ResetPos.fields.x = (float)(undefined4)local_18;
  (__this->fields).ResetPos.fields.y = (float)local_18._4_4_;
  (__this->fields).ResetPos.fields.z = local_10;
  return;
}


// ==== GenericBallBehaviour$$ReSetPos @ 1805e6960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GenericBallBehaviour__ReSetPos(GenericBallBehaviour_o *__this,MethodInfo *method)

{
  PoolGameManager_o *pPVar1;
  UnityEngine_Transform_o *pUVar2;
  ShotProgressController_o *pSVar3;
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b94 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b94 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar5;
  }
  lVar6 = (*DAT_1826cdc30)(__this);
  pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
  if ((pPVar1 != (PoolGameManager_o *)0x0) && (lVar6 != 0)) {
    pUVar2 = (pPVar1->fields).BallContainerTrans;
    if (DAT_1826cb658 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cb658 = pcVar5;
    }
    (*DAT_1826cb658)(lVar6,pUVar2,1);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(__this);
    if (lVar6 != 0) {
      local_28._0_4_ = (__this->fields).ResetPos.fields.x;
      local_28._4_4_ = (__this->fields).ResetPos.fields.y;
      local_20 = CONCAT44(local_20._4_4_,(__this->fields).ResetPos.fields.z);
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cb220 = pcVar5;
      }
      (*DAT_1826cb220)(lVar6,&local_28);
      pSVar3 = (__this->fields).shotProgressController;
      if ((pSVar3 != (ShotProgressController_o *)0x0) &&
         (pSVar4 = (pSVar3->fields)._Balls_k__BackingField,
         pSVar4 != (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0)) {
        System_Collections_Generic_List<lossItemInfo>__Add(pSVar4,__this);
        GenericBallBehaviour__DeactivateAllBallColliders(__this,true,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GenericBallBehaviour$$ReSetInitPos @ 1805e6b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GenericBallBehaviour__ReSetInitPos(GenericBallBehaviour_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody_o *pUVar1;
  PoolGameManager_o *pPVar2;
  UnityEngine_Transform_o *pUVar3;
  ShotProgressController_o *pSVar4;
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar5;
  bool bVar6;
  char cVar7;
  longlong lVar8;
  code *pcVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong *plVar13;
  int iVar14;
  longlong *plVar15;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3b38 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b38 = '\x01';
  }
  lVar8 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
  if (lVar8 == 0) goto LAB_1805e6ff3;
  if (DAT_1826cee48 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cee48 = pcVar9;
  }
  (*DAT_1826cee48)(lVar8,1);
  pUVar1 = (__this->fields).rigidBodyRef;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  if (pUVar1 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_1805e6ff3;
  local_38 = *puVar10;
  local_30 = *(float *)(puVar10 + 1);
  if (DAT_1826d2f38 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0(
                                  "UnityEngine.Rigidbody::set_velocity_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Rigidbody::set_velocity_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826d2f38 = pcVar9;
  }
  (*DAT_1826d2f38)(pUVar1,&local_38);
  pUVar1 = (__this->fields).rigidBodyRef;
  puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  if (pUVar1 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_1805e6ff3;
  local_38 = *puVar10;
  local_30 = *(float *)(puVar10 + 1);
  if (DAT_1826d2ed0 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0(
                                  "UnityEngine.Rigidbody::set_angularVelocity_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240(
                            "UnityEngine.Rigidbody::set_angularVelocity_Injected(UnityEngine.Vector3&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826d2ed0 = pcVar9;
  }
  (*DAT_1826d2ed0)(pUVar1,&local_38);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar9;
  }
  lVar8 = (*DAT_1826cdc30)(__this);
  if (lVar8 == 0) goto LAB_1805e6ff3;
  if (DAT_1826cabe8 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cabe8 = pcVar9;
  }
  lVar8 = (*DAT_1826cabe8)(lVar8);
  if (lVar8 == 0) goto LAB_1805e6ff3;
  lVar8 = UnityEngine_Object__get_name(lVar8,0);
  pPVar2 = PoolGameManager_TypeInfo->static_fields->SP;
  if ((pPVar2 == (PoolGameManager_o *)0x0) ||
     (pUVar3 = (pPVar2->fields).BallContainerTrans, pUVar3 == (UnityEngine_Transform_o *)0x0))
  goto LAB_1805e6ff3;
  lVar11 = UnityEngine_Object__get_name(pUVar3,0);
  if (lVar8 != lVar11) {
    if (((lVar8 != 0) && (lVar11 != 0)) &&
       (iVar14 = *(int *)(lVar8 + 0x10), iVar14 == *(int *)(lVar11 + 0x10))) {
      plVar13 = (longlong *)(lVar8 + 0x14);
      plVar15 = (longlong *)(lVar11 + 0x14);
      for (; 0xb < iVar14; iVar14 = iVar14 + -0xc) {
        if (((*plVar13 != *plVar15) || (plVar13[1] != plVar15[1])) || (plVar13[2] != plVar15[2])) {
          bVar6 = false;
          goto LAB_1805e6e28;
        }
        plVar13 = plVar13 + 3;
        plVar15 = plVar15 + 3;
      }
      if (0 < iVar14) {
        lVar8 = (longlong)plVar15 - (longlong)plVar13;
        do {
          if ((int)*plVar13 != *(int *)((longlong)plVar13 + lVar8)) break;
          plVar13 = (longlong *)((longlong)plVar13 + 4);
          iVar14 = iVar14 + -2;
        } while (0 < iVar14);
      }
      bVar6 = iVar14 < 1;
LAB_1805e6e28:
      if (bVar6) goto LAB_1805e6e8b;
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar9 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cdc30 = pcVar9;
    }
    lVar8 = (*DAT_1826cdc30)(__this);
    pPVar2 = PoolGameManager_TypeInfo->static_fields->SP;
    if ((pPVar2 == (PoolGameManager_o *)0x0) || (lVar8 == 0)) goto LAB_1805e6ff3;
    UnityEngine_Transform__SetParent(lVar8,(pPVar2->fields).BallContainerTrans,0);
  }
LAB_1805e6e8b:
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar9;
  }
  lVar8 = (*DAT_1826cdc30)(__this);
  if (lVar8 != 0) {
    local_38._0_4_ = (__this->fields).awakePos.fields.x;
    local_38._4_4_ = (__this->fields).awakePos.fields.y;
    local_30 = (__this->fields).awakePos.fields.z;
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cb220 = pcVar9;
    }
    (*DAT_1826cb220)(lVar8,&local_38);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar9 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cdc30 = pcVar9;
    }
    lVar8 = (*DAT_1826cdc30)(__this);
    if (lVar8 != 0) {
      local_28._0_4_ = (__this->fields).awakeRot.fields.x;
      local_28._4_4_ = (__this->fields).awakeRot.fields.y;
      uStack_20._0_4_ = (__this->fields).awakeRot.fields.z;
      uStack_20._4_4_ = (__this->fields).awakeRot.fields.w;
      if (DAT_1826cab28 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240(
                                "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cab28 = pcVar9;
      }
      (*DAT_1826cab28)(lVar8,&local_28);
      pSVar4 = (__this->fields).shotProgressController;
      if ((pSVar4 != (ShotProgressController_o *)0x0) &&
         (pSVar5 = (pSVar4->fields)._Balls_k__BackingField,
         pSVar5 != (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0)) {
        cVar7 = System_Collections_Generic_List<Node>__Contains(pSVar5,__this);
        if (cVar7 == '\0') {
          pSVar4 = (__this->fields).shotProgressController;
          if ((pSVar4 == (ShotProgressController_o *)0x0) ||
             (pSVar5 = (pSVar4->fields)._Balls_k__BackingField,
             pSVar5 == (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0))
          goto LAB_1805e6ff3;
          System_Collections_Generic_List<lossItemInfo>__Add(pSVar5,__this);
        }
        GenericBallBehaviour__DeactivateAllBallColliders(__this,true,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1805e6ff3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GenericBallBehaviour$$PassDependencies @ 1805e70d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GenericBallBehaviour__PassDependencies
               (GenericBallBehaviour_o *__this,ShotProgressController_o *shotProgressController,
               ShotResultController_o *shotResultController,FreeBallController_o *freeBallController
               ,SoundController_o *soundController,MethodInfo *method)

{
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b3f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b3f = '\x01';
  }
  (__this->fields).shotProgressController = shotProgressController;
  (__this->fields).shotResultController = shotResultController;
  (__this->fields).freeBallController = freeBallController;
  (__this->fields).soundController = soundController;
  if ((shotProgressController == (ShotProgressController_o *)0x0) ||
     (pSVar1 = (shotProgressController->fields)._Balls_k__BackingField,
     pSVar1 == (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,__this,Method_System_Collections_Generic_List<GenericBallBehaviour>_Add__);
  return;
}


// ==== GenericBallBehaviour$$DeactivateAllBallColliders @ 1805e71b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GenericBallBehaviour__DeactivateAllBallColliders
               (GenericBallBehaviour_o *__this,bool isTrue,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c3b42 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b42 = '\x01';
  }
  lVar3 = Method_UnityEngine_Component_GetComponents<SphereCollider>__;
  if (__this != (GenericBallBehaviour_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar1;
    }
    lVar2 = (*DAT_1826cda70)(__this);
    if (lVar2 != 0) {
      lVar3 = (**(code **)**(undefined8 **)(lVar3 + 0x30))
                        (lVar2,(undefined8 *)**(undefined8 **)(lVar3 + 0x30));
      if (lVar3 != 0) {
        while( true ) {
          if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar5) {
            return;
          }
          if (*(uint *)(lVar3 + 0x18) <= uVar5) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          lVar2 = *(longlong *)(lVar3 + 0x20 + (longlong)(int)uVar5 * 8);
          if (lVar2 == 0) break;
          if (DAT_1826d31b0 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
            if (pcVar1 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826d31b0 = pcVar1;
          }
          (*DAT_1826d31b0)(lVar2,isTrue);
          uVar5 = uVar5 + 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GenericBallBehaviour$$Update @ 1805e7330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GenericBallBehaviour__Update(GenericBallBehaviour_o *__this,MethodInfo *method)

{
  PoolGameManager_o *pPVar1;
  UnityEngine_Rigidbody_o *pUVar2;
  float fVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3b37 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e8c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b37 = '\x01';
  }
  pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
  if (pPVar1 != (PoolGameManager_o *)0x0) {
    if ((pPVar1->fields).isenable == false) {
      return;
    }
    GenericBallBehaviour__CheckForLowSpeedBall(__this,(MethodInfo *)0x0);
    GenericBallBehaviour__StopBallRollingForever(__this,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).rigidBodyRef;
    if (pUVar2 != (UnityEngine_Rigidbody_o *)0x0) {
      local_58 = 0;
      local_50 = 0.0;
      if (DAT_1826d3030 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d3030 = pcVar4;
      }
      (*DAT_1826d3030)(pUVar2,&local_58);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar3 = DAT_182365f38;
      local_40 = local_50 * DAT_182365f38;
      local_48 = CONCAT44(local_58._4_4_ * DAT_182365f38,(float)local_58 * DAT_182365f38);
      if (DAT_1826d2f38 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Rigidbody::set_velocity_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Rigidbody::set_velocity_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d2f38 = pcVar4;
      }
      (*DAT_1826d2f38)(pUVar2,&local_48);
      pUVar2 = (__this->fields).rigidBodyRef;
      if (pUVar2 != (UnityEngine_Rigidbody_o *)0x0) {
        local_58 = 0;
        local_50 = 0.0;
        if (DAT_1826d30c0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Rigidbody::get_angularVelocity_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Rigidbody::get_angularVelocity_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d30c0 = pcVar4;
        }
        (*DAT_1826d30c0)(pUVar2,&local_58);
        local_48 = CONCAT44(local_58._4_4_ * fVar3,(float)local_58 * fVar3);
        local_40 = local_50 * fVar3;
        if (DAT_1826d2ed0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Rigidbody::set_angularVelocity_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Rigidbody::set_angularVelocity_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d2ed0 = pcVar4;
        }
        (*DAT_1826d2ed0)(pUVar2,&local_48);
        pUVar2 = (__this->fields).rigidBodyRef;
        if (pUVar2 != (UnityEngine_Rigidbody_o *)0x0) {
          local_58 = 0;
          local_50 = 0.0;
          if (DAT_1826d3030 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826d3030 = pcVar4;
          }
          (*DAT_1826d3030)(pUVar2,&local_58);
          if ((float)local_58 * (float)local_58 + local_58._4_4_ * local_58._4_4_ +
              local_50 * local_50 < DAT_182365c5c) {
            pUVar2 = (__this->fields).rigidBodyRef;
            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            puVar5 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
            if (pUVar2 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_1805e76b4;
            local_48 = *puVar5;
            local_40 = *(float *)(puVar5 + 1);
            if (DAT_1826d2f38 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Rigidbody::set_velocity_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240(
                                     "UnityEngine.Rigidbody::set_velocity_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826d2f38 = pcVar4;
            }
            (*DAT_1826d2f38)(pUVar2,&local_48);
          }
          pUVar2 = (__this->fields).rigidBodyRef;
          if (pUVar2 != (UnityEngine_Rigidbody_o *)0x0) {
            local_48 = 0;
            local_40 = 0.0;
            if (DAT_1826d3030 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240(
                                     "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826d3030 = pcVar4;
            }
            (*DAT_1826d3030)(pUVar2,&local_48);
            (__this->fields).m_preVelocity.fields.x = (float)(undefined4)local_48;
            (__this->fields).m_preVelocity.fields.y = (float)local_48._4_4_;
            (__this->fields).m_preVelocity.fields.z = local_40;
            return;
          }
        }
      }
    }
  }
LAB_1805e76b4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GenericBallBehaviour$$OnCollisionStay @ 1805e7750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GenericBallBehaviour__OnCollisionStay
               (GenericBallBehaviour_o *__this,UnityEngine_Collision_o *collision,MethodInfo *method
               )

{
  UnityEngine_Collider_o *pUVar1;
  PoolGameManager_o *pPVar2;
  UnityEngine_Rigidbody_o *pUVar3;
  char cVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int32_t local_res20 [2];
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b67 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b67 = '\x01';
  }
  if ((GenericBallBehaviour_TypeInfo->static_fields->isFirst != false) &&
     (GenericBallBehaviour_TypeInfo->static_fields->isTable != false)) {
    return;
  }
  if ((collision != (UnityEngine_Collision_o *)0x0) &&
     (pUVar1 = (collision->fields).m_Collider, pUVar1 != (UnityEngine_Collider_o *)0x0)) {
    lVar5 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<GenericBallBehaviour>__);
    pPVar2 = PoolGameManager_TypeInfo->static_fields->SP;
    if (pPVar2 != (PoolGameManager_o *)0x0) {
      if ((((pPVar2->fields).IsHit != false) && ((__this->fields).______ != 0)) &&
         ((pPVar2->fields).FirstBallHitInShot == false)) {
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar4 = UnityEngine_Object__op_Inequality(lVar5,0);
        if (cVar4 != '\0') {
          if (lVar5 == 0) goto LAB_1805e7b6e;
          if (*(int *)(lVar5 + 0x40) == 0) {
            pUVar1 = (collision->fields).m_Collider;
            if ((pUVar1 == (UnityEngine_Collider_o *)0x0) ||
               (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar1,0),
               lVar5 == 0)) goto LAB_1805e7b6e;
            cVar4 = UnityEngine_Component__CompareTag(lVar5,STR_Ball_2708f80);
            if (cVar4 != '\0') {
              if (GenericBallBehaviour_TypeInfo->static_fields->isFirst != false) {
                return;
              }
              pUVar3 = (__this->fields).rigidBodyRef;
              if (pUVar3 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_1805e7b6e;
              local_48 = 0;
              local_40 = 0;
              if (DAT_1826d3030 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0(
                                              "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240(
                                       "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826d3030 = pcVar6;
              }
              (*DAT_1826d3030)(pUVar3,&local_48);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              puVar7 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
              local_38 = *puVar7;
              local_30 = *(undefined4 *)(puVar7 + 1);
              local_28 = local_48;
              local_20 = CONCAT44(local_20._4_4_,local_40);
              cVar4 = UnityEngine_Vector3__op_Inequality(&local_28,&local_38);
              if (cVar4 != '\0') {
                GenericBallBehaviour_TypeInfo->static_fields->isFirst = true;
                local_res20[0] = (__this->fields).______;
                uVar8 = FUN_18011de60(int_TypeInfo,local_res20);
                uVar8 = System_String__Format(STR______0__26f9508,uVar8);
                if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                UnityEngine_Debug__Log(uVar8,0);
                pPVar2 = PoolGameManager_TypeInfo->static_fields->SP;
                if (pPVar2 == (PoolGameManager_o *)0x0) goto LAB_1805e7b6e;
                (pPVar2->fields).FirstBallHitInShot = true;
                pPVar2 = PoolGameManager_TypeInfo->static_fields->SP;
                if (pPVar2 == (PoolGameManager_o *)0x0) goto LAB_1805e7b6e;
                PoolGameManager__JudgeFirstError(pPVar2,(__this->fields).______,(MethodInfo *)0x0);
              }
            }
          }
        }
      }
      lVar5 = UnityEngine_Collision__get_transform(collision,0);
      if (lVar5 != 0) {
        cVar4 = UnityEngine_Component__CompareTag(lVar5,STR_Cushion_26f9260,0);
        if ((cVar4 != '\0') && (GenericBallBehaviour_TypeInfo->static_fields->isTable == false)) {
          pUVar3 = (__this->fields).rigidBodyRef;
          if (pUVar3 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_1805e7b6e;
          local_48 = 0;
          local_40 = 0;
          if (DAT_1826d3030 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826d3030 = pcVar6;
          }
          (*DAT_1826d3030)(pUVar3,&local_48);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar7 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
          local_28 = *puVar7;
          local_20 = CONCAT44(local_20._4_4_,*(undefined4 *)(puVar7 + 1));
          local_38 = local_48;
          local_30 = local_40;
          cVar4 = UnityEngine_Vector3__op_Inequality(&local_38,&local_28,0);
          if (cVar4 != '\0') {
            GenericBallBehaviour_TypeInfo->static_fields->isTable = true;
            pPVar2 = PoolGameManager_TypeInfo->static_fields->SP;
            if (pPVar2 == (PoolGameManager_o *)0x0) goto LAB_1805e7b6e;
            (pPVar2->fields).firstTableError = false;
          }
        }
        return;
      }
    }
  }
LAB_1805e7b6e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GenericBallBehaviour$$OnCollisionEnter @ 1805e7b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GenericBallBehaviour__OnCollisionEnter
               (GenericBallBehaviour_o *__this,UnityEngine_Collision_o *collision,MethodInfo *method
               )

{
  PoolGameManager_o *pPVar1;
  FreeBallController_o *pFVar2;
  UnityEngine_Collider_o *pUVar3;
  UnityEngine_Rigidbody_o *pUVar4;
  SoundController_o *pSVar5;
  UnityEngine_AudioSource_o *pUVar6;
  UnityEngine_AudioClip_array *pUVar7;
  ShotResultController_o *__this_00;
  il2cpp_array_size_t iVar8;
  char cVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  code *pcVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  UnityEngine_ContactPoint_array *pUVar16;
  float fVar17;
  undefined4 local_res20 [2];
  UnityEngine_Vector3_Fields local_a8;
  undefined8 local_98;
  undefined4 local_90;
  undefined1 local_88 [16];
  undefined8 local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  int32_t iStack_50;
  int32_t iStack_4c;
  
  if (DAT_1826c3b46 == '\0') {
    local_88._0_4_ = 0.0;
    local_88._4_4_ = 0.0;
    local_88._8_8_ = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b46 = '\x01';
  }
  pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
  if (pPVar1 != (PoolGameManager_o *)0x0) {
    if ((pPVar1->fields).isenable == false) {
      return;
    }
    pFVar2 = (__this->fields).freeBallController;
    if (pFVar2 != (FreeBallController_o *)0x0) {
      if ((pFVar2->fields)._FreeBallIsActive_k__BackingField != false) {
        return;
      }
      if ((collision != (UnityEngine_Collision_o *)0x0) &&
         (pUVar3 = (collision->fields).m_Collider, pUVar3 != (UnityEngine_Collider_o *)0x0)) {
        lVar11 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar3,Method_UnityEngine_Component_GetComponent<GenericBallBehaviour>__
                           );
        pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
        if (pPVar1 != (PoolGameManager_o *)0x0) {
          if ((((pPVar1->fields).IsHit != false) && ((__this->fields).______ == 0)) &&
             ((pPVar1->fields).FirstBallHitInShot == false)) {
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar9 = UnityEngine_Object__op_Inequality(lVar11,0);
            if (cVar9 != '\0') {
              pUVar3 = (collision->fields).m_Collider;
              if ((pUVar3 == (UnityEngine_Collider_o *)0x0) ||
                 (lVar12 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                     (pUVar3,0), lVar12 == 0)) goto LAB_1805e829b;
              cVar9 = UnityEngine_Component__CompareTag(lVar12,STR_Ball_2708f80);
              if (cVar9 != '\0') {
                pUVar4 = (__this->fields).rigidBodyRef;
                if (pUVar4 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_1805e829b;
                local_a8.x = 0.0;
                local_a8.y = 0.0;
                local_a8.z = 0.0;
                if (DAT_1826d3030 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar13 == (code *)0x0) {
                    uVar15 = FUN_180116240(
                                          "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar15,0);
                  }
                  DAT_1826d3030 = pcVar13;
                }
                (*DAT_1826d3030)(pUVar4,&local_a8);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                puVar14 = (undefined8 *)UnityEngine_Vector3__get_zero(local_88,0);
                local_98 = *puVar14;
                local_90 = *(undefined4 *)(puVar14 + 1);
                local_88._0_4_ = local_a8.x;
                local_88._4_4_ = local_a8.y;
                local_88._8_4_ = local_a8.z;
                cVar9 = UnityEngine_Vector3__op_Inequality(local_88,&local_98);
                if (cVar9 != '\0') {
                  if (lVar11 == 0) goto LAB_1805e829b;
                  local_res20[0] = *(undefined4 *)(lVar11 + 0x40);
                  uVar15 = FUN_18011de60(int_TypeInfo,local_res20);
                  uVar15 = System_String__Format(STR______0__26f9508,uVar15);
                  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  UnityEngine_Debug__Log(uVar15,0);
                  pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
                  if (pPVar1 == (PoolGameManager_o *)0x0) goto LAB_1805e829b;
                  (pPVar1->fields).FirstBallHitInShot = true;
                  pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
                  if (pPVar1 == (PoolGameManager_o *)0x0) goto LAB_1805e829b;
                  PoolGameManager__JudgeFirstError
                            (pPVar1,*(int32_t *)(lVar11 + 0x40),(MethodInfo *)0x0);
                }
              }
            }
          }
          lVar11 = UnityEngine_Collision__get_transform(collision,0);
          if (lVar11 != 0) {
            cVar9 = UnityEngine_Component__CompareTag(lVar11,STR_Cushion_26f9260);
            if (cVar9 != '\0') {
              pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
              if (pPVar1 == (PoolGameManager_o *)0x0) goto LAB_1805e829b;
              (pPVar1->fields).firstTableError = false;
              if (DAT_1826d3078 == '\0') {
                local_88._0_4_ = 0.0;
                local_88._4_4_ = 0.0;
                local_88._8_8_ = 0;
                local_78 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11998 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1199c + DAT_1826bf490))
                ;
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826d3078 = '\x01';
              }
              if ((collision->fields).m_LegacyContacts == (UnityEngine_ContactPoint_array *)0x0) {
                pUVar16 = (UnityEngine_ContactPoint_array *)
                          FUN_18010dcc0(UnityEngine_ContactPoint___TypeInfo,
                                        (collision->fields).m_ContactCount);
                (collision->fields).m_LegacyContacts = pUVar16;
                System_Array__Copy((collision->fields).m_ReusedContacts,pUVar16,
                                   (collision->fields).m_ContactCount,0);
              }
              pUVar16 = (collision->fields).m_LegacyContacts;
              if (pUVar16 == (UnityEngine_ContactPoint_array *)0x0) goto LAB_1805e829b;
              if ((int)pUVar16->max_length == 0) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              local_68._0_4_ = pUVar16->m_Items[0].fields.m_Point.fields.x;
              local_68._4_4_ = pUVar16->m_Items[0].fields.m_Point.fields.y;
              uStack_60 = *(undefined8 *)&pUVar16->m_Items[0].fields.m_Point.fields.z;
              local_58 = pUVar16->m_Items[0].fields.m_Normal.fields.y;
              fStack_54 = pUVar16->m_Items[0].fields.m_Normal.fields.z;
              iStack_50 = pUVar16->m_Items[0].fields.m_ThisColliderInstanceID;
              iStack_4c = pUVar16->m_Items[0].fields.m_OtherColliderInstanceID;
              local_a8.x = (__this->fields).m_preVelocity.fields.x;
              local_a8.y = (__this->fields).m_preVelocity.fields.y;
              local_a8.z = (__this->fields).m_preVelocity.fields.z;
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              if (DAT_1826d2147 == '\0') {
                local_88._0_4_ = 0.0;
                local_88._4_4_ = 0.0;
                local_88._8_8_ = 0;
                local_78 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b70 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b74 + DAT_1826bf490))
                ;
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826d2147 = '\x01';
              }
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              fVar17 = (local_58 * local_a8.y + uStack_60._4_4_ * local_a8.x +
                       fStack_54 * local_a8.z) * DAT_182366988;
              local_a8.y = local_58 * fVar17 + local_a8.y;
              local_a8.x = uStack_60._4_4_ * fVar17 + local_a8.x;
              local_a8.z = fStack_54 * fVar17 + local_a8.z;
              pUVar4 = (__this->fields).rigidBodyRef;
              puVar14 = (undefined8 *)FUN_181c169d0(local_88,&local_a8);
              uVar15 = *puVar14;
              local_88._8_4_ = *(undefined4 *)(puVar14 + 1);
              fVar17 = (float)FUN_181c174b0(&(__this->fields).m_preVelocity);
              local_88._0_8_ = uVar15;
              if (pUVar4 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_1805e829b;
              local_a8.y = SUB84(uVar15,4) * fVar17;
              local_a8.x = (float)uVar15 * fVar17;
              local_a8.z = (float)local_88._8_4_ * fVar17;
              if (DAT_1826d2f38 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0(
                                               "UnityEngine.Rigidbody::set_velocity_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar13 == (code *)0x0) {
                  uVar15 = FUN_180116240(
                                        "UnityEngine.Rigidbody::set_velocity_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826d2f38 = pcVar13;
              }
              (*DAT_1826d2f38)(pUVar4,&local_a8);
            }
            lVar11 = UnityEngine_Collision__get_transform(collision,0);
            if (lVar11 != 0) {
              cVar9 = UnityEngine_Component__CompareTag(lVar11,STR_Pocket_26f8af8);
              if (cVar9 != '\0') {
                pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
                if (pPVar1 == (PoolGameManager_o *)0x0) goto LAB_1805e829b;
                PoolGameManager__AddBallID(pPVar1,__this,(MethodInfo *)0x0);
                lVar11 = UnityEngine_Collision__get_transform(collision,0);
                if (lVar11 == 0) goto LAB_1805e829b;
                local_a8.x = 0.0;
                local_a8.y = 0.0;
                local_a8.z = 0.0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar13 == (code *)0x0) {
                    uVar15 = FUN_180116240(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar15,0);
                  }
                  DAT_1826cade8 = pcVar13;
                }
                (*DAT_1826cade8)(lVar11,&local_a8);
                local_88._0_4_ = local_a8.x;
                local_88._4_4_ = local_a8.y;
                local_88._8_4_ = local_a8.z;
                GenericBallBehaviour__PlayPotAnimation
                          (__this,(UnityEngine_Vector3_o *)local_88,(MethodInfo *)0x0);
                pSVar5 = (__this->fields).soundController;
                if (pSVar5 == (SoundController_o *)0x0) goto LAB_1805e829b;
                pUVar6 = (pSVar5->fields).audioSource;
                pUVar7 = (pSVar5->fields).soundBallPotted;
                if (pUVar7 == (UnityEngine_AudioClip_array *)0x0) goto LAB_1805e829b;
                iVar8 = pUVar7->max_length;
                if (DAT_1826cef00 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                 );
                  if (pcVar13 == (code *)0x0) {
                    uVar15 = FUN_180116240(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar15,0);
                  }
                  DAT_1826cef00 = pcVar13;
                }
                uVar10 = (*DAT_1826cef00)(0,(int)iVar8);
                if ((uint)pUVar7->max_length <= uVar10) {
                  uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                if (pUVar6 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1805e829b;
                UnityEngine_AudioSource__PlayOneShot(pUVar6,pUVar7->m_Items[(int)uVar10]);
              }
              lVar11 = UnityEngine_Collision__get_transform(collision,0);
              if (lVar11 != 0) {
                cVar9 = UnityEngine_Component__CompareTag(lVar11,STR_RailRuleCollider_26f9370);
                if (cVar9 != '\0') {
                  __this_00 = (__this->fields).shotResultController;
                  if (__this_00 == (ShotResultController_o *)0x0) goto LAB_1805e829b;
                  ShotResultController__AddHitRailBall
                            (__this_00,(__this->fields).______,(MethodInfo *)0x0);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1805e829b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GenericBallBehaviour$$OnCollisionExit @ 1805e8310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GenericBallBehaviour__OnCollisionExit
               (GenericBallBehaviour_o *__this,UnityEngine_Collision_o *collision,MethodInfo *method
               )

{
  PoolGameManager_o *pPVar1;
  UnityEngine_Rigidbody_o *pUVar2;
  SoundController_o *pSVar3;
  UnityEngine_AudioSource_o *pUVar4;
  ShotResultController_o *__this_00;
  il2cpp_array_size_t iVar5;
  char cVar6;
  uint uVar7;
  longlong lVar8;
  code *pcVar9;
  undefined8 uVar10;
  UnityEngine_AudioClip_array *pUVar11;
  float fVar12;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3b98 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b98 = '\x01';
  }
  pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
  if (pPVar1 == (PoolGameManager_o *)0x0) goto LAB_1805e8698;
  if ((pPVar1->fields).isenable != false) {
    if ((collision == (UnityEngine_Collision_o *)0x0) ||
       (lVar8 = UnityEngine_Collision__get_transform(collision,0), lVar8 == 0)) goto LAB_1805e8698;
    cVar6 = UnityEngine_Component__CompareTag(lVar8,STR_Ball_2708f80);
    if (cVar6 != '\0') {
      pUVar2 = (__this->fields).rigidBodyRef;
      if (pUVar2 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_1805e8698;
      local_48 = 0;
      local_40 = 0;
      if (DAT_1826d3030 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d3030 = pcVar9;
      }
      (*DAT_1826d3030)(pUVar2,&local_48);
      if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_38 = local_48;
      local_30 = CONCAT44(local_30._4_4_,local_40);
      fVar12 = (float)FUN_181c174b0(&local_38);
      if (DAT_182365c5c <= fVar12) {
        pUVar2 = (collision->fields).m_Rigidbody;
        if (pUVar2 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_1805e8698;
        local_48 = 0;
        local_40 = 0;
        if (DAT_1826d3030 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0(
                                        "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar9 == (code *)0x0) {
            uVar10 = FUN_180116240(
                                  "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826d3030 = pcVar9;
        }
        (*DAT_1826d3030)(pUVar2,&local_48);
        if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_38 = local_48;
        local_30 = CONCAT44(local_30._4_4_,local_40);
        fVar12 = (float)FUN_181c174b0(&local_38);
        if (DAT_182365c5c <= fVar12) {
          pSVar3 = (__this->fields).soundController;
          pUVar2 = (__this->fields).rigidBodyRef;
          if (pUVar2 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_1805e8698;
          local_48 = 0;
          local_40 = 0;
          if (DAT_1826d3030 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826d3030 = pcVar9;
          }
          (*DAT_1826d3030)(pUVar2,&local_48);
          local_38 = local_48;
          local_30 = CONCAT44(local_30._4_4_,local_40);
          fVar12 = (float)FUN_181c174b0(&local_38);
          if (pSVar3 == (SoundController_o *)0x0) goto LAB_1805e8698;
          pUVar4 = (pSVar3->fields).audioSource;
          if (fVar12 <= DAT_182365f50) {
            pUVar11 = (pSVar3->fields).soundBallCollisionLight;
            if (pUVar11 == (UnityEngine_AudioClip_array *)0x0) goto LAB_1805e8698;
            iVar5 = pUVar11->max_length;
            if (DAT_1826cef00 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0(
                                            "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                            );
              if (pcVar9 == (code *)0x0) {
                uVar10 = FUN_180116240(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cef00 = pcVar9;
            }
            uVar7 = (*DAT_1826cef00)(0,(int)iVar5);
            if ((uint)pUVar11->max_length <= uVar7) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
          }
          else {
            pUVar11 = (pSVar3->fields).soundBallCollisionHard;
            if (pUVar11 == (UnityEngine_AudioClip_array *)0x0) goto LAB_1805e8698;
            iVar5 = pUVar11->max_length;
            if (DAT_1826cef00 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0(
                                            "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                            );
              if (pcVar9 == (code *)0x0) {
                uVar10 = FUN_180116240(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cef00 = pcVar9;
            }
            uVar7 = (*DAT_1826cef00)(0,(int)iVar5);
            if ((uint)pUVar11->max_length <= uVar7) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
          }
          if (pUVar4 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1805e8698;
          UnityEngine_AudioSource__PlayOneShot(pUVar4,pUVar11->m_Items[(int)uVar7]);
        }
      }
    }
    lVar8 = UnityEngine_Collision__get_transform(collision,0);
    if (lVar8 == 0) {
LAB_1805e8698:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar6 = UnityEngine_Component__CompareTag(lVar8,STR_RailRuleCollider_26f9370);
    if (cVar6 != '\0') {
      __this_00 = (__this->fields).shotResultController;
      if (__this_00 == (ShotResultController_o *)0x0) goto LAB_1805e8698;
      ShotResultController__AddHitRailBall(__this_00,(__this->fields).______,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== GenericBallBehaviour$$PlayPotAnimation @ 1805e8720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GenericBallBehaviour__PlayPotAnimation
               (GenericBallBehaviour_o *__this,UnityEngine_Vector3_o *pocketPosition,
               MethodInfo *method)

{
  UnityEngine_Rigidbody_o *pUVar1;
  ShotProgressController_o *pSVar2;
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar3;
  ShotResultController_o *pSVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b49 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b49 = '\x01';
  }
  pUVar1 = (__this->fields).rigidBodyRef;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  if (pUVar1 != (UnityEngine_Rigidbody_o *)0x0) {
    local_38 = *puVar8;
    local_30 = *(undefined4 *)(puVar8 + 1);
    if (DAT_1826d2f38 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Rigidbody::set_velocity_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Rigidbody::set_velocity_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826d2f38 = pcVar9;
    }
    (*DAT_1826d2f38)(pUVar1,&local_38);
    pUVar1 = (__this->fields).rigidBodyRef;
    puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
    if (pUVar1 != (UnityEngine_Rigidbody_o *)0x0) {
      local_38 = *puVar8;
      local_30 = *(undefined4 *)(puVar8 + 1);
      if (DAT_1826d2ed0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Rigidbody::set_angularVelocity_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Rigidbody::set_angularVelocity_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d2ed0 = pcVar9;
      }
      (*DAT_1826d2ed0)(pUVar1);
      GenericBallBehaviour__DeactivateAllBallColliders(__this,false,(MethodInfo *)0x0);
      pSVar2 = (__this->fields).shotProgressController;
      if ((pSVar2 != (ShotProgressController_o *)0x0) &&
         (pSVar3 = (pSVar2->fields)._Balls_k__BackingField,
         pSVar3 != (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0)) {
        cVar6 = System_Collections_Generic_List<Node>__Contains
                          (pSVar3,__this,
                           Method_System_Collections_Generic_List<GenericBallBehaviour>_Contains__);
        lVar5 = Method_System_Collections_Generic_List<GenericBallBehaviour>_Remove__;
        if ((cVar6 != '\0') && ((__this->fields).______ != 0)) {
          pSVar2 = (__this->fields).shotProgressController;
          if ((pSVar2 == (ShotProgressController_o *)0x0) ||
             (pSVar3 = (pSVar2->fields)._Balls_k__BackingField,
             pSVar3 == (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0))
          goto LAB_1805e8951;
          puVar8 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<GenericBallBehaviour>_Remove__ +
                        0x18) + 0xc0) + 0x110);
          iVar7 = (*(code *)*puVar8)(pSVar3,__this,puVar8);
          if (-1 < iVar7) {
            puVar8 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar5 + 0x18) + 0xc0) + 0x120);
            (*(code *)*puVar8)(pSVar3,iVar7,puVar8);
          }
        }
        pSVar4 = (__this->fields).shotResultController;
        if ((pSVar4 != (ShotResultController_o *)0x0) &&
           (pSVar3 = (pSVar4->fields)._BallsPottedThisShot_k__BackingField,
           pSVar3 != (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0)) {
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar3,__this,
                     Method_System_Collections_Generic_List<GenericBallBehaviour>_Add__);
          GenericBallBehaviour__OnPostPotAnimation(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1805e8951:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GenericBallBehaviour$$OnPostPotAnimation @ 1805e8970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GenericBallBehaviour__OnPostPotAnimation(GenericBallBehaviour_o *__this,MethodInfo *method)

{
  PoolGameManager_o *pPVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b5c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b5c = '\x01';
  }
  if ((__this->fields).______ == 0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(__this);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar3,Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
      if (lVar3 != 0) {
        if (DAT_1826cee48 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cee48 = pcVar2;
        }
                    /* WARNING: Could not recover jumptable at 0x0001805e8ab3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826cee48)(lVar3,0);
        return;
      }
    }
  }
  else {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
    if ((pPVar1 != (PoolGameManager_o *)0x0) && (lVar3 != 0)) {
      UnityEngine_Transform__SetParent(lVar3,(pPVar1->fields).HideTrans,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GenericBallBehaviour$$CheckForLowSpeedBall @ 1805e8b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GenericBallBehaviour__CheckForLowSpeedBall(GenericBallBehaviour_o *__this,MethodInfo *method)

{
  ShotProgressController_o *pSVar1;
  UnityEngine_Rigidbody_o *pUVar2;
  ShotResultController_o *pSVar3;
  GenericBallBehaviour_o *pGVar4;
  char cVar5;
  code *pcVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ba0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ba0 = '\x01';
  }
  pSVar1 = (__this->fields).shotProgressController;
  if (pSVar1 == (ShotProgressController_o *)0x0) {
LAB_1805e8cf4:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar1->fields)._ShotIsInProgress_k__BackingField != false) {
    pUVar2 = (__this->fields).rigidBodyRef;
    if (pUVar2 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_1805e8cf4;
    local_38 = 0;
    local_30 = 0;
    if (DAT_1826d3030 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d3030 = pcVar6;
    }
    (*DAT_1826d3030)(pUVar2,&local_38);
    if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_28 = local_38;
    local_20 = CONCAT44(local_20._4_4_,local_30);
    fVar8 = (float)FUN_181c174b0(&local_28);
    if ((DAT_182365c5c <= fVar8) && ((__this->fields).______ != 0)) {
      pSVar3 = (__this->fields).shotResultController;
      if (pSVar3 == (ShotResultController_o *)0x0) goto LAB_1805e8cf4;
      if (DAT_1826d5933 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439b8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439bc + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d5933 = '\x01';
      }
      pGVar4 = (pSVar3->fields)._LowSpeedBall_k__BackingField;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Equality(pGVar4,0,0);
      if (cVar5 != '\0') {
        (pSVar3->fields)._LowSpeedBall_k__BackingField = __this;
      }
    }
  }
  return;
}


// ==== GenericBallBehaviour$$StopBallRollingForever @ 1805e8d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GenericBallBehaviour__StopBallRollingForever(GenericBallBehaviour_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Rigidbody_o *pUVar2;
  bool bVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b6e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b6e = '\x01';
  }
  pUVar2 = (__this->fields).rigidBodyRef;
  if (pUVar2 == (UnityEngine_Rigidbody_o *)0x0) {
LAB_1805e8f0a:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  local_30 = 0;
  if (DAT_1826d3030 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Rigidbody::get_velocity_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d3030 = pcVar4;
  }
  (*DAT_1826d3030)(pUVar2,&local_38);
  if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_28 = local_38;
  local_20 = CONCAT44(local_20._4_4_,local_30);
  fVar7 = (float)FUN_181c174b0(&local_28);
  bVar3 = fVar7 < DAT_182365c5c;
  bVar1 = (__this->fields)._IsMoving_k__BackingField;
  (__this->fields).nowIsMove = bVar1;
  if (bVar3) {
    if (bVar1 != false) {
      pUVar2 = (__this->fields).rigidBodyRef;
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar5 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
      if (pUVar2 != (UnityEngine_Rigidbody_o *)0x0) {
        local_28 = *puVar5;
        local_20 = CONCAT44(local_20._4_4_,*(undefined4 *)(puVar5 + 1));
        if (DAT_1826d2f38 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Rigidbody::set_velocity_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Rigidbody::set_velocity_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d2f38 = pcVar4;
        }
        (*DAT_1826d2f38)(pUVar2,&local_28);
        pUVar2 = (__this->fields).rigidBodyRef;
        puVar5 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
        if (pUVar2 != (UnityEngine_Rigidbody_o *)0x0) {
          local_28 = *puVar5;
          local_20 = CONCAT44(local_20._4_4_,*(undefined4 *)(puVar5 + 1));
          if (DAT_1826d2ed0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Rigidbody::set_angularVelocity_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.Rigidbody::set_angularVelocity_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826d2ed0 = pcVar4;
          }
          (*DAT_1826d2ed0)(pUVar2,&local_28);
          (__this->fields)._IsMoving_k__BackingField = false;
          return;
        }
      }
      goto LAB_1805e8f0a;
    }
  }
  else if (bVar1 == false) {
    (__this->fields)._IsMoving_k__BackingField = true;
  }
  return;
}


