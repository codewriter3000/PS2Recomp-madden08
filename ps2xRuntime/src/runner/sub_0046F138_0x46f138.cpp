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

// Function: sub_0046F138
// Address: 0x46f138 - 0x46f160
void sub_0046F138_0x46f138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046F138_0x46f138");
#endif

    ctx->pc = 0x46f138u;

    // 0x46f138: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x46f138u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x46f13c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46f13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46f140: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x46f140u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x46f144: 0xc23004  sllv        $a2, $v0, $a2
    ctx->pc = 0x46f144u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x46f148: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x46f148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x46f14c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x46f14cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x46f150: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x46f150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x46f154: 0x3e00008  jr          $ra
    ctx->pc = 0x46F154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F154u;
        // 0x46f158: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F15Cu;
    // 0x46f15c: 0x0  nop
    ctx->pc = 0x46f15cu;
    // NOP
}
