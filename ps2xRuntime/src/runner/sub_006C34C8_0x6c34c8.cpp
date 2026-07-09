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

// Function: sub_006C34C8
// Address: 0x6c34c8 - 0x6c34f8
void sub_006C34C8_0x6c34c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C34C8_0x6c34c8");
#endif

    ctx->pc = 0x6c34c8u;

    // 0x6c34c8: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x6c34c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6c34cc: 0x2482ff8b  addiu       $v0, $a0, -0x75
    ctx->pc = 0x6c34ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967179));
    // 0x6c34d0: 0x24850054  addiu       $a1, $a0, 0x54
    ctx->pc = 0x6c34d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 84));
    // 0x6c34d4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C34D4u;
    {
        const bool branch_taken_0x6c34d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C34D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C34D4u;
        // 0x6c34d8: 0x62182b  sltu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c34d4) {
            ctx->pc = 0x6C34E8u;
            goto label_6c34e8;
        }
    }
    ctx->pc = 0x6C34DCu;
    // 0x6c34dc: 0x240200b8  addiu       $v0, $zero, 0xB8
    ctx->pc = 0x6c34dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x6c34e0: 0x14a20002  bne         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6C34E0u;
    {
        const bool branch_taken_0x6c34e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x6c34e0) {
            ctx->pc = 0x6C34ECu;
            goto label_6c34ec;
        }
    }
    ctx->pc = 0x6C34E8u;
label_6c34e8:
    // 0x6c34e8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6c34e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6c34ec:
    // 0x6c34ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6C34ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C34F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C34ECu;
        // 0x6c34f0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C34ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C34F4u;
    // 0x6c34f4: 0x0  nop
    ctx->pc = 0x6c34f4u;
    // NOP
}
