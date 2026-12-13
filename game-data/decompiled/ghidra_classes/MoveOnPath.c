// ==== MoveOnPath$$Start @ 18075a9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveOnPath__Start(MoveOnPath_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_array *pUVar1;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  System_Func_Transform__Vector3__o *pSVar4;
  undefined8 uVar5;
  UnityEngine_Vector3_array *pUVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43e5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ac0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ac4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43e5 = '\x01';
  }
  if ((__this->fields).waypoints == (UnityEngine_Vector3_array *)0x0) {
    pUVar1 = (__this->fields).paths;
    if ((((MoveOnPath_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MoveOnPath_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar4 = MoveOnPath_<>c_TypeInfo->static_fields->__9__7_0;
    if (pSVar4 == (System_Func_Transform__Vector3__o *)0x0) {
      if ((((MoveOnPath_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((MoveOnPath_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar2 = (Il2CppObject *)MoveOnPath_<>c_TypeInfo->static_fields->__9;
      pSVar4 = (System_Func_Transform__Vector3__o *)
               FUN_18011e230(System_Func<Transform,_Vector3>_TypeInfo);
      piVar3 = Method_MoveOnPath_<>c_<Start>b__7_0__;
      (pSVar4->fields).super.super.method_ptr = *Method_MoveOnPath_<>c_<Start>b__7_0__;
      (pSVar4->fields).super.super.method = (intptr_t)piVar3;
      (pSVar4->fields).super.super.m_target = pIVar2;
      MoveOnPath_<>c_TypeInfo->static_fields->__9__7_0 = pSVar4;
    }
    uVar5 = System_Linq_Enumerable__Select<object,_Vector3>
                      (pUVar1,pSVar4,Method_System_Linq_Enumerable_Select<Transform,_Vector3>__);
    pUVar6 = (UnityEngine_Vector3_array *)FUN_180012770(uVar5);
    (__this->fields).waypoints = pUVar6;
  }
  MoveOnPath__MoveToPointComplete(__this,(MethodInfo *)0x0);
  return;
}


// ==== MoveOnPath$$MoveToPointComplete @ 18075ab20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveOnPath__MoveToPointComplete(MoveOnPath_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  float fVar3;
  UnityEngine_Vector3_array *pUVar4;
  code *pcVar5;
  UnityEngine_GameObject_o *target;
  System_Object_array *args;
  longlong lVar6;
  Il2CppObject *pIVar7;
  System_Collections_Hashtable_o *args_00;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  float local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4456 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33ab8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33abc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4456 = '\x01';
  }
  iVar9 = (__this->fields).loopType;
  if (iVar9 == 0) {
    pUVar4 = (__this->fields).waypoints;
    if (pUVar4 == (UnityEngine_Vector3_array *)0x0) goto LAB_18075aed3;
    iVar9 = (__this->fields).currentIndex;
    if (iVar9 == (int)pUVar4->max_length + -1) {
      return;
    }
    (__this->fields).currentIndex = iVar9 + 1;
  }
  else if (iVar9 == 1) {
    pUVar4 = (__this->fields).waypoints;
    if (pUVar4 == (UnityEngine_Vector3_array *)0x0) goto LAB_18075aed3;
    (__this->fields).currentIndex = ((__this->fields).currentIndex + 1) % (int)pUVar4->max_length;
  }
  else if (iVar9 == 2) {
    iVar9 = (__this->fields).plus;
    piVar1 = &(__this->fields).currentIndex;
    if ((iVar9 == -1) && (iVar10 = 0, *piVar1 == 0)) {
LAB_18075abd0:
      iVar9 = -iVar9;
    }
    else {
      pUVar4 = (__this->fields).waypoints;
      if (pUVar4 == (UnityEngine_Vector3_array *)0x0) goto LAB_18075aed3;
      iVar10 = *piVar1;
      if (iVar10 == (int)pUVar4->max_length + -1) goto LAB_18075abd0;
    }
    (__this->fields).plus = iVar9;
    *piVar1 = iVar10 + iVar9;
  }
  pUVar4 = (__this->fields).waypoints;
  if (pUVar4 != (UnityEngine_Vector3_array *)0x0) {
    uVar2 = (__this->fields).currentIndex;
    if ((uint)pUVar4->max_length <= uVar2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    uVar8._0_4_ = pUVar4->m_Items[(int)uVar2].fields.x;
    uVar8._4_4_ = pUVar4->m_Items[(int)uVar2].fields.y;
    fVar3 = pUVar4->m_Items[(int)uVar2].fields.z;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
    args = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,8);
    if (args != (System_Object_array *)0x0) {
      if ((STR_position_2704318 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(STR_position_2704318,(((args->obj).klass)->_1).element_class),
         lVar6 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((int)args->max_length == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      args->m_Items[0] = STR_position_2704318;
      local_30 = CONCAT44(local_30._4_4_,fVar3);
      local_38 = uVar8;
      pIVar7 = (Il2CppObject *)FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_38);
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(pIVar7,(((args->obj).klass)->_1).element_class), lVar6 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((uint)args->max_length < 2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      args->m_Items[1] = pIVar7;
      if ((STR_speed_2705da0 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(STR_speed_2705da0,(((args->obj).klass)->_1).element_class),
         lVar6 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((uint)args->max_length < 3) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      args->m_Items[2] = STR_speed_2705da0;
      local_res8[0] = (__this->fields).speed;
      pIVar7 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(pIVar7,(((args->obj).klass)->_1).element_class), lVar6 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((uint)args->max_length < 4) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      args->m_Items[3] = pIVar7;
      if ((STR_easeType_2721ea8 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(STR_easeType_2721ea8,(((args->obj).klass)->_1).element_class),
         lVar6 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((uint)args->max_length < 5) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      args->m_Items[4] = STR_easeType_2721ea8;
      local_res8[0] = (float)(__this->fields).easeType;
      pIVar7 = (Il2CppObject *)FUN_18011de60(iTween_EaseType_TypeInfo);
      if ((pIVar7 != (Il2CppObject *)0x0) && (lVar6 = FUN_18011e180(pIVar7), lVar6 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((uint)args->max_length < 6) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      args->m_Items[5] = pIVar7;
      if ((STR_oncomplete_2706578 != (Il2CppObject *)0x0) && (lVar6 = FUN_18011e180(), lVar6 == 0))
      {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((uint)args->max_length < 7) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      args->m_Items[6] = STR_oncomplete_2706578;
      if ((STR_MoveToPointComplete_272a808 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(), lVar6 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((uint)args->max_length < 8) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      args->m_Items[7] = STR_MoveToPointComplete_272a808;
      if ((((iTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((iTween_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      args_00 = iTween__Hash(args,(MethodInfo *)0x0);
      iTween__MoveTo(target,args_00,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18075aed3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MoveOnPath$$.ctor @ 18075aff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveOnPath___ctor(MoveOnPath_o *__this,MethodInfo *method)

{
  (__this->fields).speed = 0.7;
  (__this->fields).easeType = 0x15;
  (__this->fields).plus = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== MoveOnPath.<>c$$.cctor @ 18075b010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveOnPath_<>c___cctor(MethodInfo *method)

{
  MoveOnPath___c_o *pMVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43d8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43d8 = '\x01';
  }
  pMVar1 = (MoveOnPath___c_o *)FUN_18011e230(MoveOnPath_<>c_TypeInfo);
  MoveOnPath_<>c_TypeInfo->static_fields->__9 = pMVar1;
  return;
}


