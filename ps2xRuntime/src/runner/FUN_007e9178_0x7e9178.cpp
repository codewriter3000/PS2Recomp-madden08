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

// Function: FUN_007e9178
// Address: 0x7e9178 - 0x7e91c8
void FUN_007e9178_0x7e9178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e9178_0x7e9178");
#endif

    switch (ctx->pc) {
        case 0x7e9190u: goto label_7e9190;
        default: break;
    }

    ctx->pc = 0x7e9178u;

    // 0x7e9178: 0x8c870044  lw          $a3, 0x44($a0)
    ctx->pc = 0x7e9178u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x7e917c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7e917cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7e9180: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x7e9180u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7e9184: 0x10e0000e  beqz        $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x7E9184u;
    {
        const bool branch_taken_0x7e9184 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9184u;
        // 0x7e9188: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9184) {
            ctx->pc = 0x7E91C0u;
            goto label_7e91c0;
        }
    }
    ctx->pc = 0x7E918Cu;
    // 0x7e918c: 0x8c840048  lw          $a0, 0x48($a0)
    ctx->pc = 0x7e918cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_7e9190:
    // 0x7e9190: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x7e9190u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7e9194: 0x14450007  bne         $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7E9194u;
    {
        const bool branch_taken_0x7e9194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7E9198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9194u;
        // 0x7e9198: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9194) {
            ctx->pc = 0x7E91B4u;
            goto label_7e91b4;
        }
    }
    ctx->pc = 0x7E919Cu;
    // 0x7e919c: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x7e919cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x7e91a0: 0x54460005  bnel        $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E91A0u;
    {
        const bool branch_taken_0x7e91a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x7e91a0) {
            ctx->pc = 0x7E91A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E91A0u;
            // 0x7e91a4: 0x67102b  sltu        $v0, $v1, $a3 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E91B8u;
            goto label_7e91b8;
        }
    }
    ctx->pc = 0x7E91A8u;
    // 0x7e91a8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7e91a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7e91ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7E91ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E91B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E91ACu;
        // 0x7e91b0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E91ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E91B4u;
label_7e91b4:
    // 0x7e91b4: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x7e91b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_7e91b8:
    // 0x7e91b8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7E91B8u;
    {
        const bool branch_taken_0x7e91b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E91BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E91B8u;
        // 0x7e91bc: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e91b8) {
            ctx->pc = 0x7E9190u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e9190;
        }
    }
    ctx->pc = 0x7E91C0u;
label_7e91c0:
    // 0x7e91c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7E91C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E91C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E91C0u;
        // 0x7e91c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E91C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E91C8u;
}
