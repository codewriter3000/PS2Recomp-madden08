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

// Function: FUN_00311958
// Address: 0x311958 - 0x3119c0
void FUN_00311958_0x311958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00311958_0x311958");
#endif

    switch (ctx->pc) {
        case 0x311988u: goto label_311988;
        default: break;
    }

    ctx->pc = 0x311958u;

    // 0x311958: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x311958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x31195c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31195Cu;
    {
        const bool branch_taken_0x31195c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31195c) {
            ctx->pc = 0x311960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31195Cu;
            // 0x311960: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31196Cu;
            goto label_31196c;
        }
    }
    ctx->pc = 0x311964u;
    // 0x311964: 0x3e00008  jr          $ra
    ctx->pc = 0x311964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x311968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311964u;
        // 0x311968: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31196Cu;
label_31196c:
    // 0x31196c: 0x18800010  blez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x31196Cu;
    {
        const bool branch_taken_0x31196c = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x311970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31196Cu;
        // 0x311970: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31196c) {
            ctx->pc = 0x3119B0u;
            goto label_3119b0;
        }
    }
    ctx->pc = 0x311974u;
    // 0x311974: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x311974u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311978: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x311978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x31197c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x31197cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311980: 0x24482cc8  addiu       $t0, $v0, 0x2CC8
    ctx->pc = 0x311980u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
    // 0x311984: 0x0  nop
    ctx->pc = 0x311984u;
    // NOP
label_311988:
    // 0x311988: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x311988u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x31198c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x31198cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x311990: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x311990u;
    {
        const bool branch_taken_0x311990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x311994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311990u;
        // 0x311994: 0x471021  addu        $v0, $v0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311990) {
            ctx->pc = 0x3119A0u;
            goto label_3119a0;
        }
    }
    ctx->pc = 0x311998u;
    // 0x311998: 0x14680007  bne         $v1, $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x311998u;
    {
        const bool branch_taken_0x311998 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x311998) {
            ctx->pc = 0x3119B8u;
            goto label_3119b8;
        }
    }
    ctx->pc = 0x3119A0u;
label_3119a0:
    // 0x3119a0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3119a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3119a4: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x3119a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x3119a8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3119A8u;
    {
        const bool branch_taken_0x3119a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3119ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3119A8u;
        // 0x3119ac: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3119a8) {
            ctx->pc = 0x311988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_311988;
        }
    }
    ctx->pc = 0x3119B0u;
label_3119b0:
    // 0x3119b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3119B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3119B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3119B0u;
        // 0x3119b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3119B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3119B8u;
label_3119b8:
    // 0x3119b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3119B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3119B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3119C0u;
}
