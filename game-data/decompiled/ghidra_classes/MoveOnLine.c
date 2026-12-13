// ==== MoveOnLine$$Start @ 180759f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveOnLine__Start(MoveOnLine_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *target;
  System_Object_array *args;
  Il2CppObject *pIVar4;
  System_Collections_Hashtable_o *args_00;
  undefined8 uVar5;
  float local_res18 [4];
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (DAT_1826c43d5 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ab0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ab4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43d5 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  if (lVar3 != 0) {
    local_58 = 0;
    local_50 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cade8 = pcVar2;
    }
    (*DAT_1826cade8)(lVar3,&local_58);
    pUVar1 = (__this->fields).pointA;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      local_48 = 0;
      local_40 = local_40 & 0xffffffff00000000;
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
      (*DAT_1826cade8)(pUVar1);
      if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (DAT_1826c5a4b == '\0') {
        local_30 = 0;
        local_28 = 0;
        local_20 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe3e8 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c5a4b = '\x01';
      }
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if ((local_58._4_4_ - local_48._4_4_) * (local_58._4_4_ - local_48._4_4_) +
          ((float)local_58 - (float)local_48) * ((float)local_58 - (float)local_48) +
          (local_50 - (float)local_40) * (local_50 - (float)local_40) <= DAT_182365c40) {
        MoveOnLine__OnMoveToPointComplete(__this,(MethodInfo *)0x0);
        return;
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
      args = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,8);
      if (args != (System_Object_array *)0x0) {
        if ((STR_position_2704318 != (Il2CppObject *)0x0) &&
           (lVar3 = FUN_18011e180(STR_position_2704318,(((args->obj).klass)->_1).element_class),
           lVar3 == 0)) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((int)args->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        args->m_Items[0] = STR_position_2704318;
        pUVar1 = (__this->fields).pointA;
        if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
          local_48 = 0;
          local_40 = local_40 & 0xffffffff00000000;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar2 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cade8 = pcVar2;
          }
          (*DAT_1826cade8)(pUVar1,&local_48);
          local_58 = local_48;
          local_50 = (float)local_40;
          pIVar4 = (Il2CppObject *)FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_58);
          if ((pIVar4 != (Il2CppObject *)0x0) &&
             (lVar3 = FUN_18011e180(pIVar4,(((args->obj).klass)->_1).element_class), lVar3 == 0)) {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if ((uint)args->max_length < 2) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          args->m_Items[1] = pIVar4;
          if ((STR_speed_2705da0 != (Il2CppObject *)0x0) &&
             (lVar3 = FUN_18011e180(STR_speed_2705da0,(((args->obj).klass)->_1).element_class),
             lVar3 == 0)) {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if ((uint)args->max_length < 3) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          args->m_Items[2] = STR_speed_2705da0;
          local_res18[0] = (__this->fields).speed;
          pIVar4 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res18);
          if ((pIVar4 != (Il2CppObject *)0x0) &&
             (lVar3 = FUN_18011e180(pIVar4,(((args->obj).klass)->_1).element_class), lVar3 == 0)) {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if ((uint)args->max_length < 4) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          args->m_Items[3] = pIVar4;
          if ((STR_easeType_2721ea8 != (Il2CppObject *)0x0) &&
             (lVar3 = FUN_18011e180(STR_easeType_2721ea8,(((args->obj).klass)->_1).element_class),
             lVar3 == 0)) {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if ((uint)args->max_length < 5) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          args->m_Items[4] = STR_easeType_2721ea8;
          local_res18[0] = (float)(__this->fields).easetype;
          pIVar4 = (Il2CppObject *)FUN_18011de60(iTween_EaseType_TypeInfo);
          if ((pIVar4 != (Il2CppObject *)0x0) && (lVar3 = FUN_18011e180(pIVar4), lVar3 == 0)) {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if ((uint)args->max_length < 6) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          args->m_Items[5] = pIVar4;
          if ((STR_oncomplete_2706578 != (Il2CppObject *)0x0) &&
             (lVar3 = FUN_18011e180(), lVar3 == 0)) {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if ((uint)args->max_length < 7) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          args->m_Items[6] = STR_oncomplete_2706578;
          if ((STR_OnMoveToPointComplete_272a590 != (Il2CppObject *)0x0) &&
             (lVar3 = FUN_18011e180(), lVar3 == 0)) {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if ((uint)args->max_length < 8) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          args->m_Items[7] = STR_OnMoveToPointComplete_272a590;
          if ((((iTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((iTween_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          args_00 = iTween__Hash(args,(MethodInfo *)0x0);
          iTween__MoveTo(target,args_00,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MoveOnLine$$OnMoveToPointComplete @ 18075a540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveOnLine__OnMoveToPointComplete(MoveOnLine_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *target;
  System_Object_array *args;
  longlong lVar3;
  Il2CppObject *pIVar4;
  System_Collections_Hashtable_o *args_00;
  undefined8 uVar5;
  float local_res18 [2];
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4471 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33aa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33aac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4471 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  args = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,8);
  if (args != (System_Object_array *)0x0) {
    if ((STR_position_2704318 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(STR_position_2704318,(((args->obj).klass)->_1).element_class),
       lVar3 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)args->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    args->m_Items[0] = STR_position_2704318;
    pUVar1 = (__this->fields).pointB;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      local_38 = 0;
      local_30 = 0;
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
      (*DAT_1826cade8)(pUVar1,&local_38);
      local_28 = local_38;
      local_20 = CONCAT44(local_20._4_4_,local_30);
      pIVar4 = (Il2CppObject *)FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_28);
      if ((pIVar4 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(pIVar4,(((args->obj).klass)->_1).element_class), lVar3 == 0)) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((uint)args->max_length < 2) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      args->m_Items[1] = pIVar4;
      if ((STR_looptype_2705430 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_looptype_2705430,(((args->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((uint)args->max_length < 3) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      args->m_Items[2] = STR_looptype_2705430;
      if ((STR_pingpong_272a8f0 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_pingpong_272a8f0,(((args->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((uint)args->max_length < 4) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      args->m_Items[3] = STR_pingpong_272a8f0;
      if ((STR_speed_2705da0 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_speed_2705da0,(((args->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((uint)args->max_length < 5) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      args->m_Items[4] = STR_speed_2705da0;
      local_res18[0] = (__this->fields).speed;
      pIVar4 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res18);
      if ((pIVar4 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(pIVar4,(((args->obj).klass)->_1).element_class), lVar3 == 0)) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((uint)args->max_length < 6) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      args->m_Items[5] = pIVar4;
      if ((STR_easeType_2721ea8 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_easeType_2721ea8,(((args->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((uint)args->max_length < 7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      args->m_Items[6] = STR_easeType_2721ea8;
      local_res18[0] = (float)(__this->fields).easetype;
      pIVar4 = (Il2CppObject *)FUN_18011de60(iTween_EaseType_TypeInfo);
      if ((pIVar4 != (Il2CppObject *)0x0) && (lVar3 = FUN_18011e180(pIVar4), lVar3 == 0)) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((uint)args->max_length < 8) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      args->m_Items[7] = pIVar4;
      if ((((iTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((iTween_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      args_00 = iTween__Hash(args,(MethodInfo *)0x0);
      iTween__MoveTo(target,args_00,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MoveOnLine$$.ctor @ 18075a9b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveOnLine___ctor(MoveOnLine_o *__this,MethodInfo *method)

{
  (__this->fields).speed = 0.7;
  (__this->fields).easetype = 0x15;
  UnityEngine_Component___ctor(__this,0);
  return;
}


