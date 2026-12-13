// ==== UICalenderCtrl$$ShowCalender @ 180990660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICalenderCtrl__ShowCalender(UICalenderCtrl_o *__this,int32_t _score,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong *plVar2;
  int32_t iVar3;
  longlong lVar4;
  Small_Splash_o *__this_00;
  UnityEngine_GameObject_o *pUVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int local_res10 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar8 = 0;
  if (DAT_1826c5090 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x541e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x541ec + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5090 = '\x01';
  }
  (__this->fields).score = _score;
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar7 = 1;
  iVar3 = RZInsert__GetWeek(1,1,0x7e5,(MethodInfo *)0x0);
  if (0 < iVar3) {
    do {
      pUVar5 = (__this->fields).calenderDay;
      pUVar1 = (__this->fields).DaysTrans;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar4 = UnityEngine_Object__Instantiate<object>(pUVar5,pUVar1);
      if ((lVar4 == 0) ||
         (__this_00 = (Small_Splash_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar4),
         __this_00 == (Small_Splash_o *)0x0)) goto LAB_18099095d;
      Small_Splash__Start(__this_00,(MethodInfo *)0x0);
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar3);
  }
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar3 = RZInsert__GetDays(1,0x7e5,(MethodInfo *)0x0);
  if (0 < iVar3) {
    do {
      pUVar5 = (__this->fields).calenderDay;
      pUVar1 = (__this->fields).DaysTrans;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar5 = (UnityEngine_GameObject_o *)
               UnityEngine_Object__Instantiate<object>
                         (pUVar5,pUVar1,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if ((pUVar5 == (UnityEngine_GameObject_o *)0x0) ||
         (lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar5,Method_UnityEngine_GameObject_GetComponent<UICalenderDay>__),
         lVar4 == 0)) {
LAB_18099095d:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar2 = *(longlong **)(lVar4 + 0x20);
      local_res10[0] = iVar7;
      uVar6 = FUN_18011de60(int_TypeInfo,local_res10);
      uVar6 = System_String__Format(STR__0__26dbc50,uVar6,0);
      if (plVar2 == (longlong *)0x0) goto LAB_18099095d;
      (**(code **)(*plVar2 + 0x5e0))(plVar2,uVar6,*(undefined8 *)(*plVar2 + 0x5e8));
      lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar5,Method_UnityEngine_GameObject_GetComponent<UICalenderDay>__);
      if ((lVar4 == 0) || (plVar2 = *(longlong **)(lVar4 + 0x28), plVar2 == (longlong *)0x0))
      goto LAB_18099095d;
      (**(code **)(*plVar2 + 0x5e0))(plVar2,STR__270fd88,*(undefined8 *)(*plVar2 + 0x5e8));
      if (iVar7 == 1) {
        (__this->fields).nowTime = pUVar5;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar3);
  }
  if (DAT_1826c50bb == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x541d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x541dc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50bb = '\x01';
  }
  lVar4 = FUN_18011e230(UICalenderCtrl_<Delay>d__5_TypeInfo);
  *(undefined4 *)(lVar4 + 0x10) = 0;
  *(UICalenderCtrl_o **)(lVar4 + 0x20) = __this;
  UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar4,0);
  return;
}


// ==== UICalenderCtrl$$Delay @ 180990970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
UICalenderCtrl__Delay(UICalenderCtrl_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50bb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x541d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x541dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50bb = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(UICalenderCtrl_<Delay>d__5_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== UICalenderCtrl$$GetValuation @ 180990a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
UICalenderCtrl__GetValuation(UICalenderCtrl_o *__this,int32_t score,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50f6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x541e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x541e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50f6 = '\x01';
  }
  if (score == -1) {
    return STR____27038e8;
  }
  if (score == 0) {
    return STR____26ee8d8;
  }
  if (score == 1) {
    return STR____26edef0;
  }
  if (score == 2) {
    return STR____26ee850;
  }
  if (score == 3) {
    return STR____26ed658;
  }
  return STR__270fd88;
}


// ==== UICalenderCtrl.<Delay>d__5$$MoveNext @ 180990ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UICalenderCtrl_<Delay>d__5__MoveNext(UICalenderCtrl__Delay_d__5_o *__this,MethodInfo *method)

{
  int iVar1;
  UICalenderCtrl_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50bc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f630 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f634 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50bc = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pUVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((pUVar2 != (UICalenderCtrl_o *)0x0) &&
     (pUVar3 = (pUVar2->fields).nowTime, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar3,Method_UnityEngine_GameObject_GetComponent<UICalenderDay>__);
    iVar1 = (pUVar2->fields).score;
    if (DAT_1826c50f6 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x541e0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x541e4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c50f6 = '\x01';
    }
    if (iVar1 == -1) {
      uVar6 = STR____27038e8;
    }
    else if (iVar1 == 0) {
      uVar6 = STR____26ee8d8;
    }
    else if (iVar1 == 1) {
      uVar6 = STR____26edef0;
    }
    else if (iVar1 == 2) {
      uVar6 = STR____26ee850;
    }
    else {
      uVar6 = STR__270fd88;
      if (iVar1 == 3) {
        uVar6 = STR____26ed658;
      }
    }
    if (lVar5 != 0) {
      *(undefined8 *)(lVar5 + 0x30) = uVar6;
      plVar4 = *(longlong **)(lVar5 + 0x28);
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x5e0))(plVar4,uVar6,*(undefined8 *)(*plVar4 + 0x5e8));
        return false;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UICalenderCtrl.<Delay>d__5$$System.Collections.IEnumerator.Reset @ 180990c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICalenderCtrl_<Delay>d__5__System_Collections_IEnumerator_Reset
               (UICalenderCtrl__Delay_d__5_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c5123 == '\0') {
    FUN_18011c880(0x9ec7);
    DAT_1826c5123 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_UICalenderCtrl_<Delay>d__5_System_Collections_IEnumerator_Reset__);
}


