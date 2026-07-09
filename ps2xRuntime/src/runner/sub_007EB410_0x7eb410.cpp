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

// Function: sub_007EB410
// Address: 0x7eb410 - 0x7eb4e0
void sub_007EB410_0x7eb410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EB410_0x7eb410");
#endif

    switch (ctx->pc) {
        case 0x7eb438u: goto label_7eb438;
        case 0x7eb458u: goto label_7eb458;
        case 0x7eb478u: goto label_7eb478;
        case 0x7eb4a0u: goto label_7eb4a0;
        default: break;
    }

    ctx->pc = 0x7eb410u;

    // 0x7eb410: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7eb410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7eb414: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7eb414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7eb418: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7eb418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7eb41c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7eb41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7eb420: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7eb420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7eb424: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7eb424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7eb428: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7eb428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7eb42c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7eb42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7eb430: 0xc1fb79c  jal         func_7EDE70
    ctx->pc = 0x7EB430u;
    SET_GPR_U32(ctx, 31, 0x7EB438u);
    ctx->pc = 0x7EB434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB430u;
    // 0x7eb434: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDE70u, 0x7EB430u, 0x7EB438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB438u;
label_7eb438:
    // 0x7eb438: 0x1240001e  beqz        $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x7EB438u;
    {
        const bool branch_taken_0x7eb438 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB438u;
        // 0x7eb43c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb438) {
            ctx->pc = 0x7EB4B4u;
            goto label_7eb4b4;
        }
    }
    ctx->pc = 0x7EB440u;
    // 0x7eb440: 0x96540004  lhu         $s4, 0x4($s2)
    ctx->pc = 0x7eb440u;
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7eb444: 0x1280001b  beqz        $s4, . + 4 + (0x1B << 2)
    ctx->pc = 0x7EB444u;
    {
        const bool branch_taken_0x7eb444 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB444u;
        // 0x7eb448: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb444) {
            ctx->pc = 0x7EB4B4u;
            goto label_7eb4b4;
        }
    }
    ctx->pc = 0x7EB44Cu;
    // 0x7eb44c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x7eb44cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7eb450: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7eb450u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb454: 0x0  nop
    ctx->pc = 0x7eb454u;
    // NOP
label_7eb458:
    // 0x7eb458: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x7eb458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7eb45c: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x7eb45cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7eb460: 0x9603001c  lhu         $v1, 0x1C($s0)
    ctx->pc = 0x7eb460u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7eb464: 0x5475000f  bnel        $v1, $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x7EB464u;
    {
        const bool branch_taken_0x7eb464 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x7eb464) {
            ctx->pc = 0x7EB468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EB464u;
            // 0x7eb468: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EB4A4u;
            goto label_7eb4a4;
        }
    }
    ctx->pc = 0x7EB46Cu;
    // 0x7eb46c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7eb46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb470: 0xc1face0  jal         func_7EB380
    ctx->pc = 0x7EB470u;
    SET_GPR_U32(ctx, 31, 0x7EB478u);
    ctx->pc = 0x7EB474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB470u;
    // 0x7eb474: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB380u, 0x7EB470u, 0x7EB478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB478u;
label_7eb478:
    // 0x7eb478: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7EB478u;
    {
        const bool branch_taken_0x7eb478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7eb478) {
            ctx->pc = 0x7EB47Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EB478u;
            // 0x7eb47c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EB4A4u;
            goto label_7eb4a4;
        }
    }
    ctx->pc = 0x7EB480u;
    // 0x7eb480: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7eb480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7eb484: 0x30420060  andi        $v0, $v0, 0x60
    ctx->pc = 0x7eb484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)96);
    // 0x7eb488: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EB488u;
    {
        const bool branch_taken_0x7eb488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7eb488) {
            ctx->pc = 0x7EB48Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EB488u;
            // 0x7eb48c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EB4A4u;
            goto label_7eb4a4;
        }
    }
    ctx->pc = 0x7EB490u;
    // 0x7eb490: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7eb490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb494: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7eb494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb498: 0xc1fb018  jal         func_7EC060
    ctx->pc = 0x7EB498u;
    SET_GPR_U32(ctx, 31, 0x7EB4A0u);
    ctx->pc = 0x7EB49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB498u;
    // 0x7eb49c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC060u, 0x7EB498u, 0x7EB4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB4A0u;
label_7eb4a0:
    // 0x7eb4a0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7eb4a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7eb4a4:
    // 0x7eb4a4: 0x234102a  slt         $v0, $s1, $s4
    ctx->pc = 0x7eb4a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x7eb4a8: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x7EB4A8u;
    {
        const bool branch_taken_0x7eb4a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EB4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB4A8u;
        // 0x7eb4ac: 0x26730024  addiu       $s3, $s3, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb4a8) {
            ctx->pc = 0x7EB458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7eb458;
        }
    }
    ctx->pc = 0x7EB4B0u;
    // 0x7eb4b0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7eb4b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7eb4b4:
    // 0x7eb4b4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7eb4b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7eb4b8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7eb4b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7eb4bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7eb4bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7eb4c0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7eb4c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eb4c4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7eb4c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eb4c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eb4c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eb4cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7EB4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EB4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB4CCu;
        // 0x7eb4d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EB4CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EB4D4u;
    // 0x7eb4d4: 0x0  nop
    ctx->pc = 0x7eb4d4u;
    // NOP
    // 0x7eb4d8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x7eb4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7eb4dc: 0x0  nop
    ctx->pc = 0x7eb4dcu;
    // NOP
}
