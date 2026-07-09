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

// Function: sub_001A7F00
// Address: 0x1a7f00 - 0x1a8040
void sub_001A7F00_0x1a7f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A7F00_0x1a7f00");
#endif

    switch (ctx->pc) {
        case 0x1a7f4cu: goto label_1a7f4c;
        case 0x1a7f68u: goto label_1a7f68;
        case 0x1a7f78u: goto label_1a7f78;
        case 0x1a7f94u: goto label_1a7f94;
        case 0x1a7fb4u: goto label_1a7fb4;
        case 0x1a8004u: goto label_1a8004;
        case 0x1a801cu: goto label_1a801c;
        default: break;
    }

    ctx->pc = 0x1a7f00u;

    // 0x1a7f00: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a7f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a7f04: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1a7f04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1a7f08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a7f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a7f0c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a7f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a7f10: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1a7f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1a7f14: 0x24a5b460  addiu       $a1, $a1, -0x4BA0
    ctx->pc = 0x1a7f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947936));
    // 0x1a7f18: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1a7f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1a7f1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7f20: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1a7f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1a7f24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a7f24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7f28: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a7f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a7f2c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a7f2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a7f30: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a7f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a7f34: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1a7f34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7f38: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1a7f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1a7f3c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1a7f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1a7f40: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1a7f40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a7f44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7F44u;
    SET_GPR_U32(ctx, 31, 0x1A7F4Cu);
    ctx->pc = 0x1A7F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7F44u;
    // 0x1a7f48: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7F44u, 0x1A7F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F4Cu;
label_1a7f4c:
    // 0x1a7f4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7f50: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1A7F50u;
    {
        const bool branch_taken_0x1a7f50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7F50u;
        // 0x1a7f54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7f50) {
            ctx->pc = 0x1A7FC0u;
            goto label_1a7fc0;
        }
    }
    ctx->pc = 0x1A7F58u;
    // 0x1a7f58: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x1a7f58u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x1a7f5c: 0x3c120012  lui         $s2, 0x12
    ctx->pc = 0x1a7f5cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)18 << 16));
    // 0x1a7f60: 0x3c110012  lui         $s1, 0x12
    ctx->pc = 0x1a7f60u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
    // 0x1a7f64: 0x0  nop
    ctx->pc = 0x1a7f64u;
    // NOP
label_1a7f68:
    // 0x1a7f68: 0x26657330  addiu       $a1, $s3, 0x7330
    ctx->pc = 0x1a7f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 29488));
    // 0x1a7f6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a7f6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7f70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7F70u;
    SET_GPR_U32(ctx, 31, 0x1A7F78u);
    ctx->pc = 0x1A7F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7F70u;
    // 0x1a7f74: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7F70u, 0x1A7F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F78u;
label_1a7f78:
    // 0x1a7f78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7f78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7f7c: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A7F7Cu;
    {
        const bool branch_taken_0x1a7f7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7F7Cu;
        // 0x1a7f80: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7f7c) {
            ctx->pc = 0x1A7FC0u;
            goto label_1a7fc0;
        }
    }
    ctx->pc = 0x1A7F84u;
    // 0x1a7f84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7f88: 0x2645b4b0  addiu       $a1, $s2, -0x4B50
    ctx->pc = 0x1a7f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948016));
    // 0x1a7f8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7F8Cu;
    SET_GPR_U32(ctx, 31, 0x1A7F94u);
    ctx->pc = 0x1A7F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7F8Cu;
    // 0x1a7f90: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7F8Cu, 0x1A7F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7F94u;
label_1a7f94:
    // 0x1a7f94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7f98: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A7F98u;
    {
        const bool branch_taken_0x1a7f98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7F98u;
        // 0x1a7f9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7f98) {
            ctx->pc = 0x1A7FC0u;
            goto label_1a7fc0;
        }
    }
    ctx->pc = 0x1A7FA0u;
    // 0x1a7fa0: 0x97a60010  lhu         $a2, 0x10($sp)
    ctx->pc = 0x1a7fa0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a7fa4: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1a7fa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1a7fa8: 0x2625b4e8  addiu       $a1, $s1, -0x4B18
    ctx->pc = 0x1a7fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294948072));
    // 0x1a7fac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7FACu;
    SET_GPR_U32(ctx, 31, 0x1A7FB4u);
    ctx->pc = 0x1A7FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7FACu;
    // 0x1a7fb0: 0x6302b  sltu        $a2, $zero, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7FACu, 0x1A7FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7FB4u;
label_1a7fb4:
    // 0x1a7fb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7fb8: 0x1200ffeb  beqz        $s0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1A7FB8u;
    {
        const bool branch_taken_0x1a7fb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7FB8u;
        // 0x1a7fbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7fb8) {
            ctx->pc = 0x1A7F68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a7f68;
        }
    }
    ctx->pc = 0x1A7FC0u;
label_1a7fc0:
    // 0x1a7fc0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A7FC0u;
    {
        const bool branch_taken_0x1a7fc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7FC0u;
        // 0x1a7fc4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7fc0) {
            ctx->pc = 0x1A7FE4u;
            goto label_1a7fe4;
        }
    }
    ctx->pc = 0x1A7FC8u;
    // 0x1a7fc8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a7fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a7fcc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A7FCCu;
    {
        const bool branch_taken_0x1a7fcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A7FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7FCCu;
        // 0x1a7fd0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7fcc) {
            ctx->pc = 0x1A7FE4u;
            goto label_1a7fe4;
        }
    }
    ctx->pc = 0x1A7FD4u;
    // 0x1a7fd4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7FD4u;
    {
        const bool branch_taken_0x1a7fd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A7FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7FD4u;
        // 0x1a7fd8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7fd4) {
            ctx->pc = 0x1A7FE4u;
            goto label_1a7fe4;
        }
    }
    ctx->pc = 0x1A7FDCu;
    // 0x1a7fdc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7FDCu;
    {
        const bool branch_taken_0x1a7fdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A7FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7FDCu;
        // 0x1a7fe0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7fdc) {
            ctx->pc = 0x1A7FECu;
            goto label_1a7fec;
        }
    }
    ctx->pc = 0x1A7FE4u;
label_1a7fe4:
    // 0x1a7fe4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a7fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7fe8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a7fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a7fec:
    // 0x1a7fec: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A7FECu;
    {
        const bool branch_taken_0x1a7fec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A7FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7FECu;
        // 0x1a7ff0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7fec) {
            ctx->pc = 0x1A800Cu;
            goto label_1a800c;
        }
    }
    ctx->pc = 0x1A7FF4u;
    // 0x1a7ff4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A7FF4u;
    {
        const bool branch_taken_0x1a7ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7FF4u;
        // 0x1a7ff8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7ff4) {
            ctx->pc = 0x1A801Cu;
            goto label_1a801c;
        }
    }
    ctx->pc = 0x1A7FFCu;
    // 0x1a7ffc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A7FFCu;
    SET_GPR_U32(ctx, 31, 0x1A8004u);
    ctx->pc = 0x1A8000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7FFCu;
    // 0x1a8000: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A7FFCu, 0x1A8004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8004u;
label_1a8004:
    // 0x1a8004: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8004u;
    {
        const bool branch_taken_0x1a8004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8004u;
        // 0x1a8008: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8004) {
            ctx->pc = 0x1A801Cu;
            goto label_1a801c;
        }
    }
    ctx->pc = 0x1A800Cu;
label_1a800c:
    // 0x1a800c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A800Cu;
    {
        const bool branch_taken_0x1a800c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A800Cu;
        // 0x1a8010: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a800c) {
            ctx->pc = 0x1A8020u;
            goto label_1a8020;
        }
    }
    ctx->pc = 0x1A8014u;
    // 0x1a8014: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A8014u;
    SET_GPR_U32(ctx, 31, 0x1A801Cu);
    ctx->pc = 0x1A8018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8014u;
    // 0x1a8018: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A8014u, 0x1A801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A801Cu;
label_1a801c:
    // 0x1a801c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a801cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a8020:
    // 0x1a8020: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1a8020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a8024: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1a8024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a8028: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1a8028u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a802c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a802cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a8030: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a8030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8034: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8034u;
        // 0x1a8038: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A803Cu;
    // 0x1a803c: 0x0  nop
    ctx->pc = 0x1a803cu;
    // NOP
}
