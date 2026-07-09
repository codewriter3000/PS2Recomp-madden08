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

// Function: FUN_00409160
// Address: 0x409160 - 0x409198
void FUN_00409160_0x409160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00409160_0x409160");
#endif

    ctx->pc = 0x409160u;

    // 0x409160: 0x3c036745  lui         $v1, 0x6745
    ctx->pc = 0x409160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26437 << 16));
    // 0x409164: 0x3c05efcd  lui         $a1, 0xEFCD
    ctx->pc = 0x409164u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61389 << 16));
    // 0x409168: 0x3c0698ba  lui         $a2, 0x98BA
    ctx->pc = 0x409168u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39098 << 16));
    // 0x40916c: 0x3c021032  lui         $v0, 0x1032
    ctx->pc = 0x40916cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4146 << 16));
    // 0x409170: 0x34632301  ori         $v1, $v1, 0x2301
    ctx->pc = 0x409170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8961);
    // 0x409174: 0x34a5ab89  ori         $a1, $a1, 0xAB89
    ctx->pc = 0x409174u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43913);
    // 0x409178: 0x34c6dcfe  ori         $a2, $a2, 0xDCFE
    ctx->pc = 0x409178u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)56574);
    // 0x40917c: 0x34425476  ori         $v0, $v0, 0x5476
    ctx->pc = 0x40917cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21622);
    // 0x409180: 0xac83004c  sw          $v1, 0x4C($a0)
    ctx->pc = 0x409180u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
    // 0x409184: 0xac820058  sw          $v0, 0x58($a0)
    ctx->pc = 0x409184u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 2));
    // 0x409188: 0xac850050  sw          $a1, 0x50($a0)
    ctx->pc = 0x409188u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 5));
    // 0x40918c: 0xac860054  sw          $a2, 0x54($a0)
    ctx->pc = 0x40918cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 6));
    // 0x409190: 0x3e00008  jr          $ra
    ctx->pc = 0x409190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x409194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409190u;
        // 0x409194: 0xac800048  sw          $zero, 0x48($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409198u;
}
