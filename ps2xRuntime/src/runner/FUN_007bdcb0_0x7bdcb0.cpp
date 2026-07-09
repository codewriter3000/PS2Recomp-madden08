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

// Function: FUN_007bdcb0
// Address: 0x7bdcb0 - 0x7bdee0
void FUN_007bdcb0_0x7bdcb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bdcb0_0x7bdcb0");
#endif

    switch (ctx->pc) {
        case 0x7bdcecu: goto label_7bdcec;
        case 0x7bdd10u: goto label_7bdd10;
        case 0x7bdd40u: goto label_7bdd40;
        case 0x7bdd80u: goto label_7bdd80;
        case 0x7bdd8cu: goto label_7bdd8c;
        case 0x7bdd94u: goto label_7bdd94;
        case 0x7bdda8u: goto label_7bdda8;
        case 0x7bdde8u: goto label_7bdde8;
        case 0x7bde1cu: goto label_7bde1c;
        case 0x7bde28u: goto label_7bde28;
        case 0x7bde30u: goto label_7bde30;
        case 0x7bde38u: goto label_7bde38;
        case 0x7bde68u: goto label_7bde68;
        case 0x7bdea4u: goto label_7bdea4;
        case 0x7bdeb0u: goto label_7bdeb0;
        case 0x7bdeb8u: goto label_7bdeb8;
        case 0x7bdec0u: goto label_7bdec0;
        default: break;
    }

    ctx->pc = 0x7bdcb0u;

    // 0x7bdcb0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7bdcb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7bdcb4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7bdcb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7bdcb8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7bdcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7bdcbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7bdcbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdcc0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7bdcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7bdcc4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7bdcc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdcc8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7bdcc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdccc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7bdcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7bdcd0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7bdcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7bdcd4: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x7bdcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7bdcd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bdcd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdcdc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7bdcdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7bdce0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7bdce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdce4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7BDCE4u;
    SET_GPR_U32(ctx, 31, 0x7BDCECu);
    ctx->pc = 0x7BDCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDCE4u;
    // 0x7bdce8: 0x3c120091  lui         $s2, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7BDCE4u, 0x7BDCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDCECu;
label_7bdcec:
    // 0x7bdcec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7bdcecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdcf0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7bdcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x7bdcf4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7bdcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7bdcf8: 0xafb00014  sw          $s0, 0x14($sp)
    ctx->pc = 0x7bdcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 16));
    // 0x7bdcfc: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x7bdcfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x7bdd00: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x7bdd00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7bdd04: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x7bdd04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x7bdd08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7bdd08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdd0c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x7bdd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_7bdd10:
    // 0x7bdd10: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x7bdd10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7bdd14: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7bdd14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7bdd18: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x7bdd18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x7bdd1c: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x7bdd1cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x7bdd20: 0xa0450003  sb          $a1, 0x3($v0)
    ctx->pc = 0x7bdd20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x7bdd24: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7BDD24u;
    {
        const bool branch_taken_0x7bdd24 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x7BDD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDD24u;
        // 0x7bdd28: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bdd24) {
            ctx->pc = 0x7BDD10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bdd10;
        }
    }
    ctx->pc = 0x7BDD2Cu;
    // 0x7bdd2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7bdd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdd30: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x7bdd30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7bdd34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7bdd34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdd38: 0x26050003  addiu       $a1, $s0, 0x3
    ctx->pc = 0x7bdd38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x7bdd3c: 0x0  nop
    ctx->pc = 0x7bdd3cu;
    // NOP
label_7bdd40:
    // 0x7bdd40: 0x411c0  sll         $v0, $a0, 7
    ctx->pc = 0x7bdd40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x7bdd44: 0x50c70001  beql        $a2, $a3, . + 4 + (0x1 << 2)
    ctx->pc = 0x7BDD44u;
    {
        const bool branch_taken_0x7bdd44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x7bdd44) {
            ctx->pc = 0x7BDD48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BDD44u;
            // 0x7bdd48: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BDD4Cu;
            goto label_7bdd4c;
        }
    }
    ctx->pc = 0x7BDD4Cu;
label_7bdd4c:
    // 0x7bdd4c: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x7bdd4cu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7bdd50: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7bdd50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7bdd54: 0x28830010  slti        $v1, $a0, 0x10
    ctx->pc = 0x7bdd54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x7bdd58: 0x1012  mflo        $v0
    ctx->pc = 0x7bdd58u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7bdd5c: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x7bdd5cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7bdd60: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7BDD60u;
    {
        const bool branch_taken_0x7bdd60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BDD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDD60u;
        // 0x7bdd64: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bdd60) {
            ctx->pc = 0x7BDD40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bdd40;
        }
    }
    ctx->pc = 0x7BDD68u;
    // 0x7bdd68: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x7bdd68u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x7bdd6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7bdd6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdd70: 0x24e703b8  addiu       $a3, $a3, 0x3B8
    ctx->pc = 0x7bdd70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 952));
    // 0x7bdd74: 0x2646f318  addiu       $a2, $s2, -0xCE8
    ctx->pc = 0x7bdd74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963992));
    // 0x7bdd78: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x7BDD78u;
    SET_GPR_U32(ctx, 31, 0x7BDD80u);
    ctx->pc = 0x7BDD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDD78u;
    // 0x7bdd7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x7BDD78u, 0x7BDD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDD80u;
label_7bdd80:
    // 0x7bdd80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7bdd80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdd84: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x7BDD84u;
    SET_GPR_U32(ctx, 31, 0x7BDD8Cu);
    ctx->pc = 0x7BDD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDD84u;
    // 0x7bdd88: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x7BDD84u, 0x7BDD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDD8Cu;
label_7bdd8c:
    // 0x7bdd8c: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x7BDD8Cu;
    SET_GPR_U32(ctx, 31, 0x7BDD94u);
    ctx->pc = 0x7BDD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDD8Cu;
    // 0x7bdd90: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x7BDD8Cu, 0x7BDD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDD94u;
label_7bdd94:
    // 0x7bdd94: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x7bdd94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7bdd98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7bdd98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdd9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7bdd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdda0: 0x26050003  addiu       $a1, $s0, 0x3
    ctx->pc = 0x7bdda0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x7bdda4: 0x0  nop
    ctx->pc = 0x7bdda4u;
    // NOP
label_7bdda8:
    // 0x7bdda8: 0x411c0  sll         $v0, $a0, 7
    ctx->pc = 0x7bdda8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x7bddac: 0x50c70001  beql        $a2, $a3, . + 4 + (0x1 << 2)
    ctx->pc = 0x7BDDACu;
    {
        const bool branch_taken_0x7bddac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x7bddac) {
            ctx->pc = 0x7BDDB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BDDACu;
            // 0x7bddb0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BDDB4u;
            goto label_7bddb4;
        }
    }
    ctx->pc = 0x7BDDB4u;
label_7bddb4:
    // 0x7bddb4: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x7bddb4u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7bddb8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7bddb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7bddbc: 0x28830008  slti        $v1, $a0, 0x8
    ctx->pc = 0x7bddbcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x7bddc0: 0x1012  mflo        $v0
    ctx->pc = 0x7bddc0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7bddc4: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x7bddc4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7bddc8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7BDDC8u;
    {
        const bool branch_taken_0x7bddc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BDDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDDC8u;
        // 0x7bddcc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bddc8) {
            ctx->pc = 0x7BDDA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bdda8;
        }
    }
    ctx->pc = 0x7BDDD0u;
    // 0x7bddd0: 0x28820010  slti        $v0, $a0, 0x10
    ctx->pc = 0x7bddd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x7bddd4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7BDDD4u;
    {
        const bool branch_taken_0x7bddd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BDDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDDD4u;
        // 0x7bddd8: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bddd4) {
            ctx->pc = 0x7BDE04u;
            goto label_7bde04;
        }
    }
    ctx->pc = 0x7BDDDCu;
    // 0x7bdddc: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7bdddcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7bdde0: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x7bdde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x7bdde4: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x7bdde4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_7bdde8:
    // 0x7bdde8: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x7bdde8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x7bddec: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7bddecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7bddf0: 0x28820010  slti        $v0, $a0, 0x10
    ctx->pc = 0x7bddf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x7bddf4: 0x0  nop
    ctx->pc = 0x7bddf4u;
    // NOP
    // 0x7bddf8: 0x0  nop
    ctx->pc = 0x7bddf8u;
    // NOP
    // 0x7bddfc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7BDDFCu;
    {
        const bool branch_taken_0x7bddfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BDE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDDFCu;
        // 0x7bde00: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bddfc) {
            ctx->pc = 0x7BDDE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bdde8;
        }
    }
    ctx->pc = 0x7BDE04u;
label_7bde04:
    // 0x7bde04: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x7bde04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x7bde08: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7bde08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bde0c: 0x24e703c8  addiu       $a3, $a3, 0x3C8
    ctx->pc = 0x7bde0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 968));
    // 0x7bde10: 0x2646f318  addiu       $a2, $s2, -0xCE8
    ctx->pc = 0x7bde10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963992));
    // 0x7bde14: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x7BDE14u;
    SET_GPR_U32(ctx, 31, 0x7BDE1Cu);
    ctx->pc = 0x7BDE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDE14u;
    // 0x7bde18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x7BDE14u, 0x7BDE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDE1Cu;
label_7bde1c:
    // 0x7bde1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7bde1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bde20: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x7BDE20u;
    SET_GPR_U32(ctx, 31, 0x7BDE28u);
    ctx->pc = 0x7BDE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDE20u;
    // 0x7bde24: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x7BDE20u, 0x7BDE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDE28u;
label_7bde28:
    // 0x7bde28: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x7BDE28u;
    SET_GPR_U32(ctx, 31, 0x7BDE30u);
    ctx->pc = 0x7BDE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDE28u;
    // 0x7bde2c: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x7BDE28u, 0x7BDE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDE30u;
label_7bde30:
    // 0x7bde30: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x7bde30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7bde34: 0x2602001f  addiu       $v0, $s0, 0x1F
    ctx->pc = 0x7bde34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 31));
label_7bde38:
    // 0x7bde38: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x7bde38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7bde3c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7bde3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7bde40: 0x0  nop
    ctx->pc = 0x7bde40u;
    // NOP
    // 0x7bde44: 0x0  nop
    ctx->pc = 0x7bde44u;
    // NOP
    // 0x7bde48: 0x0  nop
    ctx->pc = 0x7bde48u;
    // NOP
    // 0x7bde4c: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7BDE4Cu;
    {
        const bool branch_taken_0x7bde4c = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x7BDE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDE4Cu;
        // 0x7bde50: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bde4c) {
            ctx->pc = 0x7BDE38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bde38;
        }
    }
    ctx->pc = 0x7BDE54u;
    // 0x7bde54: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x7bde54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7bde58: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7bde58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bde5c: 0x26050023  addiu       $a1, $s0, 0x23
    ctx->pc = 0x7bde5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 35));
    // 0x7bde60: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7bde60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bde64: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x7bde64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_7bde68:
    // 0x7bde68: 0x66001a  div         $zero, $v1, $a2
    ctx->pc = 0x7bde68u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7bde6c: 0x50c70001  beql        $a2, $a3, . + 4 + (0x1 << 2)
    ctx->pc = 0x7BDE6Cu;
    {
        const bool branch_taken_0x7bde6c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x7bde6c) {
            ctx->pc = 0x7BDE70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BDE6Cu;
            // 0x7bde70: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BDE74u;
            goto label_7bde74;
        }
    }
    ctx->pc = 0x7BDE74u;
label_7bde74:
    // 0x7bde74: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x7bde74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x7bde78: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7bde78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7bde7c: 0x1012  mflo        $v0
    ctx->pc = 0x7bde7cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7bde80: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x7bde80u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7bde84: 0x481fff8  bgez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7BDE84u;
    {
        const bool branch_taken_0x7bde84 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x7BDE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDE84u;
        // 0x7bde88: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bde84) {
            ctx->pc = 0x7BDE68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bde68;
        }
    }
    ctx->pc = 0x7BDE8Cu;
    // 0x7bde8c: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x7bde8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x7bde90: 0x2646f318  addiu       $a2, $s2, -0xCE8
    ctx->pc = 0x7bde90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963992));
    // 0x7bde94: 0x24e703d8  addiu       $a3, $a3, 0x3D8
    ctx->pc = 0x7bde94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 984));
    // 0x7bde98: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7bde98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bde9c: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x7BDE9Cu;
    SET_GPR_U32(ctx, 31, 0x7BDEA4u);
    ctx->pc = 0x7BDEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDE9Cu;
    // 0x7bdea0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x7BDE9Cu, 0x7BDEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDEA4u;
label_7bdea4:
    // 0x7bdea4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7bdea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bdea8: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x7BDEA8u;
    SET_GPR_U32(ctx, 31, 0x7BDEB0u);
    ctx->pc = 0x7BDEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDEA8u;
    // 0x7bdeac: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x7BDEA8u, 0x7BDEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDEB0u;
label_7bdeb0:
    // 0x7bdeb0: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x7BDEB0u;
    SET_GPR_U32(ctx, 31, 0x7BDEB8u);
    ctx->pc = 0x7BDEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDEB0u;
    // 0x7bdeb4: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x7BDEB0u, 0x7BDEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDEB8u;
label_7bdeb8:
    // 0x7bdeb8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7BDEB8u;
    SET_GPR_U32(ctx, 31, 0x7BDEC0u);
    ctx->pc = 0x7BDEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BDEB8u;
    // 0x7bdebc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7BDEB8u, 0x7BDEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BDEC0u;
label_7bdec0:
    // 0x7bdec0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7bdec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7bdec4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7bdec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7bdec8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7bdec8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7bdecc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7bdeccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bded0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7bded0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bded4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7bded4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bded8: 0x3e00008  jr          $ra
    ctx->pc = 0x7BDED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BDEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BDED8u;
        // 0x7bdedc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BDED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BDEE0u;
}
