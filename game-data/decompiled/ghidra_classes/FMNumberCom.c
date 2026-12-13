// ==== FMNumberCom$$Show @ 1808d9c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMNumberCom__Show(FMNumberCom_o *__this,int32_t len,MethodInfo *method)

{
  int iVar1;
  int32_t cnt;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)(uint)len;
  if (len == 0) {
    FMNumberCom__ShowText(__this,0,0,(MethodInfo *)0x0);
    cnt = 1;
  }
  else {
    cnt = 0;
    if (0 < len) {
      do {
        iVar1 = (int)(uVar2 / 10);
        FMNumberCom__ShowText(__this,cnt,(int)uVar2 + iVar1 * -10,(MethodInfo *)0x0);
        cnt = cnt + 1;
        uVar2 = uVar2 / 10;
      } while (iVar1 != 0);
    }
  }
  FMNumberCom__HideText(__this,cnt,(MethodInfo *)0x0);
  return;
}


// ==== FMNumberCom$$HideText @ 1808d9ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMNumberCom__HideText(FMNumberCom_o *__this,int32_t cnt,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_Text__o *pSVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = (ulonglong)cnt;
  if (DAT_1826c4c8e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23454 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c8e = '\x01';
  }
  pSVar4 = (__this->fields).Numbers;
  if (pSVar4 != (System_Collections_Generic_List_Text__o *)0x0) {
    if ((pSVar4->fields)._size <= cnt) {
      return;
    }
    lVar5 = uVar6 * 8 + 0x20;
    do {
      if ((pSVar4->fields)._size <= cnt) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_Text__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= (uint)uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar2 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      lVar2 = (*DAT_1826cda70)(lVar2);
      if (lVar2 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar1;
      }
      (*DAT_1826ccce0)(lVar2,0);
      cnt = (uint)uVar6 + 1;
      uVar6 = (ulonglong)(uint)cnt;
      lVar5 = lVar5 + 8;
      pSVar4 = (__this->fields).Numbers;
    } while (pSVar4 != (System_Collections_Generic_List_Text__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FMNumberCom$$ShowText @ 1808d9e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FMNumberCom__ShowText(FMNumberCom_o *__this,int32_t cnt,int32_t len,MethodInfo *method)

{
  System_Collections_Generic_List_Text__o *pSVar1;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int32_t local_res10 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c4d29 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2345c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d29 = '\x01';
  }
  pSVar1 = (__this->fields).Numbers;
  if (pSVar1 != (System_Collections_Generic_List_Text__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= (uint)cnt) {
LAB_1808da02c:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar2 = ((pSVar1->fields)._items)->m_Items[cnt];
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(pUVar2);
      if (lVar4 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(lVar4,1);
        pSVar1 = (__this->fields).Numbers;
        if (pSVar1 != (System_Collections_Generic_List_Text__o *)0x0) {
          if ((uint)(pSVar1->fields)._size <= (uint)cnt) goto LAB_1808da02c;
          pUVar2 = ((pSVar1->fields)._items)->m_Items[cnt];
          local_res10[0] = len;
          uVar5 = FUN_18011de60(int_TypeInfo,local_res10);
          uVar6 = STR__0__26dbc50;
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          uStack_40 = 0;
          FUN_181694ea0(&local_58,uVar5);
          local_38 = (undefined4)local_58;
          uStack_34 = local_58._4_4_;
          uStack_30 = (undefined4)uStack_50;
          uStack_2c = uStack_50._4_4_;
          local_28 = (undefined4)local_48;
          uStack_24 = local_48._4_4_;
          uStack_20 = (undefined4)uStack_40;
          uStack_1c = uStack_40._4_4_;
          uVar6 = System_String__FormatHelper(0,uVar6,&local_38,0);
          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001808da025. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                      (pUVar2,uVar6,(pUVar2->klass->vtable)._75_set_text.method);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


