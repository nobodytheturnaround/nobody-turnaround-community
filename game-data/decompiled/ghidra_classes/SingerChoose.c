// ==== SingerChoose$$Awake @ 18047fc40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingerChoose__Awake(SingerChoose_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c347d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44088 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4408c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c347d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_SingerChoose_OnNoticeSingerChooseASong__;
    (pCallback->fields).super.super.method_ptr = *Method_SingerChoose_OnNoticeSingerChooseASong__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(__this_00,0x13a5,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingerChoose$$OnNoticeSingerChooseASong @ 18047fd10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingerChoose__OnNoticeSingerChooseASong
               (SingerChoose_o *__this,System_Object_array *pars,MethodInfo *method)

{
  uint uVar1;
  Il2CppObject *pIVar2;
  Il2CppClass *pIVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34a5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44098 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4409c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34a5 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    uVar1 = (uint)pars->max_length;
    if (uVar1 == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pIVar2 = pars->m_Items[0];
    if (pIVar2 != (Il2CppObject *)0x0) {
      pIVar3 = (int_TypeInfo->_1).element_class;
      if ((pIVar2->klass->_1).element_class != pIVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
      if (*(int *)&pIVar2[1].klass == 2) {
        if (uVar1 < 2) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pIVar2 = pars->m_Items[1];
        if (pIVar2 == (Il2CppObject *)0x0) goto LAB_18047fe1f;
        if ((pIVar2->klass->_1).element_class != pIVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
        if (*(int *)&pIVar2[1].klass == 4) {
          Extension__SetVisable((__this->fields).sing2,false,(MethodInfo *)0x0);
          Extension__SetVisable((__this->fields).sing3,true,(MethodInfo *)0x0);
          return;
        }
        Extension__SetVisable((__this->fields).sing3,false,(MethodInfo *)0x0);
        Extension__SetVisable((__this->fields).sing2,true,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_18047fe1f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingerChoose$$OnDestroy @ 18047fe50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingerChoose__OnDestroy(SingerChoose_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  char cVar3;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3481 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44090 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44094 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3481 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_SingerChoose_OnNoticeSingerChooseASong__;
    (pCallback->fields).super.super.method_ptr = *Method_SingerChoose_OnNoticeSingerChooseASong__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(__this_00,0x13a5,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


