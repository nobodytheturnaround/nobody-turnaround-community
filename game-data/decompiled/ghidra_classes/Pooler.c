// ==== Pooler$$Awake @ 1806ac230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pooler__Awake(Pooler_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Stack_GameObject__o *pSVar2;
  UnityEngine_GameObject_array *pUVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4045 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4045 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Stack_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_Stack<GameObject>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Stack_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)(Method_System_Collections_Generic_Stack<GameObject>__ctor__ + 0x18) +
             0xc0);
  pUVar3 = (UnityEngine_GameObject_array *)(*(code *)*puVar1)(puVar1);
  (pSVar2->fields)._array = pUVar3;
  (__this->fields).pooledObjects = pSVar2;
  return;
}


// ==== Pooler$$GetPooledObject @ 1806ac2e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o * Pooler__GetPooledObject(Pooler_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Stack_GameObject__o *pSVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3fff == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fff = '\x01';
  }
  pSVar1 = (__this->fields).pooledObjects;
  if (pSVar1 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      pUVar2 = (__this->fields).objectPrefab;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar2 = (UnityEngine_GameObject_o *)
               UnityEngine_Object__Instantiate<object>
                         (pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
      return pUVar2;
    }
    pUVar2 = (UnityEngine_GameObject_o *)
             System_Collections_Generic_Stack<object>__Pop
                       (pSVar1,Method_System_Collections_Generic_Stack<GameObject>_Pop__);
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar2,1);
      return pUVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Pooler$$Push @ 1806ac3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pooler__Push(Pooler_o *__this,UnityEngine_GameObject_o *obj,MethodInfo *method)

{
  System_Collections_Generic_Stack_GameObject__o *pSVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4061 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39d00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39d04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4061 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(obj,0);
    pSVar1 = (__this->fields).pooledObjects;
    if (pSVar1 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
      System_Collections_Generic_Stack<Node>__Push
                (pSVar1,obj,Method_System_Collections_Generic_Stack<GameObject>_Push__);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


