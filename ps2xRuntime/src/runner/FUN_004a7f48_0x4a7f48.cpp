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

// Function: FUN_004a7f48
// Address: 0x4a7f48 - 0x4a8108
void FUN_004a7f48_0x4a7f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a7f48_0x4a7f48");
#endif

    switch (ctx->pc) {
        case 0x4a7f64u: goto label_4a7f64;
        case 0x4a7f78u: goto label_4a7f78;
        case 0x4a7facu: goto label_4a7fac;
        case 0x4a7fe8u: goto label_4a7fe8;
        case 0x4a80d4u: goto label_4a80d4;
        case 0x4a80ecu: goto label_4a80ec;
        default: break;
    }

    ctx->pc = 0x4a7f48u;

    // 0x4a7f48: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4a7f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4a7f4c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4a7f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4a7f50: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4a7f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4a7f54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4a7f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7f58: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4a7f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4a7f5c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4A7F5Cu;
    SET_GPR_U32(ctx, 31, 0x4A7F64u);
    ctx->pc = 0x4A7F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7F5Cu;
    // 0x4a7f60: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4A7F5Cu, 0x4A7F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7F64u;
label_4a7f64:
    // 0x4a7f64: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x4a7f64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4a7f68: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x4a7f68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a7f6c: 0x8e05032c  lw          $a1, 0x32C($s0)
    ctx->pc = 0x4a7f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4a7f70: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4A7F70u;
    SET_GPR_U32(ctx, 31, 0x4A7F78u);
    ctx->pc = 0x4A7F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7F70u;
    // 0x4a7f74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4A7F70u, 0x4A7F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7F78u;
label_4a7f78:
    // 0x4a7f78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a7f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7f7c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4a7f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4a7f80: 0x10820036  beq         $a0, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4A7F80u;
    {
        const bool branch_taken_0x4a7f80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A7F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7F80u;
        // 0x4a7f84: 0x2403007c  addiu       $v1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7f80) {
            ctx->pc = 0x4A805Cu;
            goto label_4a805c;
        }
    }
    ctx->pc = 0x4A7F88u;
    // 0x4a7f88: 0x8e02032c  lw          $v0, 0x32C($s0)
    ctx->pc = 0x4a7f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4a7f8c: 0x838818  mult        $s1, $a0, $v1
    ctx->pc = 0x4a7f8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x4a7f90: 0x3406c000  ori         $a2, $zero, 0xC000
    ctx->pc = 0x4a7f90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x4a7f94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4a7f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7f98: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x4a7f98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a7f9c: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x4a7f9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4a7fa0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4a7fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4a7fa4: 0xc128632  jal         func_4A18C8
    ctx->pc = 0x4A7FA4u;
    SET_GPR_U32(ctx, 31, 0x4A7FACu);
    ctx->pc = 0x4A7FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7FA4u;
    // 0x4a7fa8: 0x8c45004c  lw          $a1, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A18C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A18C8u, 0x4A7FA4u, 0x4A7FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7FACu;
label_4a7fac:
    // 0x4a7fac: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A7FACu;
    {
        const bool branch_taken_0x4a7fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A7FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7FACu;
        // 0x4a7fb0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7fac) {
            ctx->pc = 0x4A7FC0u;
            goto label_4a7fc0;
        }
    }
    ctx->pc = 0x4A7FB4u;
    // 0x4a7fb4: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x4a7fb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x4a7fb8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4a7fb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7fbc: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x4a7fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_4a7fc0:
    // 0x4a7fc0: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4A7FC0u;
    {
        const bool branch_taken_0x4a7fc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A7FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7FC0u;
        // 0x4a7fc4: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7fc0) {
            ctx->pc = 0x4A7FF4u;
            goto label_4a7ff4;
        }
    }
    ctx->pc = 0x4A7FC8u;
    // 0x4a7fc8: 0x8e02032c  lw          $v0, 0x32C($s0)
    ctx->pc = 0x4a7fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4a7fcc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4a7fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7fd0: 0x3406c004  ori         $a2, $zero, 0xC004
    ctx->pc = 0x4a7fd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49156);
    // 0x4a7fd4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4a7fd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7fd8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4a7fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4a7fdc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4a7fdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7fe0: 0xc128632  jal         func_4A18C8
    ctx->pc = 0x4A7FE0u;
    SET_GPR_U32(ctx, 31, 0x4A7FE8u);
    ctx->pc = 0x4A7FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7FE0u;
    // 0x4a7fe4: 0x8c45004c  lw          $a1, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A18C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A18C8u, 0x4A7FE0u, 0x4A7FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7FE8u;
label_4a7fe8:
    // 0x4a7fe8: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4A7FE8u;
    {
        const bool branch_taken_0x4a7fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A7FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7FE8u;
        // 0x4a7fec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7fe8) {
            ctx->pc = 0x4A8060u;
            goto label_4a8060;
        }
    }
    ctx->pc = 0x4A7FF0u;
    // 0x4a7ff0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x4a7ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_4a7ff4:
    // 0x4a7ff4: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4a7ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4a7ff8: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x4a7ff8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4a7ffc: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4A7FFCu;
    {
        const bool branch_taken_0x4a7ffc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7FFCu;
        // 0x4a8000: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7ffc) {
            ctx->pc = 0x4A805Cu;
            goto label_4a805c;
        }
    }
    ctx->pc = 0x4A8004u;
    // 0x4a8004: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4a8004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4a8008: 0x2442f590  addiu       $v0, $v0, -0xA70
    ctx->pc = 0x4a8008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964624));
    // 0x4a800c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a800cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a8010: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a8010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a8014: 0x800008  jr          $a0
    ctx->pc = 0x4A8014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A801Cu: goto label_4a801c;
            case 0x4A8024u: goto label_4a8024;
            case 0x4A802Cu: goto label_4a802c;
            case 0x4A8034u: goto label_4a8034;
            case 0x4A803Cu: goto label_4a803c;
            case 0x4A8044u: goto label_4a8044;
            case 0x4A804Cu: goto label_4a804c;
            case 0x4A8054u: goto label_4a8054;
            case 0x4A805Cu: goto label_4a805c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8014u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A801Cu;
label_4a801c:
    // 0x4a801c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4A801Cu;
    {
        const bool branch_taken_0x4a801c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A801Cu;
        // 0x4a8020: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a801c) {
            ctx->pc = 0x4A8060u;
            goto label_4a8060;
        }
    }
    ctx->pc = 0x4A8024u;
label_4a8024:
    // 0x4a8024: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4A8024u;
    {
        const bool branch_taken_0x4a8024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8024u;
        // 0x4a8028: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8024) {
            ctx->pc = 0x4A8060u;
            goto label_4a8060;
        }
    }
    ctx->pc = 0x4A802Cu;
label_4a802c:
    // 0x4a802c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4A802Cu;
    {
        const bool branch_taken_0x4a802c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A802Cu;
        // 0x4a8030: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a802c) {
            ctx->pc = 0x4A8060u;
            goto label_4a8060;
        }
    }
    ctx->pc = 0x4A8034u;
label_4a8034:
    // 0x4a8034: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4A8034u;
    {
        const bool branch_taken_0x4a8034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8034u;
        // 0x4a8038: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8034) {
            ctx->pc = 0x4A8060u;
            goto label_4a8060;
        }
    }
    ctx->pc = 0x4A803Cu;
label_4a803c:
    // 0x4a803c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4A803Cu;
    {
        const bool branch_taken_0x4a803c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A803Cu;
        // 0x4a8040: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a803c) {
            ctx->pc = 0x4A8060u;
            goto label_4a8060;
        }
    }
    ctx->pc = 0x4A8044u;
label_4a8044:
    // 0x4a8044: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4A8044u;
    {
        const bool branch_taken_0x4a8044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8044u;
        // 0x4a8048: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8044) {
            ctx->pc = 0x4A8060u;
            goto label_4a8060;
        }
    }
    ctx->pc = 0x4A804Cu;
label_4a804c:
    // 0x4a804c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A804Cu;
    {
        const bool branch_taken_0x4a804c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A804Cu;
        // 0x4a8050: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a804c) {
            ctx->pc = 0x4A8060u;
            goto label_4a8060;
        }
    }
    ctx->pc = 0x4A8054u;
label_4a8054:
    // 0x4a8054: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A8054u;
    {
        const bool branch_taken_0x4a8054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8054u;
        // 0x4a8058: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8054) {
            ctx->pc = 0x4A8060u;
            goto label_4a8060;
        }
    }
    ctx->pc = 0x4A805Cu;
label_4a805c:
    // 0x4a805c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4a805cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a8060:
    // 0x4a8060: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x4A8060u;
    {
        const bool branch_taken_0x4a8060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a8060) {
            ctx->pc = 0x4A8064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A8060u;
            // 0x4a8064: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A80F8u;
            goto label_4a80f8;
        }
    }
    ctx->pc = 0x4A8068u;
    // 0x4a8068: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4a8068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4a806c: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4a806cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a8070: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4a8070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4a8074: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4a8074u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4a8078: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4a8078u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4a807c: 0xc60301cc  lwc1        $f3, 0x1CC($s0)
    ctx->pc = 0x4a807cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4a8080: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4a8080u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4a8084: 0x3c013f38  lui         $at, 0x3F38
    ctx->pc = 0x4a8084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16184 << 16));
    // 0x4a8088: 0x342151eb  ori         $at, $at, 0x51EB
    ctx->pc = 0x4a8088u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20971);
    // 0x4a808c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4a808cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4a8090: 0x0  nop
    ctx->pc = 0x4a8090u;
    // NOP
    // 0x4a8094: 0x0  nop
    ctx->pc = 0x4a8094u;
    // NOP
    // 0x4a8098: 0x46001b03  div.s       $f12, $f3, $f0
    ctx->pc = 0x4a8098u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[12] = ctx->f[3] / ctx->f[0];
    // 0x4a809c: 0x460c1036  c.le.s      $f2, $f12
    ctx->pc = 0x4a809cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a80a0: 0x0  nop
    ctx->pc = 0x4a80a0u;
    // NOP
    // 0x4a80a4: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x4A80A4u;
    {
        const bool branch_taken_0x4a80a4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A80A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A80A4u;
        // 0x4a80a8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a80a4) {
            ctx->pc = 0x4A80F4u;
            goto label_4a80f4;
        }
    }
    ctx->pc = 0x4A80ACu;
    // 0x4a80ac: 0x3c013ebc  lui         $at, 0x3EBC
    ctx->pc = 0x4a80acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16060 << 16));
    // 0x4a80b0: 0x34216a7f  ori         $at, $at, 0x6A7F
    ctx->pc = 0x4a80b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)27263);
    // 0x4a80b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4a80b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4a80b8: 0x0  nop
    ctx->pc = 0x4a80b8u;
    // NOP
    // 0x4a80bc: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x4a80bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a80c0: 0x0  nop
    ctx->pc = 0x4a80c0u;
    // NOP
    // 0x4a80c4: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x4A80C4u;
    {
        const bool branch_taken_0x4a80c4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A80C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A80C4u;
        // 0x4a80c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a80c4) {
            ctx->pc = 0x4A80F4u;
            goto label_4a80f4;
        }
    }
    ctx->pc = 0x4A80CCu;
    // 0x4a80cc: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x4A80CCu;
    SET_GPR_U32(ctx, 31, 0x4A80D4u);
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x4A80CCu, 0x4A80D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A80D4u;
label_4a80d4:
    // 0x4a80d4: 0x3405fecb  ori         $a1, $zero, 0xFECB
    ctx->pc = 0x4a80d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65227);
    // 0x4a80d8: 0x52cb8  dsll        $a1, $a1, 18
    ctx->pc = 0x4a80d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 18);
    // 0x4a80dc: 0x34a59fb4  ori         $a1, $a1, 0x9FB4
    ctx->pc = 0x4a80dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)40884);
    // 0x4a80e0: 0x52f38  dsll        $a1, $a1, 28
    ctx->pc = 0x4a80e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 28);
    // 0x4a80e4: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x4A80E4u;
    SET_GPR_U32(ctx, 31, 0x4A80ECu);
    ctx->pc = 0x4A80E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A80E4u;
    // 0x4a80e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x4A80E4u, 0x4A80ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A80ECu;
label_4a80ec:
    // 0x4a80ec: 0x28420001  slti        $v0, $v0, 0x1
    ctx->pc = 0x4a80ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x4a80f0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4a80f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_4a80f4:
    // 0x4a80f4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4a80f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4a80f8:
    // 0x4a80f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4a80f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a80fc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4a80fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a8100: 0x3e00008  jr          $ra
    ctx->pc = 0x4A8100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A8104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8100u;
        // 0x4a8104: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A8108u;
}
