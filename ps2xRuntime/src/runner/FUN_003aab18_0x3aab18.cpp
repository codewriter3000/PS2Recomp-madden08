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

// Function: FUN_003aab18
// Address: 0x3aab18 - 0x3aab40
void FUN_003aab18_0x3aab18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aab18_0x3aab18");
#endif

    ctx->pc = 0x3aab18u;

    // 0x3aab18: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aab18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aab1c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3aab1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3aab20: 0x24420e08  addiu       $v0, $v0, 0xE08
    ctx->pc = 0x3aab20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3592));
    // 0x3aab24: 0x24630de0  addiu       $v1, $v1, 0xDE0
    ctx->pc = 0x3aab24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3552));
    // 0x3aab28: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x3aab28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x3aab2c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x3aab2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x3aab30: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3aab30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aab34: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x3aab34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x3aab38: 0x3e00008  jr          $ra
    ctx->pc = 0x3AAB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AAB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAB38u;
        // 0x3aab3c: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AAB40u;
}
