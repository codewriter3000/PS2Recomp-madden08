#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00790278
// Address: 0x790278 - 0x790478
void sub_00790278_0x790278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00790278_0x790278");
#endif

    switch (ctx->pc) {
        case 0x790310u: goto label_790310;
        case 0x7903a8u: goto label_7903a8;
        case 0x790420u: goto label_790420;
        case 0x790440u: goto label_790440;
        default: break;
    }

    ctx->pc = 0x790278u;

    // 0x790278: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x790278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x79027c: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x79027cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x790280: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x790280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x790284: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x790284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x790288: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x790288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x79028c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x79028cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x790290: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x790290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x790294: 0x246701f8  addiu       $a3, $v1, 0x1F8
    ctx->pc = 0x790294u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x790298: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x790298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x79029c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x79029cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7902a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7902a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7902a4: 0x8ce201d4  lw          $v0, 0x1D4($a3)
    ctx->pc = 0x7902a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 468)));
    // 0x7902a8: 0x449021  addu        $s2, $v0, $a0
    ctx->pc = 0x7902a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7902ac: 0x96430024  lhu         $v1, 0x24($s2)
    ctx->pc = 0x7902acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x7902b0: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x7902b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x7902b4: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x7902B4u;
    {
        const bool branch_taken_0x7902b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7902B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7902B4u;
        // 0x7902b8: 0x30620100  andi        $v0, $v1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7902b4) {
            ctx->pc = 0x790364u;
            goto label_790364;
        }
    }
    ctx->pc = 0x7902BCu;
    // 0x7902bc: 0x96420020  lhu         $v0, 0x20($s2)
    ctx->pc = 0x7902bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x7902c0: 0x3403bb80  ori         $v1, $zero, 0xBB80
    ctx->pc = 0x7902c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
    // 0x7902c4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7902C4u;
    {
        const bool branch_taken_0x7902c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7902c4) {
            ctx->pc = 0x7902C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7902C4u;
            // 0x7902c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7902CCu;
            goto label_7902cc;
        }
    }
    ctx->pc = 0x7902CCu;
label_7902cc:
    // 0x7902cc: 0x24063fff  addiu       $a2, $zero, 0x3FFF
    ctx->pc = 0x7902ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    // 0x7902d0: 0x21300  sll         $v0, $v0, 12
    ctx->pc = 0x7902d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x7902d4: 0x9644008e  lhu         $a0, 0x8E($s2)
    ctx->pc = 0x7902d4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 142)));
    // 0x7902d8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x7902d8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7902dc: 0x92450023  lbu         $a1, 0x23($s2)
    ctx->pc = 0x7902dcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x7902e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7902e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7902e4: 0x1012  mflo        $v0
    ctx->pc = 0x7902e4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7902e8: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x7902e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7902ec: 0x29b02  srl         $s3, $v0, 12
    ctx->pc = 0x7902ecu;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x7902f0: 0x2e634000  sltiu       $v1, $s3, 0x4000
    ctx->pc = 0x7902f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)16384) ? 1 : 0);
    // 0x7902f4: 0x10a00056  beqz        $a1, . + 4 + (0x56 << 2)
    ctx->pc = 0x7902F4u;
    {
        const bool branch_taken_0x7902f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7902F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7902F4u;
        // 0x7902f8: 0xc3980a  movz        $s3, $a2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7902f4) {
            ctx->pc = 0x790450u;
            goto label_790450;
        }
    }
    ctx->pc = 0x7902FCu;
    // 0x7902fc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7902fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x790300: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x790300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x790304: 0x24455600  addiu       $a1, $v0, 0x5600
    ctx->pc = 0x790304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
    // 0x790308: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x790308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x79030c: 0x0  nop
    ctx->pc = 0x79030cu;
    // NOP
label_790310:
    // 0x790310: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x790310u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x790314: 0x8ca30cb0  lw          $v1, 0xCB0($a1)
    ctx->pc = 0x790314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 3248)));
    // 0x790318: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x790318u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x79031c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79031cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x790320: 0xa4730024  sh          $s3, 0x24($v1)
    ctx->pc = 0x790320u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 19));
    // 0x790324: 0x90e20041  lbu         $v0, 0x41($a3)
    ctx->pc = 0x790324u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 65)));
    // 0x790328: 0x54460008  bnel        $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x790328u;
    {
        const bool branch_taken_0x790328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x790328) {
            ctx->pc = 0x79032Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x790328u;
            // 0x79032c: 0x92420023  lbu         $v0, 0x23($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79034Cu;
            goto label_79034c;
        }
    }
    ctx->pc = 0x790330u;
    // 0x790330: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x790330u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x790334: 0x8ca30cb0  lw          $v1, 0xCB0($a1)
    ctx->pc = 0x790334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 3248)));
    // 0x790338: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x790338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x79033c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x79033cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x790340: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x790340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x790344: 0xa4730024  sh          $s3, 0x24($v1)
    ctx->pc = 0x790344u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 19));
    // 0x790348: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x790348u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
label_79034c:
    // 0x79034c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x79034cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x790350: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x790350u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x790354: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x790354u;
    {
        const bool branch_taken_0x790354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x790358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790354u;
        // 0x790358: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790354) {
            ctx->pc = 0x790310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_790310;
        }
    }
    ctx->pc = 0x79035Cu;
    // 0x79035c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x79035Cu;
    {
        const bool branch_taken_0x79035c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x790360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79035Cu;
        // 0x790360: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79035c) {
            ctx->pc = 0x790454u;
            goto label_790454;
        }
    }
    ctx->pc = 0x790364u;
label_790364:
    // 0x790364: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x790364u;
    {
        const bool branch_taken_0x790364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x790368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790364u;
        // 0x790368: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790364) {
            ctx->pc = 0x7903E0u;
            goto label_7903e0;
        }
    }
    ctx->pc = 0x79036Cu;
    // 0x79036c: 0x96420020  lhu         $v0, 0x20($s2)
    ctx->pc = 0x79036cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x790370: 0x94e30028  lhu         $v1, 0x28($a3)
    ctx->pc = 0x790370u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x790374: 0x21300  sll         $v0, $v0, 12
    ctx->pc = 0x790374u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x790378: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x790378u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x79037c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x79037Cu;
    {
        const bool branch_taken_0x79037c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x79037c) {
            ctx->pc = 0x790380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79037Cu;
            // 0x790380: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x790384u;
            goto label_790384;
        }
    }
    ctx->pc = 0x790384u;
label_790384:
    // 0x790384: 0x9644008e  lhu         $a0, 0x8E($s2)
    ctx->pc = 0x790384u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 142)));
    // 0x790388: 0x92430023  lbu         $v1, 0x23($s2)
    ctx->pc = 0x790388u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x79038c: 0x1012  mflo        $v0
    ctx->pc = 0x79038cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x790390: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x790390u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x790394: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x790394u;
    {
        const bool branch_taken_0x790394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x790398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790394u;
        // 0x790398: 0x29b02  srl         $s3, $v0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790394) {
            ctx->pc = 0x790450u;
            goto label_790450;
        }
    }
    ctx->pc = 0x79039Cu;
    // 0x79039c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x79039cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7903a0: 0x26450004  addiu       $a1, $s2, 0x4
    ctx->pc = 0x7903a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x7903a4: 0x24465600  addiu       $a2, $v0, 0x5600
    ctx->pc = 0x7903a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
label_7903a8:
    // 0x7903a8: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x7903a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7903ac: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7903acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7903b0: 0x90e4002c  lbu         $a0, 0x2C($a3)
    ctx->pc = 0x7903b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x7903b4: 0x8cc30cb0  lw          $v1, 0xCB0($a2)
    ctx->pc = 0x7903b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 3248)));
    // 0x7903b8: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x7903b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7903bc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7903bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7903c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7903c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7903c4: 0xa47301a4  sh          $s3, 0x1A4($v1)
    ctx->pc = 0x7903c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 420), (uint16_t)GPR_U32(ctx, 19));
    // 0x7903c8: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x7903c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x7903cc: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x7903ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7903d0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7903D0u;
    {
        const bool branch_taken_0x7903d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7903D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7903D0u;
        // 0x7903d4: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7903d0) {
            ctx->pc = 0x7903A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7903a8;
        }
    }
    ctx->pc = 0x7903D8u;
    // 0x7903d8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x7903D8u;
    {
        const bool branch_taken_0x7903d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7903DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7903D8u;
        // 0x7903dc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7903d8) {
            ctx->pc = 0x790454u;
            goto label_790454;
        }
    }
    ctx->pc = 0x7903E0u;
label_7903e0:
    // 0x7903e0: 0x96420020  lhu         $v0, 0x20($s2)
    ctx->pc = 0x7903e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x7903e4: 0x94e30026  lhu         $v1, 0x26($a3)
    ctx->pc = 0x7903e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 38)));
    // 0x7903e8: 0x21300  sll         $v0, $v0, 12
    ctx->pc = 0x7903e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x7903ec: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x7903ecu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7903f0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7903F0u;
    {
        const bool branch_taken_0x7903f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7903f0) {
            ctx->pc = 0x7903F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7903F0u;
            // 0x7903f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7903F8u;
            goto label_7903f8;
        }
    }
    ctx->pc = 0x7903F8u;
label_7903f8:
    // 0x7903f8: 0x9644008e  lhu         $a0, 0x8E($s2)
    ctx->pc = 0x7903f8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 142)));
    // 0x7903fc: 0x92430023  lbu         $v1, 0x23($s2)
    ctx->pc = 0x7903fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x790400: 0x1012  mflo        $v0
    ctx->pc = 0x790400u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x790404: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x790404u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x790408: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x790408u;
    {
        const bool branch_taken_0x790408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790408u;
        // 0x79040c: 0x29a02  srl         $s3, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790408) {
            ctx->pc = 0x790450u;
            goto label_790450;
        }
    }
    ctx->pc = 0x790410u;
    // 0x790410: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x790410u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790414: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x790414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x790418: 0x9282002b  lbu         $v0, 0x2B($s4)
    ctx->pc = 0x790418u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 43)));
    // 0x79041c: 0x0  nop
    ctx->pc = 0x79041cu;
    // NOP
label_790420:
    // 0x790420: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x790420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790424: 0x9284002c  lbu         $a0, 0x2C($s4)
    ctx->pc = 0x790424u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x790428: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x790428u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x79042c: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x79042cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x790430: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x790430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x790434: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x790434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x790438: 0xc1e6372  jal         func_798DC8
    ctx->pc = 0x790438u;
    SET_GPR_U32(ctx, 31, 0x790440u);
    ctx->pc = 0x79043Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x790438u;
    // 0x79043c: 0x642023  subu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798DC8u, 0x790438u, 0x790440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790440u;
label_790440:
    // 0x790440: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x790440u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x790444: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x790444u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x790448: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x790448u;
    {
        const bool branch_taken_0x790448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x790448) {
            ctx->pc = 0x79044Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x790448u;
            // 0x79044c: 0x9282002b  lbu         $v0, 0x2B($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 43)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x790420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_790420;
        }
    }
    ctx->pc = 0x790450u;
label_790450:
    // 0x790450: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x790450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_790454:
    // 0x790454: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x790454u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790458: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x790458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79045c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x79045cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x790460: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x790460u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x790464: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x790464u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x790468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x790468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79046c: 0x3e00008  jr          $ra
    ctx->pc = 0x79046Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x790470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79046Cu;
        // 0x790470: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79046Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x790474u;
    // 0x790474: 0x0  nop
    ctx->pc = 0x790474u;
    // NOP
}
