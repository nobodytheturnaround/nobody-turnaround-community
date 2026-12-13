// ==== GTil$$PushInfo @ 180787420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o * GTil__PushInfo(System_String_o *url,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4539 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24d10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24d14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4539 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(GTil_<PushInfo>d__1_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)url;
  return pSVar1;
}


// ==== GTil.<PushInfo>d__1$$MoveNext @ 1807874b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GTil_<PushInfo>d__1__MoveNext(GTil__PushInfo_d__1_o *__this,MethodInfo *method)

{
  int iVar1;
  bool bVar2;
  UnityEngine_WWW_o *pUVar3;
  longlong lVar4;
  System_String_o *pSVar5;
  SimpleJSON_JSONNode_o *pSVar6;
  SimpleJSON_JSONNode_o *pSVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c450f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c450f = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pSVar5 = (__this->fields).url;
    pUVar3 = (UnityEngine_WWW_o *)FUN_18011e230(UnityEngine_WWW_TypeInfo);
    UnityEngine_WWW___ctor(pUVar3,pSVar5,0);
    (__this->fields)._www_5__2 = pUVar3;
    (__this->fields).__2__current = (Il2CppObject *)pUVar3;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((__this->fields)._www_5__2 != (UnityEngine_WWW_o *)0x0) {
    lVar4 = UnityEngine_WWW__get_error();
    if ((lVar4 != 0) && (*(int *)(lVar4 + 0x10) != 0)) {
      return false;
    }
    if ((__this->fields)._www_5__2 != (UnityEngine_WWW_o *)0x0) {
      lVar4 = UnityEngine_WWW__get_text();
      if (lVar4 == 0) {
        return false;
      }
      if (*(int *)(lVar4 + 0x10) == 0) {
        return false;
      }
      if ((__this->fields)._www_5__2 != (UnityEngine_WWW_o *)0x0) {
        pSVar5 = (System_String_o *)UnityEngine_WWW__get_text();
        pSVar6 = SimpleJSON_JSONNode__Parse(pSVar5,(MethodInfo *)0x0);
        if (pSVar6 != (SimpleJSON_JSONNode_o *)0x0) {
          pSVar7 = (SimpleJSON_JSONNode_o *)(*(pSVar6->klass->vtable)._7_get_Item.methodPtr)(pSVar6)
          ;
          bVar2 = SimpleJSON_JSONNode__op_Inequality(pSVar7,(Il2CppObject *)0x0,(MethodInfo *)0x0);
          if (bVar2) {
            pSVar7 = (SimpleJSON_JSONNode_o *)
                     (*(pSVar6->klass->vtable)._7_get_Item.methodPtr)
                               (pSVar6,STR_ba_2726258,(pSVar6->klass->vtable)._7_get_Item.method);
            pSVar5 = SimpleJSON_JSONNode__op_Implicit(pSVar7,(MethodInfo *)0x0);
            UnityEngine_PlayerPrefs__SetString(STR_ba_2726258,pSVar5,0);
          }
          pSVar7 = (SimpleJSON_JSONNode_o *)(*(pSVar6->klass->vtable)._7_get_Item.methodPtr)(pSVar6)
          ;
          bVar2 = SimpleJSON_JSONNode__op_Inequality(pSVar7,(Il2CppObject *)0x0,(MethodInfo *)0x0);
          if (bVar2) {
            pSVar7 = (SimpleJSON_JSONNode_o *)
                     (*(pSVar6->klass->vtable)._7_get_Item.methodPtr)
                               (pSVar6,STR_ia_2724f18,(pSVar6->klass->vtable)._7_get_Item.method);
            pSVar5 = SimpleJSON_JSONNode__op_Implicit(pSVar7,(MethodInfo *)0x0);
            UnityEngine_PlayerPrefs__SetString(STR_ia_2724f18,pSVar5,0);
          }
          pSVar7 = (SimpleJSON_JSONNode_o *)(*(pSVar6->klass->vtable)._7_get_Item.methodPtr)(pSVar6)
          ;
          bVar2 = SimpleJSON_JSONNode__op_Inequality(pSVar7,(Il2CppObject *)0x0,(MethodInfo *)0x0);
          if (bVar2) {
            pSVar7 = (SimpleJSON_JSONNode_o *)
                     (*(pSVar6->klass->vtable)._7_get_Item.methodPtr)
                               (pSVar6,STR_ra_2726118,(pSVar6->klass->vtable)._7_get_Item.method);
            pSVar5 = SimpleJSON_JSONNode__op_Implicit(pSVar7,(MethodInfo *)0x0);
            UnityEngine_PlayerPrefs__SetString(STR_ra_2726118,pSVar5,0);
          }
          pSVar7 = (SimpleJSON_JSONNode_o *)(*(pSVar6->klass->vtable)._7_get_Item.methodPtr)(pSVar6)
          ;
          bVar2 = SimpleJSON_JSONNode__op_Inequality(pSVar7,(Il2CppObject *)0x0,(MethodInfo *)0x0);
          if (bVar2) {
            pSVar7 = (SimpleJSON_JSONNode_o *)
                     (*(pSVar6->klass->vtable)._7_get_Item.methodPtr)
                               (pSVar6,STR_bi_2725c30,(pSVar6->klass->vtable)._7_get_Item.method);
            pSVar5 = SimpleJSON_JSONNode__op_Implicit(pSVar7,(MethodInfo *)0x0);
            UnityEngine_PlayerPrefs__SetString(STR_bi_2725c30,pSVar5,0);
          }
          pSVar7 = (SimpleJSON_JSONNode_o *)(*(pSVar6->klass->vtable)._7_get_Item.methodPtr)(pSVar6)
          ;
          bVar2 = SimpleJSON_JSONNode__op_Inequality(pSVar7,(Il2CppObject *)0x0,(MethodInfo *)0x0);
          if (bVar2) {
            pSVar7 = (SimpleJSON_JSONNode_o *)
                     (*(pSVar6->klass->vtable)._7_get_Item.methodPtr)
                               (pSVar6,STR_ii_2725690,(pSVar6->klass->vtable)._7_get_Item.method);
            pSVar5 = SimpleJSON_JSONNode__op_Implicit(pSVar7,(MethodInfo *)0x0);
            UnityEngine_PlayerPrefs__SetString(STR_ii_2725690,pSVar5,0);
          }
          pSVar7 = (SimpleJSON_JSONNode_o *)(*(pSVar6->klass->vtable)._7_get_Item.methodPtr)(pSVar6)
          ;
          bVar2 = SimpleJSON_JSONNode__op_Inequality(pSVar7,(Il2CppObject *)0x0,(MethodInfo *)0x0);
          if (bVar2) {
            pSVar6 = (SimpleJSON_JSONNode_o *)
                     (*(pSVar6->klass->vtable)._7_get_Item.methodPtr)
                               (pSVar6,STR_ri_2724fd0,(pSVar6->klass->vtable)._7_get_Item.method);
            pSVar5 = SimpleJSON_JSONNode__op_Implicit(pSVar6,(MethodInfo *)0x0);
            UnityEngine_PlayerPrefs__SetString(STR_ri_2724fd0,pSVar5,0);
            return false;
          }
          return false;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GTil.<PushInfo>d__1$$System.Collections.IEnumerator.Reset @ 180787850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GTil_<PushInfo>d__1__System_Collections_IEnumerator_Reset
               (GTil__PushInfo_d__1_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c44b3 == '\0') {
    FUN_18011c880(0xa05e);
    DAT_1826c44b3 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_GTil_<PushInfo>d__1_System_Collections_IEnumerator_Reset__);
}


