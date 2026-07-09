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

// Function: sub_0075CE10
// Address: 0x75ce10 - 0x75ce48
void sub_0075CE10_0x75ce10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075CE10_0x75ce10");
#endif

    ctx->pc = 0x75ce10u;

    // 0x75ce10: 0x41602  srl         $v0, $a0, 24
    ctx->pc = 0x75ce10u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x75ce14: 0x41a42  srl         $v1, $a0, 9
    ctx->pc = 0x75ce14u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 9));
    // 0x75ce18: 0x42982  srl         $a1, $a0, 6
    ctx->pc = 0x75ce18u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 6));
    // 0x75ce1c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75ce1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x75ce20: 0x30637c00  andi        $v1, $v1, 0x7C00
    ctx->pc = 0x75ce20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31744);
    // 0x75ce24: 0x30a503e0  andi        $a1, $a1, 0x3E0
    ctx->pc = 0x75ce24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)992);
    // 0x75ce28: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x75ce28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x75ce2c: 0x308400f8  andi        $a0, $a0, 0xF8
    ctx->pc = 0x75ce2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)248);
    // 0x75ce30: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x75ce30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x75ce34: 0x420c2  srl         $a0, $a0, 3
    ctx->pc = 0x75ce34u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x75ce38: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x75ce38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x75ce3c: 0x3e00008  jr          $ra
    ctx->pc = 0x75CE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75CE3Cu;
        // 0x75ce40: 0x821025  or          $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75CE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75CE44u;
    // 0x75ce44: 0x0  nop
    ctx->pc = 0x75ce44u;
    // NOP
}
