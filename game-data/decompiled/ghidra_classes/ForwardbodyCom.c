// ==== ForwardbodyCom$$Init @ 180274130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ForwardbodyCom__Init(ForwardbodyCom_o *__this,int32_t cnt,MethodInfo *method)

{
  Forwardbody_array *pFVar1;
  undefined8 uVar2;
  RZMTBGameMgr_o *pRVar3;
  uint uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08d4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24364 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08d4 = '\x01';
  }
  if (cnt == -1) {
    if (DAT_1826c08ae == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24340 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24344 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c08ae = '\x01';
    }
    uVar4 = 0;
    pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
    if (pRVar3 != (RZMTBGameMgr_o *)0x0) {
      while (pFVar1 = (pRVar3->fields).ForwardBody, pFVar1 != (Forwardbody_array *)0x0) {
        if ((int)pFVar1->max_length <= (int)uVar4) {
          return;
        }
        if ((pRVar3 == (RZMTBGameMgr_o *)0x0) ||
           (pFVar1 = (pRVar3->fields).ForwardBody, pFVar1 == (Forwardbody_array *)0x0)) break;
        if ((uint)pFVar1->max_length <= uVar4) {
          uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar2,0);
        }
        if (pFVar1->m_Items[(int)uVar4] == (Forwardbody_o *)0x0) break;
        Forwardbody__AddCom(pFVar1->m_Items[(int)uVar4],__this,(MethodInfo *)0x0);
        uVar4 = uVar4 + 1;
        pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
        if (pRVar3 == (RZMTBGameMgr_o *)0x0) break;
      }
    }
  }
  else {
    pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
    if ((pRVar3 != (RZMTBGameMgr_o *)0x0) &&
       (pFVar1 = (pRVar3->fields).ForwardBody, pFVar1 != (Forwardbody_array *)0x0)) {
      if ((uint)pFVar1->max_length <= (uint)cnt) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      if (pFVar1->m_Items[cnt] != (Forwardbody_o *)0x0) {
        Forwardbody__AddCom(pFVar1->m_Items[cnt],__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ForwardbodyCom$$������ @ 180274300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ForwardbodyCom________(ForwardbodyCom_o *__this,MethodInfo *method)

{
  Forwardbody_array *pFVar1;
  undefined8 uVar2;
  RZMTBGameMgr_o *pRVar3;
  uint uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08ae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24344 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08ae = '\x01';
  }
  uVar4 = 0;
  pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if (pRVar3 != (RZMTBGameMgr_o *)0x0) {
    while (pFVar1 = (pRVar3->fields).ForwardBody, pFVar1 != (Forwardbody_array *)0x0) {
      if ((int)pFVar1->max_length <= (int)uVar4) {
        return;
      }
      if ((pRVar3 == (RZMTBGameMgr_o *)0x0) ||
         (pFVar1 = (pRVar3->fields).ForwardBody, pFVar1 == (Forwardbody_array *)0x0)) break;
      if ((uint)pFVar1->max_length <= uVar4) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      if (pFVar1->m_Items[(int)uVar4] == (Forwardbody_o *)0x0) break;
      Forwardbody__AddCom(pFVar1->m_Items[(int)uVar4],__this,(MethodInfo *)0x0);
      uVar4 = uVar4 + 1;
      pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
      if (pRVar3 == (RZMTBGameMgr_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ForwardbodyCom$$ComponentInit @ 180274400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ForwardbodyCom__ComponentInit
               (ForwardbodyCom_o *__this,UnityEngine_GameObject_o *obj,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c092e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24354 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c092e = '\x01';
  }
  (__this->fields).isForward = true;
  (__this->fields).forwardObj = obj;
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
    local_38 = 0;
    local_30 = 0.0;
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
    (*DAT_1826cade8)(lVar2,&local_38);
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cbf40 = pcVar1;
      }
      lVar2 = (*DAT_1826cbf40)(obj);
      if (lVar2 != 0) {
        local_28 = 0;
        local_20 = local_20 & 0xffffffff00000000;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar1 == (code *)0x0) {
            uVar3 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826cade8 = pcVar1;
        }
        (*DAT_1826cade8)(lVar2,&local_28);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        (__this->fields).length.fields.x = (float)local_38 - (float)local_28;
        (__this->fields).length.fields.y = local_38._4_4_ - local_28._4_4_;
        (__this->fields).length.fields.z = local_30 - (float)local_20;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ForwardbodyCom$$KeepDistanceUpdate @ 180274640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ForwardbodyCom__KeepDistanceUpdate(ForwardbodyCom_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08ac == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2436c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08ac = '\x01';
  }
  pUVar1 = (__this->fields).forwardObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    lVar3 = (*DAT_1826cbf40)(pUVar1);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar4 = (*DAT_1826cdc30)(__this);
    if (lVar4 != 0) {
      local_38 = 0;
      local_30 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cade8 = pcVar2;
      }
      (*DAT_1826cade8)(lVar4,&local_38);
      local_28._0_4_ = (__this->fields).length.fields.x;
      local_28._4_4_ = (__this->fields).length.fields.y;
      local_20 = CONCAT44(local_20._4_4_,(__this->fields).length.fields.z);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (lVar3 != 0) {
        local_28 = CONCAT44(local_38._4_4_ - local_28._4_4_,(float)local_38 - (float)local_28);
        local_20 = CONCAT44(local_20._4_4_,local_30 - (float)local_20);
        if (DAT_1826cb220 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cb220 = pcVar2;
        }
        (*DAT_1826cb220)(lVar3,&local_28);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ForwardbodyCom$$BoxColliderVertexPositions @ 180274870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_array *
ForwardbodyCom__BoxColliderVertexPositions(ForwardbodyCom_o *__this,MethodInfo *method)

{
  longlong lVar1;
  UnityEngine_Vector3_array *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826c08ab == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2434c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08ab = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<BoxCollider>__);
  pUVar2 = (UnityEngine_Vector3_array *)FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,10);
  if (lVar1 != 0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(lVar1);
    local_98 = 0;
    local_90 = 0.0;
    if (DAT_1826d2de8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d2de8 = pcVar3;
    }
    (*DAT_1826d2de8)(lVar1,&local_98);
    local_78 = 0;
    local_70 = 0.0;
    if (DAT_1826d2e68 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d2e68 = pcVar3;
    }
    (*DAT_1826d2e68)(lVar1,&local_78);
    local_88 = 0;
    local_80 = 0.0;
    if (DAT_1826d2e68 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d2e68 = pcVar3;
    }
    (*DAT_1826d2e68)(lVar1,&local_88);
    local_68 = 0;
    local_60 = 0.0;
    if (DAT_1826d2e68 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d2e68 = pcVar3;
    }
    (*DAT_1826d2e68)(lVar1,&local_68);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar7 = DAT_182365e44;
    fVar6 = local_60 * DAT_182365e44 + local_90;
    if (lVar4 != 0) {
      local_78 = CONCAT44(local_88._4_4_ * DAT_182365e44 + local_98._4_4_,
                          (float)local_78 * DAT_182365e44 + (float)local_98);
      local_88 = 0;
      local_80 = 0.0;
      local_70 = fVar6;
      if (DAT_1826cac28 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cac28 = pcVar3;
      }
      (*DAT_1826cac28)(lVar4,&local_78,&local_88);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(lVar1);
      local_98 = 0;
      local_90 = 0.0;
      if (DAT_1826d2de8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d2de8 = pcVar3;
      }
      (*DAT_1826d2de8)(lVar1,&local_98);
      local_68 = 0;
      local_60 = 0.0;
      if (DAT_1826d2e68 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d2e68 = pcVar3;
      }
      (*DAT_1826d2e68)(lVar1,&local_68);
      local_78 = 0;
      local_70 = 0.0;
      if (DAT_1826d2e68 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d2e68 = pcVar3;
      }
      (*DAT_1826d2e68)(lVar1,&local_78);
      local_58 = 0;
      local_50 = local_50 & 0xffffffff00000000;
      if (DAT_1826d2e68 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d2e68 = pcVar3;
      }
      (*DAT_1826d2e68)(lVar1,&local_58);
      fVar6 = (float)((uint)local_50 ^ DAT_182367740) * fVar7 + local_90;
      if (lVar4 != 0) {
        local_68 = CONCAT44(local_78._4_4_ * fVar7 + local_98._4_4_,
                            (float)((uint)local_68 ^ DAT_182367740) * fVar7 + (float)local_98);
        local_78 = 0;
        local_70 = 0.0;
        local_60 = fVar6;
        if (DAT_1826cac28 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cac28 = pcVar3;
        }
        (*DAT_1826cac28)(lVar4,&local_68,&local_78);
        fVar7 = ((float)local_88 - (float)local_78) * DAT_182365d98;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdc30 = pcVar3;
        }
        lVar1 = (*DAT_1826cdc30)(__this);
        if (lVar1 != 0) {
          local_58 = 0;
          local_50 = local_50 & 0xffffffff00000000;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cade8 = pcVar3;
          }
          (*DAT_1826cade8)(lVar1,&local_58);
          fVar6 = local_80;
          if (pUVar2 != (UnityEngine_Vector3_array *)0x0) {
            local_98 = CONCAT44(0x3e99999a,(int)local_58);
            local_90 = local_80;
            if ((int)pUVar2->max_length == 0) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            pUVar2->m_Items[0].fields.x = (float)(int)local_58;
            pUVar2->m_Items[0].fields.y = 0.3;
            pUVar2->m_Items[0].fields.z = local_80;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cdc30 = pcVar3;
            }
            lVar1 = (*DAT_1826cdc30)(__this);
            if (lVar1 != 0) {
              local_58 = 0;
              local_50 = local_50 & 0xffffffff00000000;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar3 == (code *)0x0) {
                  uVar5 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cade8 = pcVar3;
              }
              (*DAT_1826cade8)(lVar1,&local_58);
              local_88 = CONCAT44(0x3e99999a,(float)local_58 - fVar7);
              local_80 = fVar6;
              if ((uint)pUVar2->max_length < 2) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              pUVar2->m_Items[1].fields.x = (float)local_58 - fVar7;
              pUVar2->m_Items[1].fields.y = 0.3;
              pUVar2->m_Items[1].fields.z = fVar6;
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cdc30 = pcVar3;
              }
              lVar1 = (*DAT_1826cdc30)(__this);
              if (lVar1 != 0) {
                local_58 = 0;
                local_50 = local_50 & 0xffffffff00000000;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar3 == (code *)0x0) {
                    uVar5 = FUN_180116240(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cade8 = pcVar3;
                }
                (*DAT_1826cade8)(lVar1,&local_58);
                local_88 = CONCAT44(0x3e99999a,(float)local_58 + fVar7);
                if ((uint)pUVar2->max_length < 3) {
                  local_80 = fVar6;
                  uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar5,0);
                }
                pUVar2->m_Items[2].fields.x = (float)local_58 + fVar7;
                pUVar2->m_Items[2].fields.y = 0.3;
                pUVar2->m_Items[2].fields.z = fVar6;
                local_80 = fVar6;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar3 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cdc30 = pcVar3;
                }
                lVar1 = (*DAT_1826cdc30)(__this);
                if (lVar1 != 0) {
                  local_58 = 0;
                  local_50 = local_50 & 0xffffffff00000000;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar3 == (code *)0x0) {
                      uVar5 = FUN_180116240(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar5,0);
                    }
                    DAT_1826cade8 = pcVar3;
                  }
                  (*DAT_1826cade8)(lVar1,&local_58);
                  fVar8 = fVar7 + fVar7;
                  local_88 = CONCAT44(0x3e99999a,(float)local_58 - fVar8);
                  if ((uint)pUVar2->max_length < 4) {
                    local_80 = fVar6;
                    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar5,0);
                  }
                  pUVar2->m_Items[3].fields.x = (float)local_58 - fVar8;
                  pUVar2->m_Items[3].fields.y = 0.3;
                  pUVar2->m_Items[3].fields.z = fVar6;
                  local_80 = fVar6;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar3 == (code *)0x0) {
                      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar5,0);
                    }
                    DAT_1826cdc30 = pcVar3;
                  }
                  lVar1 = (*DAT_1826cdc30)(__this);
                  if (lVar1 != 0) {
                    local_58 = 0;
                    local_50 = local_50 & 0xffffffff00000000;
                    if (DAT_1826cade8 == (code *)0x0) {
                      pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar3 == (code *)0x0) {
                        uVar5 = FUN_180116240(
                                             "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar5,0);
                      }
                      DAT_1826cade8 = pcVar3;
                    }
                    (*DAT_1826cade8)(lVar1,&local_58);
                    local_88 = CONCAT44(0x3e99999a,(float)local_58 + fVar8);
                    if ((uint)pUVar2->max_length < 5) {
                      local_80 = fVar6;
                      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar5,0);
                    }
                    pUVar2->m_Items[4].fields.x = (float)local_58 + fVar8;
                    pUVar2->m_Items[4].fields.y = 0.3;
                    pUVar2->m_Items[4].fields.z = fVar6;
                    local_80 = fVar6;
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar3 == (code *)0x0) {
                        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar5,0);
                      }
                      DAT_1826cdc30 = pcVar3;
                    }
                    lVar1 = (*DAT_1826cdc30)(__this);
                    if (lVar1 != 0) {
                      local_58 = 0;
                      local_50 = local_50 & 0xffffffff00000000;
                      if (DAT_1826cade8 == (code *)0x0) {
                        pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar3 == (code *)0x0) {
                          uVar5 = FUN_180116240(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar5,0);
                        }
                        DAT_1826cade8 = pcVar3;
                      }
                      (*DAT_1826cade8)(lVar1,&local_58);
                      fVar6 = local_70;
                      local_88 = CONCAT44(0x3e99999a,(int)local_58);
                      local_80 = local_70;
                      if ((uint)pUVar2->max_length < 6) {
                        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar5,0);
                      }
                      pUVar2->m_Items[5].fields.x = (float)(int)local_58;
                      pUVar2->m_Items[5].fields.y = 0.3;
                      pUVar2->m_Items[5].fields.z = local_70;
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar3 == (code *)0x0) {
                          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar5,0);
                        }
                        DAT_1826cdc30 = pcVar3;
                      }
                      lVar1 = (*DAT_1826cdc30)(__this);
                      if (lVar1 != 0) {
                        local_58 = 0;
                        local_50 = local_50 & 0xffffffff00000000;
                        if (DAT_1826cade8 == (code *)0x0) {
                          pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                          if (pcVar3 == (code *)0x0) {
                            uVar5 = FUN_180116240(
                                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar5,0);
                          }
                          DAT_1826cade8 = pcVar3;
                        }
                        (*DAT_1826cade8)(lVar1,&local_58);
                        local_78 = CONCAT44(0x3e99999a,(float)local_58 - fVar7);
                        local_70 = fVar6;
                        if ((uint)pUVar2->max_length < 7) {
                          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar5,0);
                        }
                        pUVar2->m_Items[6].fields.x = (float)local_58 - fVar7;
                        pUVar2->m_Items[6].fields.y = 0.3;
                        pUVar2->m_Items[6].fields.z = fVar6;
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar3 == (code *)0x0) {
                            uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar5,0);
                          }
                          DAT_1826cdc30 = pcVar3;
                        }
                        lVar1 = (*DAT_1826cdc30)(__this);
                        if (lVar1 != 0) {
                          local_58 = 0;
                          local_50 = local_50 & 0xffffffff00000000;
                          if (DAT_1826cade8 == (code *)0x0) {
                            pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar3 == (code *)0x0) {
                              uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar5,0);
                            }
                            DAT_1826cade8 = pcVar3;
                          }
                          (*DAT_1826cade8)(lVar1,&local_58);
                          local_78 = CONCAT44(0x3e99999a,(float)local_58 - fVar8);
                          if ((uint)pUVar2->max_length < 8) {
                            local_70 = fVar6;
                            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar5,0);
                          }
                          pUVar2->m_Items[7].fields.x = (float)local_58 - fVar8;
                          pUVar2->m_Items[7].fields.y = 0.3;
                          pUVar2->m_Items[7].fields.z = fVar6;
                          local_70 = fVar6;
                          if (DAT_1826cdc30 == (code *)0x0) {
                            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()")
                            ;
                            if (pcVar3 == (code *)0x0) {
                              uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar5,0);
                            }
                            DAT_1826cdc30 = pcVar3;
                          }
                          lVar1 = (*DAT_1826cdc30)(__this);
                          if (lVar1 != 0) {
                            local_58 = 0;
                            local_50 = local_50 & 0xffffffff00000000;
                            if (DAT_1826cade8 == (code *)0x0) {
                              pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                              if (pcVar3 == (code *)0x0) {
                                uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar5,0);
                              }
                              DAT_1826cade8 = pcVar3;
                            }
                            (*DAT_1826cade8)(lVar1,&local_58);
                            local_78 = CONCAT44(0x3e99999a,(float)local_58 + fVar7);
                            if ((uint)pUVar2->max_length < 9) {
                              local_70 = fVar6;
                              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar5,0);
                            }
                            pUVar2->m_Items[8].fields.x = (float)local_58 + fVar7;
                            pUVar2->m_Items[8].fields.y = 0.3;
                            pUVar2->m_Items[8].fields.z = fVar6;
                            local_70 = fVar6;
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar3 == (code *)0x0) {
                                uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar5,0);
                              }
                              DAT_1826cdc30 = pcVar3;
                            }
                            lVar1 = (*DAT_1826cdc30)(__this);
                            if (lVar1 != 0) {
                              local_58 = 0;
                              local_50 = local_50 & 0xffffffff00000000;
                              if (DAT_1826cade8 == (code *)0x0) {
                                pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar3 == (code *)0x0) {
                                  uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar5,0);
                                }
                                DAT_1826cade8 = pcVar3;
                              }
                              (*DAT_1826cade8)(lVar1,&local_58);
                              local_78 = CONCAT44(0x3e99999a,(float)local_58 + fVar8);
                              if ((uint)pUVar2->max_length < 10) {
                                local_70 = fVar6;
                                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar5,0);
                              }
                              pUVar2->m_Items[9].fields.x = (float)local_58 + fVar8;
                              pUVar2->m_Items[9].fields.y = 0.3;
                              pUVar2->m_Items[9].fields.z = fVar6;
                              return pUVar2;
                            }
                          }
                        }
                      }
                    }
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


// ==== ForwardbodyCom$$ContainsVertexPos @ 180275700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ForwardbodyCom__ContainsVertexPos
               (ForwardbodyCom_o *__this,UnityEngine_Vector3_array *arr,MethodInfo *method)

{
  uint uVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 local_10;
  
  uVar6 = 0;
  if (DAT_1826c08a7 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2435c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08a7 = '\x01';
  }
  lVar3 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<BoxCollider>__);
  if (lVar3 != 0) {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    if (DAT_1826d2ff8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d2ff8 = pcVar4;
    }
    (*DAT_1826d2ff8)(lVar3,&local_38);
    local_20 = (undefined4)local_38;
    uStack_1c = local_38._4_4_;
    uStack_18 = (undefined4)uStack_30;
    uStack_14 = uStack_30._4_4_;
    local_10 = local_28;
    if (arr != (UnityEngine_Vector3_array *)0x0) {
      while( true ) {
        uVar1 = (uint)arr->max_length;
        if ((int)uVar1 <= (int)uVar6) {
          return false;
        }
        if (uVar1 <= uVar6) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if (DAT_1826ce558 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ce558 = pcVar4;
        }
        cVar2 = (*DAT_1826ce558)(&local_20);
        if (cVar2 != '\0') break;
        uVar6 = uVar6 + 1;
      }
      return true;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ForwardbodyCom$$OnDestroy @ 1802758c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ForwardbodyCom__OnDestroy(ForwardbodyCom_o *__this,MethodInfo *method)

{
  Forwardbody_array *pFVar1;
  char cVar2;
  undefined8 uVar3;
  RZMTBGameMgr_o *pRVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0938 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24374 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0938 = '\x01';
  }
  pRVar4 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pRVar4,0,0);
  if (cVar2 != '\0') {
    return;
  }
  uVar5 = 0;
  pRVar4 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if (pRVar4 != (RZMTBGameMgr_o *)0x0) {
    while (pFVar1 = (pRVar4->fields).ForwardBody, pFVar1 != (Forwardbody_array *)0x0) {
      if ((int)pFVar1->max_length <= (int)uVar5) {
        return;
      }
      if ((pRVar4 == (RZMTBGameMgr_o *)0x0) ||
         (pFVar1 = (pRVar4->fields).ForwardBody, pFVar1 == (Forwardbody_array *)0x0)) break;
      if ((uint)pFVar1->max_length <= uVar5) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if (pFVar1->m_Items[(int)uVar5] == (Forwardbody_o *)0x0) break;
      Forwardbody__DeleteCom(pFVar1->m_Items[(int)uVar5],__this,(MethodInfo *)0x0);
      uVar5 = uVar5 + 1;
      pRVar4 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
      if (pRVar4 == (RZMTBGameMgr_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


