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

// Function: sub_001FDC40
// Address: 0x1fdc40 - 0x1fdda0
void sub_001FDC40_0x1fdc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDC40_0x1fdc40");
#endif

    switch (ctx->pc) {
        case 0x1fdc7cu: goto label_1fdc7c;
        case 0x1fdc88u: goto label_1fdc88;
        case 0x1fdca0u: goto label_1fdca0;
        case 0x1fdca8u: goto label_1fdca8;
        case 0x1fdcd0u: goto label_1fdcd0;
        case 0x1fdce8u: goto label_1fdce8;
        case 0x1fdd00u: goto label_1fdd00;
        case 0x1fdd24u: goto label_1fdd24;
        default: break;
    }

    ctx->pc = 0x1fdc40u;

    // 0x1fdc40: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1fdc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1fdc44: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1fdc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1fdc48: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1fdc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1fdc4c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1fdc4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc50: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x1fdc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x1fdc54: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1fdc54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc58: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1fdc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1fdc5c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1fdc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1fdc60: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1fdc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1fdc64: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1fdc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1fdc68: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1fdc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1fdc6c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1fdc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1fdc70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fdc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fdc74: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1FDC74u;
    SET_GPR_U32(ctx, 31, 0x1FDC7Cu);
    ctx->pc = 0x1FDC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDC74u;
    // 0x1fdc78: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1FDC74u, 0x1FDC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDC7Cu;
label_1fdc7c:
    // 0x1fdc7c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1fdc7cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc80: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x1fdc80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1fdc84: 0x0  nop
    ctx->pc = 0x1fdc84u;
    // NOP
label_1fdc88:
    // 0x1fdc88: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1fdc88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc8c: 0x13c00030  beqz        $fp, . + 4 + (0x30 << 2)
    ctx->pc = 0x1FDC8Cu;
    {
        const bool branch_taken_0x1fdc8c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC8Cu;
        // 0x1fdc90: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdc8c) {
            ctx->pc = 0x1FDD50u;
            goto label_1fdd50;
        }
    }
    ctx->pc = 0x1FDC94u;
    // 0x1fdc94: 0x5640002f  bnel        $s2, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x1FDC94u;
    {
        const bool branch_taken_0x1fdc94 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fdc94) {
            ctx->pc = 0x1FDC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDC94u;
            // 0x1fdc98: 0x8fb40004  lw          $s4, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDD54u;
            goto label_1fdd54;
        }
    }
    ctx->pc = 0x1FDC9Cu;
    // 0x1fdc9c: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1fdc9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_1fdca0:
    // 0x1fdca0: 0xc194700  jal         func_651C00
    ctx->pc = 0x1FDCA0u;
    SET_GPR_U32(ctx, 31, 0x1FDCA8u);
    ctx->pc = 0x1FDCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDCA0u;
    // 0x1fdca4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1FDCA0u, 0x1FDCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDCA8u;
label_1fdca8:
    // 0x1fdca8: 0x26160001  addiu       $s6, $s0, 0x1
    ctx->pc = 0x1fdca8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1fdcac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1fdcacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdcb0: 0x16400021  bnez        $s2, . + 4 + (0x21 << 2)
    ctx->pc = 0x1FDCB0u;
    {
        const bool branch_taken_0x1fdcb0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCB0u;
        // 0x1fdcb4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdcb0) {
            ctx->pc = 0x1FDD38u;
            goto label_1fdd38;
        }
    }
    ctx->pc = 0x1FDCB8u;
    // 0x1fdcb8: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x1fdcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1fdcbc: 0x2e950006  sltiu       $s5, $s4, 0x6
    ctx->pc = 0x1fdcbcu;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1fdcc0: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x1fdcc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1fdcc4: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1fdcc4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fdcc8: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x1fdcc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1fdccc: 0x0  nop
    ctx->pc = 0x1fdcccu;
    // NOP
label_1fdcd0:
    // 0x1fdcd0: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FDCD0u;
    {
        const bool branch_taken_0x1fdcd0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCD0u;
        // 0x1fdcd4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdcd0) {
            ctx->pc = 0x1FDCF0u;
            goto label_1fdcf0;
        }
    }
    ctx->pc = 0x1FDCD8u;
    // 0x1fdcd8: 0x1697000a  bne         $s4, $s7, . + 4 + (0xA << 2)
    ctx->pc = 0x1FDCD8u;
    {
        const bool branch_taken_0x1fdcd8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 23));
        ctx->pc = 0x1FDCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCD8u;
        // 0x1fdcdc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdcd8) {
            ctx->pc = 0x1FDD04u;
            goto label_1fdd04;
        }
    }
    ctx->pc = 0x1FDCE0u;
    // 0x1fdce0: 0xc07f4f6  jal         func_1FD3D8
    ctx->pc = 0x1FDCE0u;
    SET_GPR_U32(ctx, 31, 0x1FDCE8u);
    ctx->pc = 0x1FDCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDCE0u;
    // 0x1fdce4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD3D8u, 0x1FDCE0u, 0x1FDCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDCE8u;
label_1fdce8:
    // 0x1fdce8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FDCE8u;
    {
        const bool branch_taken_0x1fdce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCE8u;
        // 0x1fdcec: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdce8) {
            ctx->pc = 0x1FDD04u;
            goto label_1fdd04;
        }
    }
    ctx->pc = 0x1FDCF0u;
label_1fdcf0:
    // 0x1fdcf0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1fdcf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdcf4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1fdcf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdcf8: 0xc07f564  jal         func_1FD590
    ctx->pc = 0x1FDCF8u;
    SET_GPR_U32(ctx, 31, 0x1FDD00u);
    ctx->pc = 0x1FDCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDCF8u;
    // 0x1fdcfc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD590u, 0x1FDCF8u, 0x1FDD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDD00u;
label_1fdd00:
    // 0x1fdd00: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1fdd00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fdd04:
    // 0x1fdd04: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FDD04u;
    {
        const bool branch_taken_0x1fdd04 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD04u;
        // 0x1fdd08: 0x8f82d8ac  lw          $v0, -0x2754($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdd04) {
            ctx->pc = 0x1FDD1Cu;
            goto label_1fdd1c;
        }
    }
    ctx->pc = 0x1FDD0Cu;
    // 0x1fdd0c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1fdd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1fdd10: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1fdd10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdd14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fdd14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fdd18: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1fdd18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_1fdd1c:
    // 0x1fdd1c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1FDD1Cu;
    SET_GPR_U32(ctx, 31, 0x1FDD24u);
    ctx->pc = 0x1FDD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDD1Cu;
    // 0x1fdd20: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1FDD1Cu, 0x1FDD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDD24u;
label_1fdd24:
    // 0x1fdd24: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1fdd24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1fdd28: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FDD28u;
    {
        const bool branch_taken_0x1fdd28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD28u;
        // 0x1fdd2c: 0x26100013  addiu       $s0, $s0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdd28) {
            ctx->pc = 0x1FDD38u;
            goto label_1fdd38;
        }
    }
    ctx->pc = 0x1FDD30u;
    // 0x1fdd30: 0x1240ffe7  beqz        $s2, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1FDD30u;
    {
        const bool branch_taken_0x1fdd30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdd30) {
            ctx->pc = 0x1FDCD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fdcd0;
        }
    }
    ctx->pc = 0x1FDD38u;
label_1fdd38:
    // 0x1fdd38: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x1fdd38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdd3c: 0x21e102b  sltu        $v0, $s0, $fp
    ctx->pc = 0x1fdd3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x1fdd40: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FDD40u;
    {
        const bool branch_taken_0x1fdd40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdd40) {
            ctx->pc = 0x1FDD44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDD40u;
            // 0x1fdd44: 0x8fb40004  lw          $s4, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDD54u;
            goto label_1fdd54;
        }
    }
    ctx->pc = 0x1FDD48u;
    // 0x1fdd48: 0x1240ffd5  beqz        $s2, . + 4 + (-0x2B << 2)
    ctx->pc = 0x1FDD48u;
    {
        const bool branch_taken_0x1fdd48 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD48u;
        // 0x1fdd4c: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdd48) {
            ctx->pc = 0x1FDCA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fdca0;
        }
    }
    ctx->pc = 0x1FDD50u;
label_1fdd50:
    // 0x1fdd50: 0x8fb40004  lw          $s4, 0x4($sp)
    ctx->pc = 0x1fdd50u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1fdd54:
    // 0x1fdd54: 0x2a820013  slti        $v0, $s4, 0x13
    ctx->pc = 0x1fdd54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x1fdd58: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FDD58u;
    {
        const bool branch_taken_0x1fdd58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD58u;
        // 0x1fdd5c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdd58) {
            ctx->pc = 0x1FDD6Cu;
            goto label_1fdd6c;
        }
    }
    ctx->pc = 0x1FDD60u;
    // 0x1fdd60: 0x1240ffc9  beqz        $s2, . + 4 + (-0x37 << 2)
    ctx->pc = 0x1FDD60u;
    {
        const bool branch_taken_0x1fdd60 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD60u;
        // 0x1fdd64: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdd60) {
            ctx->pc = 0x1FDC88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fdc88;
        }
    }
    ctx->pc = 0x1FDD68u;
    // 0x1fdd68: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1fdd68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1fdd6c:
    // 0x1fdd6c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1fdd6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1fdd70: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1fdd70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fdd74: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1fdd74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fdd78: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1fdd78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fdd7c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1fdd7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fdd80: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1fdd80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fdd84: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1fdd84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fdd88: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1fdd88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fdd8c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x1fdd8cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fdd90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fdd90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fdd94: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD94u;
        // 0x1fdd98: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDD94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDD9Cu;
    // 0x1fdd9c: 0x0  nop
    ctx->pc = 0x1fdd9cu;
    // NOP
}
