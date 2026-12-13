// ==== RZClearCollider$$Start @ 181d9e4c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZClearCollider__Start(RZClearCollider_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  UnityEngine_Transform_array *pUVar2;
  uint uVar3;
  
  pUVar2 = (__this->fields).trans;
  if (pUVar2 != (UnityEngine_Transform_array *)0x0) {
    if (pUVar2->max_length == 0) {
      return;
    }
    uVar3 = 0;
    do {
      if ((int)pUVar2->max_length <= (int)uVar3) {
        return;
      }
      if (pUVar2 == (UnityEngine_Transform_array *)0x0) break;
      if ((uint)pUVar2->max_length <= uVar3) {
        uVar1 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar1,0);
      }
      RZClearCollider____________
                (__this,pUVar2->m_Items[(int)uVar3],(MethodInfo *)0x0);
      pUVar2 = (__this->fields).trans;
      uVar3 = uVar3 + 1;
    } while (pUVar2 != (UnityEngine_Transform_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZClearCollider$$���������� @ 181d9e540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZClearCollider____________
               (RZClearCollider_o *__this,UnityEngine_Transform_o *transform,MethodInfo *method)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  code *pcVar4;
  UnityEngine_Transform_o *transform_00;
  int iVar5;
  
  iVar5 = 0;
  if (DAT_1826d5aa3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b858 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b85c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aa3 = '\x01';
  }
  if (transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar3 = UnityEngine_Component__GetComponent<Renderer>
                    (transform,Method_UnityEngine_Component_GetComponent<Collider>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(uVar3,0);
  if (cVar1 != '\0') {
    uVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (transform,Method_UnityEngine_Component_GetComponent<Collider>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Destroy(uVar3,0);
  }
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar4 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ca918 = pcVar4;
  }
  iVar2 = (*DAT_1826ca918)(transform);
  if (iVar2 != 0) {
    while( true ) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar4 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ca918 = pcVar4;
      }
      iVar2 = (*DAT_1826ca918)(transform);
      if (iVar2 <= iVar5) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar4 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cac48 = pcVar4;
      }
      transform_00 = (UnityEngine_Transform_o *)(*DAT_1826cac48)(transform,iVar5);
      RZClearCollider____________(__this,transform_00,(MethodInfo *)0x0);
      iVar5 = iVar5 + 1;
    }
  }
  return;
}


