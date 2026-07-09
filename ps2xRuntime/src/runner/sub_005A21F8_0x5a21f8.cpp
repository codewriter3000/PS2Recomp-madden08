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

// Function: sub_005A21F8
// Address: 0x5a21f8 - 0x5a2220
void sub_005A21F8_0x5a21f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A21F8_0x5a21f8");
#endif

    ctx->pc = 0x5a21f8u;

    // 0x5a21f8: 0x8c8301e0  lw          $v1, 0x1E0($a0)
    ctx->pc = 0x5a21f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 480)));
    // 0x5a21fc: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x5a21fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5a2200: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A2200u;
    {
        const bool branch_taken_0x5a2200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2200u;
        // 0x5a2204: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2200) {
            ctx->pc = 0x5A2214u;
            goto label_5a2214;
        }
    }
    ctx->pc = 0x5A2208u;
    // 0x5a2208: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5A2208u;
    {
        const bool branch_taken_0x5a2208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2208u;
        // 0x5a220c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2208) {
            ctx->pc = 0x5A2214u;
            goto label_5a2214;
        }
    }
    ctx->pc = 0x5A2210u;
    // 0x5a2210: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5a2210u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5a2214:
    // 0x5a2214: 0x3e00008  jr          $ra
    ctx->pc = 0x5A2214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A2214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A221Cu;
    // 0x5a221c: 0x0  nop
    ctx->pc = 0x5a221cu;
    // NOP
}
