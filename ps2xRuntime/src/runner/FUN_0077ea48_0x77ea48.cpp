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

// Function: FUN_0077ea48
// Address: 0x77ea48 - 0x77ea78
void FUN_0077ea48_0x77ea48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077ea48_0x77ea48");
#endif

    ctx->pc = 0x77ea48u;

    // 0x77ea48: 0x3086001f  andi        $a2, $a0, 0x1F
    ctx->pc = 0x77ea48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x77ea4c: 0x24c2fff8  addiu       $v0, $a2, -0x8
    ctx->pc = 0x77ea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
    // 0x77ea50: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x77ea50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x77ea54: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x77EA54u;
    {
        const bool branch_taken_0x77ea54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EA54u;
        // 0x77ea58: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ea54) {
            ctx->pc = 0x77EA70u;
            goto label_77ea70;
        }
    }
    ctx->pc = 0x77EA5Cu;
    // 0x77ea5c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x77ea5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x77ea60: 0x24830008  addiu       $v1, $a0, 0x8
    ctx->pc = 0x77ea60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x77ea64: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x77ea64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x77ea68: 0x24a5fff8  addiu       $a1, $a1, -0x8
    ctx->pc = 0x77ea68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
    // 0x77ea6c: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x77ea6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_77ea70:
    // 0x77ea70: 0x3e00008  jr          $ra
    ctx->pc = 0x77EA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77EA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EA70u;
        // 0x77ea74: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77EA70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77EA78u;
}
