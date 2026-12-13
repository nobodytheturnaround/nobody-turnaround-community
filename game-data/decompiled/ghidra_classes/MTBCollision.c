// ==== MTBCollision$$OnTriggerEnter @ 1806f6480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBCollision__OnTriggerEnter
               (MTBCollision_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c429a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31170 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31174 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c429a = '\x01';
  }
  if (other == (UnityEngine_Collider_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar2 = UnityEngine_Component__GetComponent<Renderer>
                    (other,Method_UnityEngine_Component_GetComponent<RZMTBPlayer>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (cVar1 != '\0') {
    (__this->fields).IsTrigger = true;
  }
  return;
}


// ==== MTBCollision$$OnTriggerExit @ 1806f6550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBCollision__OnTriggerExit
               (MTBCollision_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c423e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31178 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3117c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c423e = '\x01';
  }
  if (other == (UnityEngine_Collider_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar2 = UnityEngine_Component__GetComponent<Renderer>
                    (other,Method_UnityEngine_Component_GetComponent<RZMTBPlayer>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (cVar1 != '\0') {
    (__this->fields).IsTrigger = false;
  }
  return;
}


