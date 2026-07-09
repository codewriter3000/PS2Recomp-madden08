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

// Function: FUN_0061a2c8
// Address: 0x61a2c8 - 0x61a328
void FUN_0061a2c8_0x61a2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061a2c8_0x61a2c8");
#endif

    switch (ctx->pc) {
        case 0x61a2d8u: goto label_61a2d8;
        default: break;
    }

    ctx->pc = 0x61a2c8u;

    // 0x61a2c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x61a2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61a2cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61a2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61a2d0: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61A2D0u;
    SET_GPR_U32(ctx, 31, 0x61A2D8u);
    ctx->pc = 0x61A2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A2D0u;
    // 0x61a2d4: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61A2D0u, 0x61A2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A2D8u;
label_61a2d8:
    // 0x61a2d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61a2d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a2dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61a2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61a2e0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x61A2E0u;
    {
        const bool branch_taken_0x61a2e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A2E0u;
        // 0x61a2e4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a2e0) {
            ctx->pc = 0x61A31Cu;
            goto label_61a31c;
        }
    }
    ctx->pc = 0x61A2E8u;
    // 0x61a2e8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A2E8u;
    {
        const bool branch_taken_0x61a2e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A2E8u;
        // 0x61a2ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a2e8) {
            ctx->pc = 0x61A308u;
            goto label_61a308;
        }
    }
    ctx->pc = 0x61A2F0u;
    // 0x61a2f0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A2F0u;
    {
        const bool branch_taken_0x61a2f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A2F0u;
        // 0x61a2f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a2f0) {
            ctx->pc = 0x61A310u;
            goto label_61a310;
        }
    }
    ctx->pc = 0x61A2F8u;
    // 0x61a2f8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A2F8u;
    {
        const bool branch_taken_0x61a2f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A2F8u;
        // 0x61a2fc: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a2f8) {
            ctx->pc = 0x61A318u;
            goto label_61a318;
        }
    }
    ctx->pc = 0x61A300u;
    // 0x61a300: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x61A300u;
    {
        const bool branch_taken_0x61a300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A300u;
        // 0x61a304: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a300) {
            ctx->pc = 0x61A320u;
            goto label_61a320;
        }
    }
    ctx->pc = 0x61A308u;
label_61a308:
    // 0x61a308: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61A308u;
    {
        const bool branch_taken_0x61a308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A308u;
        // 0x61a30c: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a308) {
            ctx->pc = 0x61A31Cu;
            goto label_61a31c;
        }
    }
    ctx->pc = 0x61A310u;
label_61a310:
    // 0x61a310: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61A310u;
    {
        const bool branch_taken_0x61a310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A310u;
        // 0x61a314: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a310) {
            ctx->pc = 0x61A31Cu;
            goto label_61a31c;
        }
    }
    ctx->pc = 0x61A318u;
label_61a318:
    // 0x61a318: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x61a318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_61a31c:
    // 0x61a31c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61a31cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_61a320:
    // 0x61a320: 0x3e00008  jr          $ra
    ctx->pc = 0x61A320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A320u;
        // 0x61a324: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61A320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61A328u;
}
