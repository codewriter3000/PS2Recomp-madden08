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

// Function: sub_0057A8F8
// Address: 0x57a8f8 - 0x57a930
void sub_0057A8F8_0x57a8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057A8F8_0x57a8f8");
#endif

    ctx->pc = 0x57a8f8u;

    // 0x57a8f8: 0x94860012  lhu         $a2, 0x12($a0)
    ctx->pc = 0x57a8f8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x57a8fc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x57a8fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x57a900: 0x94820010  lhu         $v0, 0x10($a0)
    ctx->pc = 0x57a900u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x57a904: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x57a904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x57a908: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x57a908u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x57a90c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57A90Cu;
    {
        const bool branch_taken_0x57a90c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57A910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A90Cu;
        // 0x57a910: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a90c) {
            ctx->pc = 0x57A924u;
            goto label_57a924;
        }
    }
    ctx->pc = 0x57A914u;
    // 0x57a914: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x57a914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x57a918: 0x61140  sll         $v0, $a2, 5
    ctx->pc = 0x57a918u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x57a91c: 0xa4850012  sh          $a1, 0x12($a0)
    ctx->pc = 0x57a91cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 5));
    // 0x57a920: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x57a920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_57a924:
    // 0x57a924: 0x3e00008  jr          $ra
    ctx->pc = 0x57A924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A924u;
        // 0x57a928: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A92Cu;
    // 0x57a92c: 0x0  nop
    ctx->pc = 0x57a92cu;
    // NOP
}
