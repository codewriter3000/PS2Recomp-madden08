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

// Function: FUN_004922a8
// Address: 0x4922a8 - 0x492308
void FUN_004922a8_0x4922a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004922a8_0x4922a8");
#endif

    switch (ctx->pc) {
        case 0x4922ccu: goto label_4922cc;
        default: break;
    }

    ctx->pc = 0x4922a8u;

    // 0x4922a8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4922a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4922ac: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4922acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4922b0: 0x8c634e08  lw          $v1, 0x4E08($v1)
    ctx->pc = 0x4922b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x914E08u));
    // 0x4922b4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4922B4u;
    {
        const bool branch_taken_0x4922b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4922B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4922B4u;
        // 0x4922b8: 0x2862000b  slti        $v0, $v1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4922b4) {
            ctx->pc = 0x4922F0u;
            goto label_4922f0;
        }
    }
    ctx->pc = 0x4922BCu;
    // 0x4922bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4922BCu;
    {
        const bool branch_taken_0x4922bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4922C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4922BCu;
        // 0x4922c0: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4922bc) {
            ctx->pc = 0x4922D4u;
            goto label_4922d4;
        }
    }
    ctx->pc = 0x4922C4u;
    // 0x4922c4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4922C4u;
    {
        const bool branch_taken_0x4922c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4922C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4922C4u;
        // 0x4922c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4922c4) {
            ctx->pc = 0x4922FCu;
            goto label_4922fc;
        }
    }
    ctx->pc = 0x4922CCu;
label_4922cc:
    // 0x4922cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4922CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4922CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4922D4u;
label_4922d4:
    // 0x4922d4: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x4922d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4922d8: 0x0  nop
    ctx->pc = 0x4922d8u;
    // NOP
    // 0x4922dc: 0x0  nop
    ctx->pc = 0x4922dcu;
    // NOP
    // 0x4922e0: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4922E0u;
    {
        const bool branch_taken_0x4922e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4922E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4922E0u;
        // 0x4922e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4922e0) {
            ctx->pc = 0x4922CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4922cc;
        }
    }
    ctx->pc = 0x4922E8u;
    // 0x4922e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4922E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4922ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4922E8u;
        // 0x4922ec: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4922E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4922F0u;
label_4922f0:
    // 0x4922f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4922f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4922f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4922F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4922F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4922F4u;
        // 0x4922f8: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4922F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4922FCu;
label_4922fc:
    // 0x4922fc: 0xac820018  sw          $v0, 0x18($a0)
    ctx->pc = 0x4922fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
    // 0x492300: 0x3e00008  jr          $ra
    ctx->pc = 0x492300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x492300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x492308u;
}
