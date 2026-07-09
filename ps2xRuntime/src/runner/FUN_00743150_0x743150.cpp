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

// Function: FUN_00743150
// Address: 0x743150 - 0x743170
void FUN_00743150_0x743150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00743150_0x743150");
#endif

    ctx->pc = 0x743150u;

    // 0x743150: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x743150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x743154: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x743154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x743158: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x743158u;
    {
        const bool branch_taken_0x743158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743158u;
        // 0x74315c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743158) {
            ctx->pc = 0x743168u;
            goto label_743168;
        }
    }
    ctx->pc = 0x743160u;
    // 0x743160: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x743160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x743164: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x743164u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_743168:
    // 0x743168: 0x3e00008  jr          $ra
    ctx->pc = 0x743168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74316Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743168u;
        // 0x74316c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743170u;
}
