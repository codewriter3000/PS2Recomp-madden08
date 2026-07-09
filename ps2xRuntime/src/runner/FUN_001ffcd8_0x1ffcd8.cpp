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

// Function: FUN_001ffcd8
// Address: 0x1ffcd8 - 0x1ffe60
void FUN_001ffcd8_0x1ffcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ffcd8_0x1ffcd8");
#endif

    switch (ctx->pc) {
        case 0x1ffd24u: goto label_1ffd24;
        case 0x1ffd68u: goto label_1ffd68;
        case 0x1ffd78u: goto label_1ffd78;
        case 0x1ffd90u: goto label_1ffd90;
        case 0x1ffe0cu: goto label_1ffe0c;
        case 0x1ffe24u: goto label_1ffe24;
        default: break;
    }

    ctx->pc = 0x1ffcd8u;

    // 0x1ffcd8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1ffcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1ffcdc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1ffcdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1ffce0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ffce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ffce4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1ffce4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffce8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1ffce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1ffcec: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1ffcecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffcf0: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1ffcf0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffcf4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1ffcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1ffcf8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1ffcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1ffcfc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ffcfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd00: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1ffd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1ffd04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ffd04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd08: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1ffd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1ffd0c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ffd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ffd10: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1ffd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1ffd14: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ffd14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ffd18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ffd1c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1FFD1Cu;
    SET_GPR_U32(ctx, 31, 0x1FFD24u);
    ctx->pc = 0x1FFD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFD1Cu;
    // 0x1ffd20: 0x241600ff  addiu       $s6, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1FFD1Cu, 0x1FFD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFD24u;
label_1ffd24:
    // 0x1ffd24: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ffd24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ffd28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ffd2c: 0xafb60010  sw          $s6, 0x10($sp)
    ctx->pc = 0x1ffd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 22));
    // 0x1ffd30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ffd30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ffd34: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ffd34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd38: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ffd38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ffd3c: 0x1280003c  beqz        $s4, . + 4 + (0x3C << 2)
    ctx->pc = 0x1FFD3Cu;
    {
        const bool branch_taken_0x1ffd3c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFD3Cu;
        // 0x1ffd40: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffd3c) {
            ctx->pc = 0x1FFE30u;
            goto label_1ffe30;
        }
    }
    ctx->pc = 0x1FFD44u;
    // 0x1ffd44: 0x8ea90014  lw          $t1, 0x14($s5)
    ctx->pc = 0x1ffd44u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1ffd48: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ffd48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ffd4c: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x1ffd4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd50: 0x24a54270  addiu       $a1, $a1, 0x4270
    ctx->pc = 0x1ffd50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17008));
    // 0x1ffd54: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1ffd54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1ffd58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ffd58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ffd5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FFD60u;
    SET_GPR_U32(ctx, 31, 0x1FFD68u);
    ctx->pc = 0x1FFD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFD60u;
    // 0x1ffd64: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FFD60u, 0x1FFD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFD68u;
label_1ffd68:
    // 0x1ffd68: 0x3c170011  lui         $s7, 0x11
    ctx->pc = 0x1ffd68u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)17 << 16));
    // 0x1ffd6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ffd6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FFD70u;
    {
        const bool branch_taken_0x1ffd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFD70u;
        // 0x1ffd74: 0x24150003  addiu       $s5, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffd70) {
            ctx->pc = 0x1FFD7Cu;
            goto label_1ffd7c;
        }
    }
    ctx->pc = 0x1FFD78u;
label_1ffd78:
    // 0x1ffd78: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ffd78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1ffd7c:
    // 0x1ffd7c: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1FFD7Cu;
    {
        const bool branch_taken_0x1ffd7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFD7Cu;
        // 0x1ffd80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffd7c) {
            ctx->pc = 0x1FFDC8u;
            goto label_1ffdc8;
        }
    }
    ctx->pc = 0x1FFD84u;
    // 0x1ffd84: 0x26e55d50  addiu       $a1, $s7, 0x5D50
    ctx->pc = 0x1ffd84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 23888));
    // 0x1ffd88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FFD88u;
    SET_GPR_U32(ctx, 31, 0x1FFD90u);
    ctx->pc = 0x1FFD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFD88u;
    // 0x1ffd8c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FFD88u, 0x1FFD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFD90u;
label_1ffd90:
    // 0x1ffd90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ffd90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffd94: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1FFD94u;
    {
        const bool branch_taken_0x1ffd94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffd94) {
            ctx->pc = 0x1FFDC8u;
            goto label_1ffdc8;
        }
    }
    ctx->pc = 0x1FFD9Cu;
    // 0x1ffd9c: 0x16200002  bnez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FFD9Cu;
    {
        const bool branch_taken_0x1ffd9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFD9Cu;
        // 0x1ffda0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffd9c) {
            ctx->pc = 0x1FFDA8u;
            goto label_1ffda8;
        }
    }
    ctx->pc = 0x1FFDA4u;
    // 0x1ffda4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1ffda4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ffda8:
    // 0x1ffda8: 0x14550005  bne         $v0, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FFDA8u;
    {
        const bool branch_taken_0x1ffda8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x1ffda8) {
            ctx->pc = 0x1FFDC0u;
            goto label_1ffdc0;
        }
    }
    ctx->pc = 0x1FFDB0u;
    // 0x1ffdb0: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FFDB0u;
    {
        const bool branch_taken_0x1ffdb0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffdb0) {
            ctx->pc = 0x1FFDC8u;
            goto label_1ffdc8;
        }
    }
    ctx->pc = 0x1FFDB8u;
    // 0x1ffdb8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1FFDB8u;
    {
        const bool branch_taken_0x1ffdb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFDB8u;
        // 0x1ffdbc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffdb8) {
            ctx->pc = 0x1FFD78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ffd78;
        }
    }
    ctx->pc = 0x1FFDC0u;
label_1ffdc0:
    // 0x1ffdc0: 0x5240ffed  beql        $s2, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1FFDC0u;
    {
        const bool branch_taken_0x1ffdc0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffdc0) {
            ctx->pc = 0x1FFDC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFDC0u;
            // 0x1ffdc4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFD78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ffd78;
        }
    }
    ctx->pc = 0x1FFDC8u;
label_1ffdc8:
    // 0x1ffdc8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FFDC8u;
    {
        const bool branch_taken_0x1ffdc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFDC8u;
        // 0x1ffdcc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffdc8) {
            ctx->pc = 0x1FFDECu;
            goto label_1ffdec;
        }
    }
    ctx->pc = 0x1FFDD0u;
    // 0x1ffdd0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ffdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ffdd4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FFDD4u;
    {
        const bool branch_taken_0x1ffdd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FFDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFDD4u;
        // 0x1ffdd8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffdd4) {
            ctx->pc = 0x1FFDECu;
            goto label_1ffdec;
        }
    }
    ctx->pc = 0x1FFDDCu;
    // 0x1ffddc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FFDDCu;
    {
        const bool branch_taken_0x1ffddc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FFDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFDDCu;
        // 0x1ffde0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffddc) {
            ctx->pc = 0x1FFDECu;
            goto label_1ffdec;
        }
    }
    ctx->pc = 0x1FFDE4u;
    // 0x1ffde4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FFDE4u;
    {
        const bool branch_taken_0x1ffde4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FFDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFDE4u;
        // 0x1ffde8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffde4) {
            ctx->pc = 0x1FFDF4u;
            goto label_1ffdf4;
        }
    }
    ctx->pc = 0x1FFDECu;
label_1ffdec:
    // 0x1ffdec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ffdecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ffdf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ffdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ffdf4:
    // 0x1ffdf4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FFDF4u;
    {
        const bool branch_taken_0x1ffdf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FFDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFDF4u;
        // 0x1ffdf8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffdf4) {
            ctx->pc = 0x1FFE14u;
            goto label_1ffe14;
        }
    }
    ctx->pc = 0x1FFDFCu;
    // 0x1ffdfc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FFDFCu;
    {
        const bool branch_taken_0x1ffdfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFDFCu;
        // 0x1ffe00: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffdfc) {
            ctx->pc = 0x1FFE24u;
            goto label_1ffe24;
        }
    }
    ctx->pc = 0x1FFE04u;
    // 0x1ffe04: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FFE04u;
    SET_GPR_U32(ctx, 31, 0x1FFE0Cu);
    ctx->pc = 0x1FFE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFE04u;
    // 0x1ffe08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FFE04u, 0x1FFE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFE0Cu;
label_1ffe0c:
    // 0x1ffe0c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FFE0Cu;
    {
        const bool branch_taken_0x1ffe0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFE0Cu;
        // 0x1ffe10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffe0c) {
            ctx->pc = 0x1FFE24u;
            goto label_1ffe24;
        }
    }
    ctx->pc = 0x1FFE14u;
label_1ffe14:
    // 0x1ffe14: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FFE14u;
    {
        const bool branch_taken_0x1ffe14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffe14) {
            ctx->pc = 0x1FFE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFE14u;
            // 0x1ffe18: 0xae920018  sw          $s2, 0x18($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFE28u;
            goto label_1ffe28;
        }
    }
    ctx->pc = 0x1FFE1Cu;
    // 0x1ffe1c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FFE1Cu;
    SET_GPR_U32(ctx, 31, 0x1FFE24u);
    ctx->pc = 0x1FFE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFE1Cu;
    // 0x1ffe20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FFE1Cu, 0x1FFE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFE24u;
label_1ffe24:
    // 0x1ffe24: 0xae920018  sw          $s2, 0x18($s4)
    ctx->pc = 0x1ffe24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 18));
label_1ffe28:
    // 0x1ffe28: 0xae960000  sw          $s6, 0x0($s4)
    ctx->pc = 0x1ffe28u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 22));
    // 0x1ffe2c: 0xae930014  sw          $s3, 0x14($s4)
    ctx->pc = 0x1ffe2cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 19));
label_1ffe30:
    // 0x1ffe30: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ffe30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffe34: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1ffe34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ffe38: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1ffe38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ffe3c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1ffe3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ffe40: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1ffe40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ffe44: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1ffe44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ffe48: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ffe48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ffe4c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1ffe4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ffe50: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1ffe50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ffe54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ffe54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ffe58: 0x3e00008  jr          $ra
    ctx->pc = 0x1FFE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FFE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFE58u;
        // 0x1ffe5c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFE58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FFE60u;
}
