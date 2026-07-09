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

// Function: FUN_006d11e8
// Address: 0x6d11e8 - 0x6d1230
void FUN_006d11e8_0x6d11e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d11e8_0x6d11e8");
#endif

    switch (ctx->pc) {
        case 0x6d1200u: goto label_6d1200;
        default: break;
    }

    ctx->pc = 0x6d11e8u;

    // 0x6d11e8: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d11e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d11ec: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6d11ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d11f0: 0x2446a280  addiu       $a2, $v0, -0x5D80
    ctx->pc = 0x6d11f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943360));
    // 0x6d11f4: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x6d11f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x6d11f8: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x6d11f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
    // 0x6d11fc: 0x0  nop
    ctx->pc = 0x6d11fcu;
    // NOP
label_6d1200:
    // 0x6d1200: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6d1200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6d1204: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D1204u;
    {
        const bool branch_taken_0x6d1204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6D1208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1204u;
        // 0x6d1208: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1204) {
            ctx->pc = 0x6D1214u;
            goto label_6d1214;
        }
    }
    ctx->pc = 0x6D120Cu;
    // 0x6d120c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D120Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D1210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D120Cu;
        // 0x6d1210: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D120Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D1214u;
label_6d1214:
    // 0x6d1214: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x6d1214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x6d1218: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x6d1218u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6d121c: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x6d121cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6d1220: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6D1220u;
    {
        const bool branch_taken_0x6d1220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D1224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1220u;
        // 0x6d1224: 0xa72821  addu        $a1, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1220) {
            ctx->pc = 0x6D1200u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d1200;
        }
    }
    ctx->pc = 0x6D1228u;
    // 0x6d1228: 0x3e00008  jr          $ra
    ctx->pc = 0x6D1228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1228u;
        // 0x6d122c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D1228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D1230u;
}
