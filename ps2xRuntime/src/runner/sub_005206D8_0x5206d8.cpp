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

// Function: sub_005206D8
// Address: 0x5206d8 - 0x520700
void sub_005206D8_0x5206d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005206D8_0x5206d8");
#endif

    ctx->pc = 0x5206d8u;

    // 0x5206d8: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x5206d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x5206dc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5206dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5206e0: 0x3463ffdf  ori         $v1, $v1, 0xFFDF
    ctx->pc = 0x5206e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65503);
    // 0x5206e4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5206e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5206e8: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x5206e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x5206ec: 0x3442ff7f  ori         $v0, $v0, 0xFF7F
    ctx->pc = 0x5206ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65407);
    // 0x5206f0: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x5206f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x5206f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5206F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5206F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5206F4u;
        // 0x5206f8: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5206F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5206FCu;
    // 0x5206fc: 0x0  nop
    ctx->pc = 0x5206fcu;
    // NOP
}
