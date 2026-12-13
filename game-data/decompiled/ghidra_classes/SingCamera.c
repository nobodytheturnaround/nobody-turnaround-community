// ==== SingCamera$$Start @ 180739920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingCamera__Start(SingCamera_o *__this,MethodInfo *method)

{
  (__this->fields).IsUpdate = false;
  (__this->fields).isStop = false;
  return;
}


// ==== SingCamera$$StartMove @ 180739930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingCamera__StartMove(SingCamera_o *__this,MethodInfo *method)

{
  bool bVar1;
  float fVar2;
  UnityEngine_Transform_o *pUVar3;
  float fVar4;
  float fVar5;
  code *pcVar6;
  undefined8 uVar7;
  
  bVar1 = (__this->fields).isStop;
  (__this->fields).IsUpdate = true;
  (__this->fields).isStop = false;
  if (bVar1 == false) {
    pUVar3 = (__this->fields).moveat4_0_pos;
    (__this->fields).nowTime = 0.0;
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cade8 = pcVar6;
    }
    (*DAT_1826cade8)(pUVar3);
    (__this->fields).cameraCurPos.fields.x = 0.0;
    (__this->fields).cameraCurPos.fields.y = 0.0;
    fVar4 = (__this->fields).lookat4_0_vector.fields.x;
    fVar5 = (__this->fields).lookat4_0_vector.fields.y;
    (__this->fields).cameraCurPos.fields.z = 0.0;
    fVar2 = (__this->fields).lookat4_0_vector.fields.z;
    (__this->fields).lookCurPos.fields.x = fVar4;
    (__this->fields).lookCurPos.fields.y = fVar5;
    (__this->fields).lookCurPos.fields.z = fVar2;
    SingCamera__SetTarget(__this,0,(MethodInfo *)0x0);
  }
  return;
}


// ==== SingCamera$$ContinueMove @ 180739a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingCamera__ContinueMove(SingCamera_o *__this,MethodInfo *method)

{
  (__this->fields).IsUpdate = true;
  (__this->fields).isStop = false;
  return;
}


// ==== SingCamera$$StopMove @ 180739a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingCamera__StopMove(SingCamera_o *__this,MethodInfo *method)

{
  (__this->fields).isStop = true;
  (__this->fields).IsUpdate = false;
  return;
}


// ==== SingCamera$$Update @ 180739a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingCamera__Update(SingCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined4 local_10;
  
  if ((__this->fields).IsUpdate == false) {
    return;
  }
  pUVar1 = (__this->fields).cameraTransform;
  pUVar2 = (__this->fields).lookAtTrans;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    local_28 = 0;
    local_20 = 0;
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
    (*DAT_1826cade8)(pUVar2,&local_28);
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      local_18 = local_28;
      local_10 = local_20;
      UnityEngine_Transform__LookAt(pUVar1,&local_18,0);
      SingCamera__CameraMovementCtrl(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingCamera$$SetTarget @ 180739af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingCamera__SetTarget(SingCamera_o *__this,int32_t cnt,MethodInfo *method)

{
  UnityEngine_Transform_array *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Vector3_array *pUVar3;
  System_Single_array *pSVar4;
  float fVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_18;
  float local_10;
  
  pUVar1 = (__this->fields).moveat_pos;
  if (pUVar1 != (UnityEngine_Transform_array *)0x0) {
    if ((int)pUVar1->max_length + -1 < cnt) {
      cnt = 0;
      (__this->fields).moveCnt = 0;
    }
    if ((uint)pUVar1->max_length <= (uint)cnt) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pUVar2 = pUVar1->m_Items[cnt];
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      local_18 = 0;
      local_10 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cade8 = pcVar6;
      }
      (*DAT_1826cade8)(pUVar2,&local_18);
      pUVar3 = (__this->fields).lookat_vectors;
      (__this->fields).cameraTarget.fields.x = (float)(undefined4)local_18;
      (__this->fields).cameraTarget.fields.y = (float)local_18._4_4_;
      (__this->fields).cameraTarget.fields.z = local_10;
      if (pUVar3 != (UnityEngine_Vector3_array *)0x0) {
        if ((uint)pUVar3->max_length <= (uint)cnt) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        fVar5 = pUVar3->m_Items[cnt].fields.y;
        (__this->fields).lookTarget.fields.x = pUVar3->m_Items[cnt].fields.x;
        (__this->fields).lookTarget.fields.y = fVar5;
        (__this->fields).lookTarget.fields.z = pUVar3->m_Items[cnt].fields.z;
        pSVar4 = (__this->fields).move_times;
        if (pSVar4 != (System_Single_array *)0x0) {
          if ((uint)pSVar4->max_length <= (uint)cnt) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          (__this->fields).timeTarget = pSVar4->m_Items[cnt];
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingCamera$$CameraMovementCtrl @ 180739c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingCamera__CameraMovementCtrl(SingCamera_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float local_68;
  float local_64;
  float local_60;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4356 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4356 = '\x01';
  }
  fVar6 = (__this->fields).nowTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb4a8 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826cb4a8)();
  fVar5 = fVar5 + fVar6;
  (__this->fields).nowTime = fVar5;
  pUVar2 = (__this->fields).cameraTransform;
  if ((__this->fields).timeTarget <= fVar5) {
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      local_38._0_4_ = (__this->fields).cameraTarget.fields.x;
      local_38._4_4_ = (__this->fields).cameraTarget.fields.y;
      local_30 = CONCAT44(local_30._4_4_,(__this->fields).cameraTarget.fields.z);
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cb220 = pcVar3;
      }
      (*DAT_1826cb220)(pUVar2,&local_38);
      pUVar2 = (__this->fields).lookAtTrans;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        local_38._0_4_ = (__this->fields).lookTarget.fields.x;
        local_38._4_4_ = (__this->fields).lookTarget.fields.y;
        local_30 = CONCAT44(local_30._4_4_,(__this->fields).lookTarget.fields.z);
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
        (*DAT_1826ca9c0)(pUVar2,&local_38);
        fVar6 = (__this->fields).cameraTarget.fields.y;
        (__this->fields).cameraCurPos.fields.x = (__this->fields).cameraTarget.fields.x;
        (__this->fields).cameraCurPos.fields.y = fVar6;
        (__this->fields).cameraCurPos.fields.z = (__this->fields).cameraTarget.fields.z;
        fVar6 = (__this->fields).lookTarget.fields.y;
        (__this->fields).lookCurPos.fields.x = (__this->fields).lookTarget.fields.x;
        (__this->fields).lookCurPos.fields.y = fVar6;
        (__this->fields).lookCurPos.fields.z = (__this->fields).lookTarget.fields.z;
        (__this->fields).nowTime = 0.0;
        piVar1 = &(__this->fields).moveCnt;
        *piVar1 = *piVar1 + 1;
        SingCamera__SetTarget(__this,(__this->fields).moveCnt,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    local_48._0_4_ = (__this->fields).cameraTarget.fields.x;
    local_48._4_4_ = (__this->fields).cameraTarget.fields.y;
    local_40 = (__this->fields).cameraTarget.fields.z;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      local_58 = 0;
      local_50 = 0.0;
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
      (*DAT_1826cade8)(pUVar2,&local_58);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_68 = (float)local_48 - (float)local_58;
      local_64 = local_48._4_4_ - local_58._4_4_;
      local_60 = local_40 - local_50;
      fVar5 = (float)FUN_181c174b0(&local_68);
      fVar6 = DAT_182365c5c;
      if (DAT_182365c5c < fVar5) {
        local_38._0_4_ = (__this->fields).cameraCurPos.fields.x;
        local_38._4_4_ = (__this->fields).cameraCurPos.fields.y;
        local_30 = CONCAT44(local_30._4_4_,(__this->fields).cameraCurPos.fields.z);
        local_48._0_4_ = (__this->fields).cameraTarget.fields.x;
        local_48._4_4_ = (__this->fields).cameraTarget.fields.y;
        local_40 = (__this->fields).cameraTarget.fields.z;
        local_58._0_4_ = (__this->fields).cameraCurPos.fields.x;
        local_58._4_4_ = (__this->fields).cameraCurPos.fields.y;
        local_50 = (__this->fields).cameraCurPos.fields.z;
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar5 = (__this->fields).nowTime / (__this->fields).timeTarget;
        pUVar2 = (__this->fields).cameraTransform;
        if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18073a14c;
        local_38 = CONCAT44((local_48._4_4_ - local_58._4_4_) * fVar5 + local_38._4_4_,
                            ((float)local_48 - (float)local_58) * fVar5 + (float)local_38);
        local_30 = CONCAT44(local_30._4_4_,(local_40 - local_50) * fVar5 + (float)local_30);
        if (DAT_1826cb220 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb220 = pcVar3;
        }
        (*DAT_1826cb220)(pUVar2,&local_38);
      }
      local_38._0_4_ = (__this->fields).lookTarget.fields.x;
      local_38._4_4_ = (__this->fields).lookTarget.fields.y;
      local_30 = CONCAT44(local_30._4_4_,(__this->fields).lookTarget.fields.z);
      pUVar2 = (__this->fields).lookAtTrans;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        local_58 = 0;
        local_50 = 0.0;
        if (DAT_1826cb250 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb250 = pcVar3;
        }
        (*DAT_1826cb250)(pUVar2,&local_58);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_68 = (float)local_38 - (float)local_58;
        local_64 = local_38._4_4_ - local_58._4_4_;
        local_60 = (float)local_30 - local_50;
        fVar5 = (float)FUN_181c174b0(&local_68);
        if (fVar6 < fVar5) {
          local_58._0_4_ = (__this->fields).lookCurPos.fields.x;
          local_58._4_4_ = (__this->fields).lookCurPos.fields.y;
          local_50 = (__this->fields).lookCurPos.fields.z;
          local_38._0_4_ = (__this->fields).lookTarget.fields.x;
          local_38._4_4_ = (__this->fields).lookTarget.fields.y;
          local_30 = CONCAT44(local_30._4_4_,(__this->fields).lookTarget.fields.z);
          local_48._0_4_ = (__this->fields).lookCurPos.fields.x;
          local_48._4_4_ = (__this->fields).lookCurPos.fields.y;
          local_40 = (__this->fields).lookCurPos.fields.z;
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar6 = (__this->fields).nowTime / (__this->fields).timeTarget;
          pUVar2 = (__this->fields).lookAtTrans;
          if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18073a14c;
          local_38 = CONCAT44((local_38._4_4_ - local_48._4_4_) * fVar6 + local_58._4_4_,
                              ((float)local_38 - (float)local_48) * fVar6 + (float)local_58);
          local_30 = CONCAT44(local_30._4_4_,((float)local_30 - local_40) * fVar6 + local_50);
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
          (*DAT_1826ca9c0)(pUVar2,&local_38);
        }
        return;
      }
    }
  }
LAB_18073a14c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


