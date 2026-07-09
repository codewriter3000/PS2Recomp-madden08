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

// Function: FUN_002d4710
// Address: 0x2d4710 - 0x2d4808
void FUN_002d4710_0x2d4710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d4710_0x2d4710");
#endif

    switch (ctx->pc) {
        case 0x2d4730u: goto label_2d4730;
        case 0x2d4738u: goto label_2d4738;
        case 0x2d4768u: goto label_2d4768;
        case 0x2d4770u: goto label_2d4770;
        case 0x2d478cu: goto label_2d478c;
        case 0x2d4794u: goto label_2d4794;
        case 0x2d47b8u: goto label_2d47b8;
        case 0x2d47c0u: goto label_2d47c0;
        case 0x2d47dcu: goto label_2d47dc;
        case 0x2d47e4u: goto label_2d47e4;
        default: break;
    }

    ctx->pc = 0x2d4710u;

    // 0x2d4710: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2d4710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2d4714: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2d4714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2d4718: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2d4718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2d471c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2d471cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2d4720: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2d4720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2d4724: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d4724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d4728: 0xc1f2218  jal         func_7C8860
    ctx->pc = 0x2D4728u;
    SET_GPR_U32(ctx, 31, 0x2D4730u);
    ctx->pc = 0x2D472Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4728u;
    // 0x2d472c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8860u, 0x2D4728u, 0x2D4730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4730u;
label_2d4730:
    // 0x2d4730: 0xc1f2602  jal         func_7C9808
    ctx->pc = 0x2D4730u;
    SET_GPR_U32(ctx, 31, 0x2D4738u);
    ctx->pc = 0x2D4734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4730u;
    // 0x2d4734: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x2D4730u, 0x2D4738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4738u;
label_2d4738:
    // 0x2d4738: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2d4738u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d473c: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x2d473cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2d4740: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d4740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4744: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2d4744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2d4748: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2D4748u;
    {
        const bool branch_taken_0x2d4748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D474Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4748u;
        // 0x2d474c: 0x27b10008  addiu       $s1, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4748) {
            ctx->pc = 0x2D4784u;
            goto label_2d4784;
        }
    }
    ctx->pc = 0x2D4750u;
    // 0x2d4750: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d4750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d4754: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2D4754u;
    {
        const bool branch_taken_0x2d4754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d4754) {
            ctx->pc = 0x2D4784u;
            goto label_2d4784;
        }
    }
    ctx->pc = 0x2D475Cu;
    // 0x2d475c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2d475cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4760: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x2d4760u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d4764: 0x0  nop
    ctx->pc = 0x2d4764u;
    // NOP
label_2d4768:
    // 0x2d4768: 0xc1f2602  jal         func_7C9808
    ctx->pc = 0x2D4768u;
    SET_GPR_U32(ctx, 31, 0x2D4770u);
    ctx->pc = 0x2D476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4768u;
    // 0x2d476c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x2D4768u, 0x2D4770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4770u;
label_2d4770:
    // 0x2d4770: 0x10530004  beq         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4770u;
    {
        const bool branch_taken_0x2d4770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x2D4774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4770u;
        // 0x2d4774: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4770) {
            ctx->pc = 0x2D4784u;
            goto label_2d4784;
        }
    }
    ctx->pc = 0x2D4778u;
    // 0x2d4778: 0x0  nop
    ctx->pc = 0x2d4778u;
    // NOP
    // 0x2d477c: 0x1452fffa  bne         $v0, $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D477Cu;
    {
        const bool branch_taken_0x2d477c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x2d477c) {
            ctx->pc = 0x2D4768u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d4768;
        }
    }
    ctx->pc = 0x2D4784u;
label_2d4784:
    // 0x2d4784: 0xc1f2276  jal         func_7C89D8
    ctx->pc = 0x2D4784u;
    SET_GPR_U32(ctx, 31, 0x2D478Cu);
    ctx->pc = 0x2D4788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4784u;
    // 0x2d4788: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C89D8u, 0x2D4784u, 0x2D478Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D478Cu;
label_2d478c:
    // 0x2d478c: 0xc1f2602  jal         func_7C9808
    ctx->pc = 0x2D478Cu;
    SET_GPR_U32(ctx, 31, 0x2D4794u);
    ctx->pc = 0x2D4790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D478Cu;
    // 0x2d4790: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x2D478Cu, 0x2D4794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4794u;
label_2d4794:
    // 0x2d4794: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2d4794u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4798: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d4798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d479c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2D479Cu;
    {
        const bool branch_taken_0x2d479c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D47A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D479Cu;
        // 0x2d47a0: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d479c) {
            ctx->pc = 0x2D47D4u;
            goto label_2d47d4;
        }
    }
    ctx->pc = 0x2D47A4u;
    // 0x2d47a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d47a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d47a8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D47A8u;
    {
        const bool branch_taken_0x2d47a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D47ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D47A8u;
        // 0x2d47ac: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d47a8) {
            ctx->pc = 0x2D47D4u;
            goto label_2d47d4;
        }
    }
    ctx->pc = 0x2D47B0u;
    // 0x2d47b0: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x2d47b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d47b4: 0x0  nop
    ctx->pc = 0x2d47b4u;
    // NOP
label_2d47b8:
    // 0x2d47b8: 0xc1f2602  jal         func_7C9808
    ctx->pc = 0x2D47B8u;
    SET_GPR_U32(ctx, 31, 0x2D47C0u);
    ctx->pc = 0x2D47BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D47B8u;
    // 0x2d47bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x2D47B8u, 0x2D47C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D47C0u;
label_2d47c0:
    // 0x2d47c0: 0x10530004  beq         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D47C0u;
    {
        const bool branch_taken_0x2d47c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x2D47C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D47C0u;
        // 0x2d47c4: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d47c0) {
            ctx->pc = 0x2D47D4u;
            goto label_2d47d4;
        }
    }
    ctx->pc = 0x2D47C8u;
    // 0x2d47c8: 0x0  nop
    ctx->pc = 0x2d47c8u;
    // NOP
    // 0x2d47cc: 0x1452fffa  bne         $v0, $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D47CCu;
    {
        const bool branch_taken_0x2d47cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x2d47cc) {
            ctx->pc = 0x2D47B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d47b8;
        }
    }
    ctx->pc = 0x2D47D4u;
label_2d47d4:
    // 0x2d47d4: 0xc1f22a4  jal         func_7C8A90
    ctx->pc = 0x2D47D4u;
    SET_GPR_U32(ctx, 31, 0x2D47DCu);
    ctx->pc = 0x2D47D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D47D4u;
    // 0x2d47d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8A90u, 0x2D47D4u, 0x2D47DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D47DCu;
label_2d47dc:
    // 0x2d47dc: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2D47DCu;
    SET_GPR_U32(ctx, 31, 0x2D47E4u);
    ctx->pc = 0x2D47E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D47DCu;
    // 0x2d47e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2D47DCu, 0x2D47E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D47E4u;
label_2d47e4:
    // 0x2d47e4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2d47e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2d47e8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2d47e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d47ec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2d47ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d47f0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2d47f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2d47f4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2d47f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d47f8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2d47f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d47fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d47fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d4800: 0x3e00008  jr          $ra
    ctx->pc = 0x2D4800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D4804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4800u;
        // 0x2d4804: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D4800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D4808u;
}
